#include "mainwindow.h"
#include <QGraphicsView>
#include <QGraphicsEllipseItem>
#include <QGraphicsTextItem>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QSplitter>
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent),
    scene(new QGraphicsScene(this)), view(new QGraphicsView(scene)),
    input(new QLineEdit), log(new QTextEdit),
    bstRoot(nullptr), avlRoot(nullptr)
{
    setWindowTitle("BST / AVL Visualizer");

    QWidget *central = new QWidget;
    setCentralWidget(central);

    // Left controls
    QVBoxLayout *left = new QVBoxLayout;
    QLabel *lbl = new QLabel("valor (int)");
    left->addWidget(lbl);
    left->addWidget(input);

    btnInsertBST = new QPushButton("BST: Insertar");
    btnDeleteBST = new QPushButton("BST: Eliminar");
    btnSearchBST = new QPushButton("BST: Buscar");
    btnPre = new QPushButton("Pre-Order");
    btnIn = new QPushButton("In-Order");
    btnPost = new QPushButton("Post-Order");
    btnBalances = new QPushButton("Mostrar Metadata");
    btnInsertAVL = new QPushButton("AVL: Insertar");
    btnDeleteAVL = new QPushButton("AVL: Eliminar");
    btnConvert = new QPushButton("Convertir BST -> AVL (mostrar rotaciones)");
    btnPred = new QPushButton("Predecesor");
    btnSucc = new QPushButton("Sucesor");

    left->addWidget(btnInsertBST);
    left->addWidget(btnDeleteBST);
    left->addWidget(btnSearchBST);
    left->addWidget(btnPre);
    left->addWidget(btnIn);
    left->addWidget(btnPost);
    left->addWidget(btnBalances);
    left->addWidget(new QLabel("----- AVL -----"));
    left->addWidget(btnInsertAVL);
    left->addWidget(btnDeleteAVL);
    left->addWidget(btnConvert);
    left->addWidget(btnPred);
    left->addWidget(btnSucc);
    left->addStretch();

    // Right: view + log
    QVBoxLayout *right = new QVBoxLayout;
    view->setMinimumSize(700, 600);
    right->addWidget(view);
    log->setReadOnly(true);
    log->setMaximumHeight(150);
    right->addWidget(new QLabel("Log de operaciones/rotaciones:"));
    right->addWidget(log);

    // Layout
    QHBoxLayout *mainLay = new QHBoxLayout;
    mainLay->addLayout(left);
    mainLay->addLayout(right);

    central->setLayout(mainLay);

    // Connections
    connect(btnInsertBST, &QPushButton::clicked, this, &MainWindow::onInsertBST);
    connect(btnDeleteBST, &QPushButton::clicked, this, &MainWindow::onDeleteBST);
    connect(btnSearchBST, &QPushButton::clicked, this, &MainWindow::onSearchBST);
    connect(btnPre, &QPushButton::clicked, this, &MainWindow::onPreorder);
    connect(btnIn, &QPushButton::clicked, this, &MainWindow::onInorder);
    connect(btnPost, &QPushButton::clicked, this, &MainWindow::onPostorder);
    connect(btnBalances, &QPushButton::clicked, this, &MainWindow::onShowBalances);
    connect(btnInsertAVL, &QPushButton::clicked, this, &MainWindow::onInsertAVL);
    connect(btnDeleteAVL, &QPushButton::clicked, this, &MainWindow::onDeleteAVL);
    connect(btnConvert, &QPushButton::clicked, this, &MainWindow::onConvertBSTtoAVL);
    connect(btnPred, &QPushButton::clicked, this, &MainWindow::onPredecessor);
    connect(btnSucc, &QPushButton::clicked, this, &MainWindow::onSuccessor);

    drawTrees();
}

MainWindow::~MainWindow(){
    // Recursively delete trees (left as an exercise for freeing memory).
}

// ========== UI actions ==========
void MainWindow::onInsertBST(){
    bool ok;
    int v = input->text().toInt(&ok);
    if(!ok)
    {
        QMessageBox::warning(this,"Input", "Ingrese un entero valido");
        return;
    }
    bstRoot = bstInsert(bstRoot, v);
    updateDepths(bstRoot, 0);
    log->append(QString("BST: Insertado %1").arg(v));
    drawTrees();
}

