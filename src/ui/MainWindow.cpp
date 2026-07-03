#include "MainWindow.h"

#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QWidget>

#include "../utils/Theme.h"

#include "../visualizers/StackVisualizer.h"
#include "../visualizers/QueueVisualizer.h"
#include "../visualizers/SinglyLinkedListVisualizer.h"

MainWindow::MainWindow() {

    QWidget* centralWidget = new QWidget();

    setCentralWidget(centralWidget);

    // =========================
    // SCENE
    // =========================

    scene = new QGraphicsScene();
    scene->setBackgroundBrush(
        Theme::BACKGROUND
    );

    view = new QGraphicsView(scene);

    // =========================
    // INPUT
    // =========================

    structureSelector = new QComboBox();

    structureSelector->addItem("Stack");

    structureSelector->addItem("Queue");

    structureSelector->addItem("Linked List");

    inputValue = new QLineEdit();

    inputValue->setPlaceholderText("Valor");

    // =========================
    // BUTTONS
    // =========================

    pushStackButton  = new QPushButton("Push Stack");

    popStackButton   = new QPushButton("Pop Stack");

    enqueueButton    = new QPushButton("Enqueue");

    dequeueButton    = new QPushButton("Dequeue");

    insertListButton = new QPushButton("Insert List");

    deleteListButton = new QPushButton("Delete List");

    enqueueButton->hide();

    dequeueButton->hide();

    insertListButton->hide();

    deleteListButton->hide();

    // =========================
    // TOP LAYOUT
    // =========================

    QHBoxLayout* topLayout = new QHBoxLayout();

    topLayout->addWidget(structureSelector);

    topLayout->addWidget(inputValue);

    topLayout->addWidget(pushStackButton);

    topLayout->addWidget(popStackButton);

    topLayout->addWidget(enqueueButton);

    topLayout->addWidget(dequeueButton);

    topLayout->addWidget(insertListButton);

    topLayout->addWidget(deleteListButton);

    // =========================
    // MAIN LAYOUT
    // =========================

    QVBoxLayout* mainLayout = new QVBoxLayout();

    mainLayout->addLayout(topLayout);

    mainLayout->addWidget(view);

    centralWidget->setLayout(mainLayout);

    resize(1400, 900);

    currentStructure = StructureType::STACK;

    // =========================
    // STRUCTURE SELECTOR
    // =========================

    connect(
        structureSelector,
        &QComboBox::currentTextChanged,
        [this](const QString& text) {

            if (text == "Stack") {

                currentStructure = StructureType::STACK;

                pushStackButton->show();

                popStackButton->show();

                enqueueButton->hide();

                dequeueButton->hide();

                insertListButton->hide();

                deleteListButton->hide();
            }

            else if (text == "Queue") {

                currentStructure = StructureType::QUEUE;

                pushStackButton->hide();

                popStackButton->hide();

                enqueueButton->show();

                dequeueButton->show();

                insertListButton->hide();

                deleteListButton->hide();
            }

            else if (text == "Linked List") {

                currentStructure = StructureType::LINKED_LIST;

                pushStackButton->hide();

                popStackButton->hide();

                enqueueButton->hide();

                dequeueButton->hide();

                insertListButton->show();

                deleteListButton->show();
            }

            renderCurrentStructure();
        }
    );

    // =========================
    // STACK BUTTONS
    // =========================

    connect(pushStackButton,
            &QPushButton::clicked,
            [this]() {

        int value = inputValue->text().toInt();

        stack.push(value);

        renderCurrentStructure();

        inputValue->clear();
    });

    connect(popStackButton,
            &QPushButton::clicked,
            [this]() {

        if (!stack.isEmpty()) {
            stack.pop();
        }

        renderCurrentStructure();
    });

    // =========================
    // QUEUE BUTTONS
    // =========================

    connect(enqueueButton,
            &QPushButton::clicked,
            [this]() {

        int value = inputValue->text().toInt();

        queue.enqueue(value);

        renderCurrentStructure();

        inputValue->clear();
    });

    connect(dequeueButton,
            &QPushButton::clicked,
            [this]() {

        if (!queue.isEmpty()) {
            queue.dequeue();
        }

        renderCurrentStructure();
    });

    // =========================
    // LINKED LIST BUTTONS
    // =========================

    connect(insertListButton,
            &QPushButton::clicked,
            [this]() {

        int value = inputValue->text().toInt();

        linkedList.insertAtEnd(value);

        renderCurrentStructure();

        inputValue->clear();
    });

    connect(deleteListButton,
            &QPushButton::clicked,
            [this]() {

        int value = inputValue->text().toInt();

        linkedList.deleteValue(value);

        renderCurrentStructure();
    });
}

// =========================
// RENDER
// =========================

void MainWindow::renderCurrentStructure() {

    scene->clear();

    switch (currentStructure) {

        case StructureType::STACK:

            StackVisualizer::render(
                scene,
                stack,
                100,
                100
            );

            break;

        case StructureType::QUEUE:

            QueueVisualizer::render(
                scene,
                queue,
                100,
                100
            );

            break;

        case StructureType::LINKED_LIST:

            SinglyLinkedListVisualizer::render(
                scene,
                linkedList,
                100,
                100
            );

            break;
    }
}