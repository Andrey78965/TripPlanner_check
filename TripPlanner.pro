TEMPLATE = subdirs #Указывает qmake, что это не приложение и не библиотека, а «групповой» проект, состоящий из подкаталогов.
SUBDIRS += app test
app.file = app/app.pro
test.file = test/test.pro
# Опционально: указать, что тесты зависят от приложения
test.depends = app