void MainWindow::onDeleteBST(){
    bool ok;
    int v = input->text().toInt(&ok);
    if(!ok)
    {
        QMessageBox::warning(this,"Input", "Ingrese un entero valido");
        return;
    }
    bstRoot = bstRemove(bstRoot, v);
    updateDepths(bstRoot, 0);
    log->append(QString("BST: Eliminado %1").arg(v));
    drawTrees();
}

void MainWindow::onSearchBST(){
    bool ok;
    int v = input->text().toInt(&ok);
    if(!ok) { QMessageBox::warning(this,"Input", "Ingrese un entero valido"); return; }
    Node *found = bstFind(bstRoot, v);
    if(found) {
        QMessageBox::information(this, "Buscar", QString("Encontrado %1\nAltura: %2\nBalance: %3\nProfundidad: %4")
                                     .arg(found->key).arg(found->height).arg(getBalance(found)).arg(found->depth));
    } else {
        QMessageBox::information(this, "Buscar", "No encontrado");
    }
}

void MainWindow::onPreorder(){
    QVector<int> out; bstPreorder(bstRoot,out);
    QString s;
    for(int v: out)
        s += QString::number(v) + " ";
    log->append("BST PreOrder: " + s);
}

void MainWindow::onInorder(){
    QVector<int> out; bstInorder(bstRoot,out);
    QString s;
    for(int v: out)
        s += QString::number(v) + " ";
    log->append("BST InOrder: " + s);
}

void MainWindow::onPostorder(){
    QVector<int> out; bstPostorder(bstRoot,out);
    QString s;
    for(int v: out)
        s += QString::number(v) + " ";
    log->append("BST PostOrder: " + s);
}

void MainWindow::onShowBalances(){
    updateDepths(bstRoot, 0);
    updateDepths(avlRoot, 0);
    // For each tree, will display on nodes when redrawn
    log->append("Metadata actualizada (altura, balance, profundidad) para BST y AVL");
    drawTrees();
}

void MainWindow::onInsertAVL(){
    bool ok;
    int v = input->text().toInt(&ok);
    if(!ok)
    {
        QMessageBox::warning(this,"Input", "Ingrese un entero valido");
        return;
    }
    avlRoot = avlInsert(avlRoot, v);
    updateDepths(avlRoot, 0);
    log->append(QString("AVL: Insertado %1").arg(v));
    drawTrees();
}

void MainWindow::onDeleteAVL(){
    bool ok;
    int v = input->text().toInt(&ok);
    if(!ok)
    {
        QMessageBox::warning(this,"Input", "Ingrese un entero valido");
        return;
    }
    avlRoot = avlRemove(avlRoot, v);
    updateDepths(avlRoot, 0);
    log->append(QString("AVL: Eliminado %1").arg(v));
    drawTrees();
}

void MainWindow::onConvertBSTtoAVL(){
    QVector<int> vals;
    collectInorder(bstRoot, vals);
    if(vals.isEmpty())
    {
        QMessageBox::information(this,"Convertir","BST vacio");
        return;
    }
    log->append("Convirtiendo BST -> AVL (insertando en orden y aplicando rotaciones) ...");
    // Recreate AVL by inserting inorder values to an empty AVL; rotations will be logged
    avlRoot = nullptr;
    for(int v: vals) avlRoot = avlInsert(avlRoot, v);
    updateDepths(avlRoot, 0);
    drawTrees();
    log->append("Conversion completada.");
}

void MainWindow::onPredecessor(){
    bool ok; int key = input->text().toInt(&ok);
    if(!ok)
    {
        QMessageBox::warning(this,"Input", "Ingrese un entero valido");
        return;
    }
    bool found=false;
    int pred = findPredecessor(bstRoot, key, found);
    if(found)
        log->append(QString("Predecesor de %1 es %2").arg(key).arg(pred));
    else log->append(QString("No existe predecesor de %1 en BST").arg(key));
}

void MainWindow::onSuccessor(){
    bool ok; int key = input->text().toInt(&ok);
    if(!ok)
    {
        QMessageBox::warning(this,"Input", "Ingrese un entero valido");
        return;
    }
    bool found=false;
    int succ = findSuccessor(bstRoot, key, found);
    if(found)
        log->append(QString("Sucesor de %1 es %2").arg(key).arg(succ));
    else log->append(QString("No existe sucesor de %1 en BST").arg(key));
}

// ========== Drawing ==========
void MainWindow::clearScene() {
    scene->clear();
}

