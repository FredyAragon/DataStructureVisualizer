#pragma once

#include <QMainWindow>

#include <QGraphicsScene>
#include <QGraphicsView>

#include <QPushButton>
#include <QLineEdit>
#include <QComboBox>

#include "../utils/StructureType.h"

#include "../structures/linear/Stack.h"
#include "../structures/linear/Queue.h"
#include "../structures/linear/SinglyLinkedList.h"

class MainWindow : public QMainWindow {

public:

    MainWindow();

private:

    void renderCurrentStructure();

    QGraphicsScene* scene;

    QGraphicsView* view;

    QLineEdit* inputValue;

    QComboBox* structureSelector;

    StructureType currentStructure;

    QPushButton* pushStackButton;

    QPushButton* popStackButton;

    QPushButton* enqueueButton;

    QPushButton* dequeueButton;

    QPushButton* insertListButton;

    QPushButton* deleteListButton;

    Stack<int> stack;

    Queue<int> queue;

    LinkedList<int> linkedList;
};