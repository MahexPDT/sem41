QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    baterie.cpp \
    chemia.cpp \
    chleb.cpp \
    eko.cpp \
    elektronika.cpp \
    jablka.cpp \
    koszulka.cpp \
    koszyk.cpp \
    main.cpp \
    mainwindow.cpp \
    mleko.cpp \
    odziez.cpp \
    plyn.cpp \
    produkt.cpp \
    promocja.cpp \
    proszek.cpp \
    ser.cpp \
    szynka.cpp \
    zarowka.cpp \
    zywnosc.cpp

HEADERS += \
    baterie.h \
    chemia.h \
    chleb.h \
    eko.h \
    elektronika.h \
    jablka.h \
    koszulka.h \
    koszyk.h \
    mainwindow.h \
    mleko.h \
    odziez.h \
    plyn.h \
    produkt.h \
    promocja.h \
    proszek.h \
    ser.h \
    szynka.h \
    zarowka.h \
    zywnosc.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
