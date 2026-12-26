/* FILE:        types_pool.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Types pool.
 *              Header file.
 */

#ifndef __types_pool_h_
#define __types_pool_h_

#include <map>
#include "types_interface.h"

// Main business-logic namespace 
namespace core
{
  // Main types namespace
  namespace types
  {
    // Class that realize one of pool's to note type
    // Realize like meyers singleton
    class TypesPool
    {
    private:
      std::map<IdTypeNote, std::unique_ptr<ITypesCreators>> IdTypeToCreator;  // Property map that saved every registed type (like id type -> creator class)

      /* Make default ctor private */
      TypesPool( void ) = default;
      
      /* Make default dtor private */
      ~TypesPool( void ) = default;

    public:
      /* Function to create singleton meyers of types pool
       * ARGUMENTS: None.
       * RETURNS:
       *   (TypesPool&) Pool of types (shared reference).
       */
      static TypesPool& Instance( void )
      {
        static TypesPool Pool;
        return Pool;
      } /* End of 'types::TypesPool::Instance' function */

      /* Function to create some node type 
       * ARGUMENTS:
       *   - Id of note type to create:
       *       const IdNoteType &Id;
       * RETURNS: 
       *   (std::unique_ptr<ITypes>) Some type of note by Id (unique ptr).
       */
      std::unique_ptr<ITypes> CreateNote( const IdTypeNote &Id )
      {
        return IdTypeToCreator[Id]->CreateNote();
      } /* End of 'types::TypesPool::CreateNote' function */

      /* Function to add new type to pool
       * ARGUMENTS:
       *   - Id of note type to add:
       *       const IdTypeNote &Id;
       *   - Creator class to this note:
       *       std::unique_ptr<IdTypesCreators> Creator;
       * RETURNS: None.
       */
      void AddType( const IdTypeNote &Id, std::unique_ptr<ITypesCreators> Creator )
      {
        IdTypeToCreator[Id] = std::move(Creator);
      } /* End of 'types::TypesPool::AddType' function */

      /****** Delete each copy ctor ******/
      TypesPool( const TypesPool& ) = delete;
      TypesPool( const TypesPool&& ) = delete;
      TypesPool& operator=( const TypesPool& ) = delete;
      TypesPool& operator=( const TypesPool&& ) = delete;
    }; /* End of 'TypesPool' class */
  } /* End of 'types' namespace */
} /* End of 'core' namespace */

#endif /* __types_pool_h_ */

/* END OF 'types_pool.h' FILE */
