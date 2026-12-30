#pragma once
#include<iostream>
#include<fstream>

Class Cipher{
    private:
        Cipher(){};
        std::string file_path;
        std::string cipher_key;
        std::string new_file_name;
        std::fstream cipher_file;
        std::fstream ciphered_file;
        virtual std::fstream cipher_method() = 0;
};

class Caesar_cipher: private Cipher {
    private:
        std::fstream cipher_method(std::string file_path, std::string cipher_key, std::string new_file_name) override{
            cipher_file.open(file_path)
            if(cipher_file.good() == true){

            }
        } 
}

Cipher* chose_cipher(std::string cipher_name){

}

Cipher* chose_decipher(std::string cipher_name){

}