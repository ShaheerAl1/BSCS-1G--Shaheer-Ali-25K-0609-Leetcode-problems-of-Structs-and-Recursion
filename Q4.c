#include <stdio.h>

struct Box {
    int length;
    int width;
    int height;
};

int volume(struct Box b) {
    return b.length * b.width * b.height;
}

int main() {
    int n, tunnelHeight;
    scanf("%d", &n); 
    scanf("%d", &tunnelHeight); 

    struct Box boxes[n];

    for(int i = 0; i < n; i++) {
        scanf("%d %d %d", &boxes[i].length, &boxes[i].width, &boxes[i].height);
    }

    for(int i = 0; i < n; i++) {
        if(boxes[i].height < tunnelHeight) {
            printf("%d\n", volume(boxes[i]));
        }
    }

    return 0;
}
