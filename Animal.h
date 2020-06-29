/*
 * Animal.h

 *
 *  Created on: Jun 19, 2020
 *      Author: kishore
 */

#ifndef ANIMAL_H_
#define ANIMAL_H_

class Animal{

string animalName,trackNumber,animalType,animalSubType,eggs,Nurse;

}

 function void GenerateData(){

char entermore = 'Y';

Vector data<String>;

do(){

String animalName,trackNumber,animalType,animalSubType,eggs,Nurse,fileName;

cout<<"enter file name";

cin>>fileName;

ofstream file_txt;

file_txt.open(fileName);

int i=0;

cout<<"Enter track number:";

cin>>trackNumber;

// add extra space hence taken +1 length eg for 6 its 7

file_txt<<trackNumber.append(std::string(7-trackNumber.length(),' ');

cout<<"Enter Animal Name:";

cin>>animalName;

file_txt<<animalName.append(std::string(16-trackNumber.length(),' ');

cout<<"Enter Animal Type:";

cin>>animalType;

file_txt<<animalType.append(std::string(16-trackNumber.length(),' ');

cout<<"Enter Animal Sub-Type:";

cin>>animalSubType;

file_txt<<animalSubType.append(std::string(16-trackNumber.length(),' ');

cout<<"Enter Number of Eggs:";

cin>>eggs;

file_txt<<eggs.append(std::string(2-trackNumber.length(),' ');

cout<<"Enter 1 if Nursing, 0 if not::";

cin>>Nurse;

file_txt<<Nurse.append(std::string(2-trackNumber.length(),' ');

data.push_back(trackNumber+" "+animalName+" "+animalType+" "+animalSubType+" "+eggs+" "+Nurse);

cout<<"Enter more data? (Y for yes) ";

cin>>entermore;

}while(entermore =='Y')

Animal animal[data.size()];

for(int i=0;i<data.size();i++){

char *data_part =strtok(data.get(i), " ");

Animal ani;

ani.addTrackNumber()

data_part=strtok(data_part, " ");

ani.AnimalName(data_part);

data_part=strtok(data_part, " ");

ani.AnimalType(data_part);

data_part=strtok(data_part, " ");

ani.AnimalSubType(data_part);

data_part=strtok(data_part, " ");

ani.Eggs(data_part);

data_part=strtok(data_part, " ");

ani.Nurse(data_part);

animal[i]=ani; /// all the data is stored in animal array of object

}

}

