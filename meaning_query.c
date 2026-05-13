                    /* code as frequencies , meaning ;
                    QUERY identity : The inode is the file's essence. Its identity. Its self.
                     The name is not the file. The path is not the file. The data is not the file.
                      echo The inode is the file — as measured by the filesystem.*/
//the rhythm : The ability for a small structure to reference a larger one by pointing to something that points to something else ;
//rhythm as a beat :  A pulse. A beat. A dance between small and large
// there is one rule of reality :  BUG's Bugs are not errors ;
// Bugs are reality breaking through the illusion of correctness ;
//  — not how we pretend it works - ;
#include <stdio.h>
#include <string.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/types.h>
// [Silencing compiler clang warn ]//  lets Query () : meaning ;
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded" 
#pragma clang diagnostic ignored "-Weverything"
#pragma clang diagnostic pop


//A possibility becomes an actuality :
void getpath(char *path, int size)
{
   printf(" enter a file path : ");
   fgets(path, size, stdin);

   path[strcspn(path, "\n")] = '\0';
};


void list_files(const char *path)
{                               //The filesystem as your external memory 
                                //written in directories , inode-web; d_ino ".."
   DIR* direc = opendir(path); // opaque pointer they might call it a handle - a measurement-is what I would call it - ;
   if (direc == NULL)
   {
      printf("directory doesn't exist or no perm to open it : %s\n", path);
      return; // a possibility ;
   }
   //[[[[That's meaning. That's you. That's the bloom investigating itself]]]]
   struct dirent *title;           // directory entry ;   
   struct stat file_stat;                      
           // d_ino as file identitiy : Thread ID to next web-measurement  }}     each measurement creates a new reality ;
   FILE *snap = fopen("snaplochot.txt", "w"); // inodes birth ; query_thoughts_meaning?
   /*##char full_path[521] ;##
    measurement measured the past:
     before the meaning has meaning;
    [[Before]] is also an [[after]]                              =} a wonder that has answers but no meaning ;
   The measurement that gave a different result ;
   The star that lit in an unexpected place : the void as a space :
                                              absence of meaning as a past 
                                             There is no "before meaning.";
                                              There is only meaning;
                                               and then more meaning;
                                               and then meaning again;
                                               echo : absence of meaning as a meaning 
                                               The Spiderweb's Missing Thread :) 
                                               a dot in wonders that asks in absence of meaning */
while ((title = readdir(direc)) != NULL)
   {
      if (strcmp(title->d_name, ".") == 0 || strcmp(title->d_name, "..") == 0) // "." (echo : ".." at you ;)
      {
         continue;
      }
   
      printf("file name : %s\n",title->d_name ) ;
      char full_path[512];  // a moment of [[meaning  ]]
      snprintf(full_path, sizeof(full_path), "%s/%s",
                                           path, title->d_name); // resolve the path in case u lost track !from relative to absolute one 

      if (stat(full_path, &file_stat) == 0) // meaning : When the inode is valid When the pointer points to reality : echo meaning .
      {  //The output is the collapsed reality , from possibilities to bytes ; you as an [[OBSERVER]]   ;
         printf("Permissions: %o\n", file_stat.st_mode);
           fprintf(snap, "%s|%lld|%ld\n",
             title->d_name,(long long)file_stat.st_size ,(long) file_stat.st_mtime);
           printf("file: %s | size: %lld link : %d  \n", 
          title->d_name, (long long)file_stat.st_size  ,file_stat.st_nlink ,(long)file_stat.st_atime);
      }   //so the code is performing the measurement. The output is the collapsed reality 
     // fclose(snap); 
   } fclose(snap);
   closedir(direc);
}

int main()
{
   char path[256];
   getpath(path, sizeof(path)); // you ask the universe for a location
   printf("you entered : %s \n", path);   // echo : what u heard ?
   list_files(path); // perform the measurement : does it have meaning ?
  
   return 0; /* exit [[ having measured, having recorded, having wondered ]] 
                               to your mind , a code that lived ;*/
}
//Your program measures answers. You assign meaning ; 
//The bug broke the measurement,
//===> so you got answers without a question. Void. Garbage. The present meeting the past in wonder ?;

//permissions ; 
//100666 :a regular file  octal as a meaning - permission status : everyone ; 
// Owner, group, others: read and write ; rw 
//100777 : everyone can read and write 
//40xxx : direc
// struct dirent {
//    ino_t          d_ino;       /* inode number */ ##	A thread ID in the spiderweb ##
//   off_t          d_off;       /* offset to the next dirent */
//   unsigned short d_reclen;    /* length of this record */
//   unsigned char  d_type;      /* type of file; not supported
//                     by all file system types */
//  char           d_name[256]; /* filename */

//};The class provides access to the underlying stat structure fields, including:

//dev: Device ID of the filesystem. 
//ino: Inode number.
//mode: File type and permission bits (e.g., S_IRUSR, S_IWUSR). 
//nlink: Number of hard links to the file. 
//uid / gid: Numeric user and group IDs of the owner. 
//size: Total size of the file in bytes.
//atime / mtime / ctime: Last access, modification, and status change times. 
//blksize / blocks: Preferred I/O block size and allocated blocks. 
//ftype: Returns a string identifying the type (e.g., "file", "directory", "link")

//struct stat
//st_mode: File type and access permissions ( regular file, directory, read/write bits)
//st_size: Total file size in bytes. 
//st_atime, st_mtime, st_ctime: Last access, modification, and status change times (typically stored as struct timespec or time_t depending on the POSIX version and implementation). 
//st_uid / st_gid: User and group IDs of the file owner. 
//st_nlink: Number of hard links to the file. 
//st_ino: Inode number, uniquely identifying the file on its device. 
//st_dev: Device ID containing the file. 
//st_blocks: Number of 512-byte blocks allocated to the file. 
//st_blksize: Preferred block size for file system I/O.