obj-m := main.o
ARM_PATH := "/lib/modules/5.10.168/build/"
X86_PATH := "/lib/modules/$(shell uname -r)/build"

arm :
	make ARCH=arm CROSS_COMPILE=arm-linux-gnueabihf- -C $(ARM_PATH) M=$(PWD) modules
arm_clean:
	make ARCH=arm CROSS_COMPILE=arm-linux-gnueabihf- -C $(ARM_PATH) M=$(PWD) clean
x86:
	make -C $(X86_PATH) M=$(PWD) modules
x86_clean:
	make -C $(X86_PATH) M=$(PWD) clean

