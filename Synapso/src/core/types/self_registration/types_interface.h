/* FILE:        types_interface.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Types interface.
 *              Header file.
 */

#ifndef __types_interface_h_
#define __types_interface_h_

#include "types_def.h"
#include <memory>

// Main business-logic namespace 
namespace core
{
  // Main type domain namespace
  namespace types
  {

    class ITypes
    {
    private:
    public:
      /* Function to check valid note or no 
       * ARGUMENTS: None.
       * RETURNS: 
       *   (Bool) Valid or not.
       */
      virtual bool IsValid( void )
      {
        return true;
      } /* End of 'types::ITypes::IsValid' function */
    }; /* End of 'ITypes' class */

    // Interface to note creators
    class ITypesCreators
    {
    private:
    public:
      /* Virtual function to create some node type 
       * ARFUMENTS: None.
       * RETRUNS:
       *   (std::unique_ptr<ITypes>) Pointer to base class of note types.
       */
      virtual std::unique_ptr<ITypes> CreateNote( void )
      {
        return std::make_unique<ITypes>();
      } /* End of 'types::ITypesCreators::CreateNote' function */

      // We need here virtual destructor,
      // because all creators will be delete by base pointer in map

      /* Virtual destructor of type ITypesCreators
       * ARGUMENTS: None.
       */
      virtual ~ITypesCreators( void )
      {
      } /* End of 'types::ITypesCreators::~ITypesCreators' function */
    }; /* End of 'ITypesCreators' class */
  } /* End of 'types' namespace */
} /* End of 'core' namespace */

#endif /* __types_interface_h_ */

/* END OF 'types_interface.h' FILE */
