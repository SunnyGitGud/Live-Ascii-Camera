# Compiler and linker
CC = cl
CFLAGS = /D OPENCV_STATIC /EHsc /I C:\opencv\build\include
LDFLAGS = /link /LIBPATH:C:\opencv\build\x64\vc16\lib opencv_world4120.lib

# Target executable
TARGET = main.exe
SRCS = main.cpp
OBJS = main.obj

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) $(LDFLAGS)

$(OBJS): $(SRCS)
	$(CC) $(CFLAGS) /c $(SRCS)

clean:
	del $(OBJS) $(TARGET)
