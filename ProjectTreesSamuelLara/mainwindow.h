#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QGraphicsScene>
#include <QLineEdit>
#include <QPushButton>
#include <QTextEdit>
#include <QComboBox>

struct Node {
    int key;
    Node *left;
    Node *right;
    int height;
    int depth; // depth from root (0-based)
    Node(int k): key(k), left(nullptr), right(nullptr), height(1), depth(0) {}
};

class MainWindow : public QMainWindow {
    Q_OBJECT
public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onInsertBST();
    void onDeleteBST();
    void onSearchBST();
    void onPreorder();
    void onInorder();
    void onPostorder();
    void onShowBalances();
    void onInsertAVL();
    void onDeleteAVL();
    void onConvertBSTtoAVL();
    void onPredecessor();
    void onSuccessor();

private:
    // UI
    QGraphicsScene *scene;
    QGraphicsView *view;
    QLineEdit *input;
    QPushButton *btnInsertBST, *btnDeleteBST, *btnSearchBST;
    QPushButton *btnPre, *btnIn, *btnPost, *btnBalances;
    QPushButton *btnInsertAVL, *btnDeleteAVL, *btnConvert;
    QPushButton *btnPred, *btnSucc;
    QTextEdit *log;

    // Trees
    Node *bstRoot;
    Node *avlRoot;

    // Helpers
    void drawTrees();
    void drawTreeRecursive(Node *root, int x, int y, int hSpacing);
    void clearScene();
    // BST operations
    Node* bstInsert(Node* root, int key);
    Node* bstRemove(Node* root, int key);
    Node* bstFind(Node* root, int key);
    void bstPreorder(Node* root, QVector<int>& out);
    void bstInorder(Node* root, QVector<int>& out);
    void bstPostorder(Node* root, QVector<int>& out);
    void updateDepths(Node* root, int depth);
    // AVL operations
    int height(Node* n);
    int getBalance(Node* n);
    Node* rightRotate(Node* y);
    Node* leftRotate(Node* x);
    Node* avlInsert(Node* node, int key, bool logRotation=true);
    Node* avlRemove(Node* root, int key);
    Node* minValueNode(Node* node);
    void collectInorder(Node* node, QVector<int>& out);
    // utilities
    Node* copyTree(Node* src); // shallow copy of structure (not used in main path)
    Node* bstRemoveHelper(Node* root, int key); // wrapper
    int findPredecessor(Node* root, int key, bool &found);
    int findSuccessor(Node* root, int key, bool &found);

    // logging rotations
    void logRotationEvent(const QString &s);
};

#endif // MAINWINDOW_H
