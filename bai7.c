#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n); 

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]); 
    }

    int x;
    scanf("%d", &x); 

    int left = 0;         
    int right = n - 1;    
    int found = 0;        

    while (left <= right) {          
        int mid = (left + right) / 2; 

        if (arr[mid] == x) {         
            printf("%d\n", mid);      
            found = 1;                
            break;                   
      }
        else if (arr[mid] > x) {     
            right = mid - 1;         
    }
        else {                        
            left = mid + 1;           
        }
    }

    if (!found) {                     
        printf("Khong tim thay\n");
}
    return 0;
}


