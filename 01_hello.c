#include <linux/module.h>
#include <linux/init.h>

int my_init(void){
    printk("Hello Kernel! \n";) //need to add \n otherwise it may not be shown excatly when this line of code runs. Basically buffering issue. it wont flush buffer untill new line is seen
    return 0;
}

void my_exit(void){
    printk("GoodBye Kernel! \n");
}

module_init(my_exit);
module_exit(my_exit);

MODULE_LICENSE("GPL");