void MainWindow::drawTrees(){
    clearScene();
    // Draw BST on left, AVL on right
    if(bstRoot) {
        QGraphicsTextItem *title = scene->addText("BST (raiz indicada)");
        title->setPos(0,0);
        drawTreeRecursive(bstRoot, 200, 40, 90);
    } else {
        scene->addText("BST (vacío)")->setPos(0,0);
    }

    if(avlRoot) {
        QGraphicsTextItem *title2 = scene->addText("AVL (raiz indicada)");
        title2->setPos(450,0);
        drawTreeRecursive(avlRoot, 650, 40, 90);
    } else {
        scene->addText("AVL (vacío)")->setPos(450,0);
    }
}

void MainWindow::drawTreeRecursive(Node *root, int x, int y, int hSpacing){
    if(!root) return;
    // Draw this node
    int radius = 24;
    QRectF nodeRect(x - radius, y - radius, radius*2, radius*2);
    QGraphicsEllipseItem *ellipse = scene->addEllipse(nodeRect);
    QGraphicsTextItem *text = scene->addText(QString::number(root->key));
    text->setPos(x-10,y-10);

    // Metadata text below
    QString meta = QString("h:%1 b:%2 d:%3").arg(root->height).arg(getBalance(root)).arg(root->depth);
    QGraphicsTextItem *mtext = scene->addText(meta);
    mtext->setPos(x-40,y+18);

    // Mark root with a label
    if(root->depth == 0){
        QGraphicsTextItem *rlabel = scene->addText("RAIZ");
        rlabel->setPos(x-20,y-40);
    }

    // Draw left child and edge
    if(root->left){
        int childX = x - hSpacing;
        int childY = y + 70;
        scene->addLine(x, y+radius, childX, childY-radius);
        drawTreeRecursive(root->left, childX, childY, hSpacing/1.6);
    }
    // Draw right child and edge
    if(root->right){
        int childX = x + hSpacing;
        int childY = y + 70;
        scene->addLine(x, y+radius, childX, childY-radius);
        drawTreeRecursive(root->right, childX, childY, hSpacing/1.6);
    }
}

// ========== BST Implementation ==========
Node* MainWindow::bstInsert(Node* root, int key){
    if(!root)
        return new Node(key);
    if(key < root->key)
        root->left = bstInsert(root->left, key);
    else if(key > root->key)
        root->right = bstInsert(root->right, key);
    // update height
    int hl = root->left ? root->left->height : 0;
    int hr = root->right ? root->right->height : 0;
    root->height = 1 + qMax(hl, hr);
    return root;
}

Node* MainWindow::bstRemove(Node* root, int key){
    if(!root)
        return root;
    if(key < root->key)
        root->left = bstRemove(root->left, key);
    else if(key > root->key)
        root->right = bstRemove(root->right, key);
    else {
        // node found
        if(!root->left){
            Node* r = root->right;
            delete root;
            return r;
        } else if(!root->right){
            Node* l = root->left;
            delete root;
            return l;
        } else {
            // two children: get inorder successor
            Node* succ = minValueNode(root->right);
            root->key = succ->key;
            root->right = bstRemove(root->right, succ->key);
        }
    }
    if(!root)
        return root;
    int hl = root->left ? root->left->height : 0;
    int hr = root->right ? root->right->height : 0;
    root->height = 1 + qMax(hl, hr);
    return root;
}

Node* MainWindow::bstFind(Node* root, int key){
    if(!root)
        return nullptr;
    if(key == root->key)
        return root;
    if(key < root->key)
        return bstFind(root->left, key);
    return bstFind(root->right, key);
}

void MainWindow::bstPreorder(Node* root, QVector<int>& out){
    if(!root)
        return;
    out.append(root->key);
    bstPreorder(root->left,out);
    bstPreorder(root->right,out);
}
void MainWindow::bstInorder(Node* root, QVector<int>& out){
    if(!root)
        return;
    bstInorder(root->left,out);
    out.append(root->key);
    bstInorder(root->right,out);
}
void MainWindow::bstPostorder(Node* root, QVector<int>& out){
    if(!root)
        return;
    bstPostorder(root->left,out);
    bstPostorder(root->right,out);
    out.append(root->key);
}

void MainWindow::updateDepths(Node* root, int depth){
    if(!root)
        return;
    root->depth = depth;
    updateDepths(root->left, depth+1);
    updateDepths(root->right, depth+1);
}

// ========== AVL Implementation ==========
int MainWindow::height(Node* n){
    return n ? n->height : 0;
}
int MainWindow::getBalance(Node* n){
    if(!n)
        return 0;
    return height(n->left) - height(n->right);
}

