#ifndef PRODUCT_MANAGEMENT_H
#define PRODUCT_MANAGEMENT_H

#include "models/Productdata.h"

//adding
void addNewProduct(Product *PList, int *PCount, int *PCapacity);

//editing
void editProduct(Product **PList, int *PCount);
void fixProductID(Product *PList, int PCount);

//deleting
void deleteProduct(Product **PList, int *PCount, int *PCapacity);

//searching
int findProductByID(const Product *PList, int PCount);
void searchProduct(const Product *PList, int PCount);

//sorting
void sortProduct()


#endif