Node* MainWindow::rightRotate(Node* y){
    Node* x = y->left;
    Node* T2 = x->right;

    // rotation
    x->right = y;
    y->left = T2;

    // update heights
    y->height = 1 + qMax(height(y->left), height(y->right));
    x->height = 1 + qMax(height(x->left), height(x->right));

    logRotationEvent(QString("Rotación derecha en %1 (nueva raíz %2)").arg(y->key).arg(x->key));
    return x;
}

Node* MainWindow::leftRotate(Node* x){
    Node* y = x->right;
    Node* T2 = y->left;

    // rotation
    y->left = x;
    x->right = T2;

    // update heights
    x->height = 1 + qMax(height(x->left), height(x->right));
    y->height = 1 + qMax(height(y->left), height(y->right));

    logRotationEvent(QString("Rotación izquierda en %1 (nueva raíz %2)").arg(x->key).arg(y->key));
    return y;
}

Node* MainWindow::avlInsert(Node* node, int key, bool logRotation){
    // standard BST insert
    if(!node)
        return new Node(key);
    if(key < node->key)
        node->left = avlInsert(node->left, key, logRotation);
    else if(key > node->key)
        node->right = avlInsert(node->right, key, logRotation);
    else
        return node;

    // update height
    node->height = 1 + qMax(height(node->left), height(node->right));

    int balance = getBalance(node);

    // Left Left
    if(balance > 1 && key < node->left->key){
        return rightRotate(node);
    }
    // Right Right
    if(balance < -1 && key > node->right->key){
        return leftRotate(node);
    }
    // Left Right
    if(balance > 1 && key > node->left->key){
        node->left = leftRotate(node->left);
        logRotationEvent(QString("Rotación doble (LR) en %1").arg(node->key));
        return rightRotate(node);
    }
    // Right Left
    if(balance < -1 && key < node->right->key){
        node->right = rightRotate(node->right);
        logRotationEvent(QString("Rotación doble (RL) en %1").arg(node->key));
        return leftRotate(node);
    }

    return node;
}

Node* MainWindow::avlRemove(Node* root, int key){
    if(!root)
        return root;
    if(key < root->key)
        root->left = avlRemove(root->left, key);
    else if(key > root->key)
        root->right = avlRemove(root->right, key);
    else {
        if(!root->left || !root->right){
            Node* temp = root->left ? root->left : root->right;
            if(!temp) { // no child
                temp = root;
                root = nullptr;
            } else {
                *root = *temp; // copy contents
            }
            delete temp;
        } else {
            Node* temp = minValueNode(root->right);
            root->key = temp->key;
            root->right = avlRemove(root->right, temp->key);
        }
    }
    if(!root)
        return root;
    root->height = 1 + qMax(height(root->left), height(root->right));
    int balance = getBalance(root);

    // LL
    if(balance > 1 && getBalance(root->left) >= 0)
        return rightRotate(root);
    // LR
    if(balance > 1 && getBalance(root->left) < 0){
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }
    // RR
    if(balance < -1 && getBalance(root->right) <= 0)
        return leftRotate(root);
    // RL
    if(balance < -1 && getBalance(root->right) > 0){
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

Node* MainWindow::minValueNode(Node* node){
    Node* current = node;
    while(current && current->left)
        current = current->left;
    return current;
}

void MainWindow::collectInorder(Node* node, QVector<int>& out){
    if(!node)
        return;
    collectInorder(node->left,out);
    out.append(node->key);
    collectInorder(node->right,out);
}

void MainWindow::logRotationEvent(const QString &s){
    log->append("[ROT] " + s);
}

// ========== Utilities ==========
Node* MainWindow::copyTree(Node* src){
    if(!src)
        return nullptr;
    Node* n = new Node(src->key);
    n->left = copyTree(src->left);
    n->right = copyTree(src->right);
    n->height = src->height;
    n->depth = src->depth;
    return n;
}

int MainWindow::findPredecessor(Node* root, int key, bool &found){
    Node* cur = root;
    int pred = 0;
    found = false;
    while(cur){
        if(key > cur->key){
            pred = cur->key; found = true;
            cur = cur->right;
        } else cur = cur->left;
    }
    return pred;
}

int MainWindow::findSuccessor(Node* root, int key, bool &found){
    Node* cur = root;
    int succ = 0;
    found = false;
    while(cur){
        if(key < cur->key){
            succ = cur->key; found = true;
            cur = cur->left;
        } else cur = cur->right;
    }
    return succ;
}
