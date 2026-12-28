/* FILE:        types_regisrty.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 28.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Types registration module.
 *              Header file.
 */

#ifndef __types_registry_h_
#define __types_registry_h_

#include "types_pool.h"

// Main business-logic namespace 
namespace core
{
  // Main types class 
  namespace types
  {
    // Registrator class, to add to types pool
    class RegistratorNoteType
    {
    private:
    public:
      /* Constructor to class RegistratorNoteType
       * ARGUMENTS:
       *   - Id of type note to add to pool:
       *       const IdTypeNote &Id;
       *   - Creator to this note:
       *       std::unique_ptr<ITypesCreators> Creator;
       */
      RegistratorNoteType( const IdTypeNote &Id, std::unique_ptr<ITypesCreators> Creator )
      {
        TypesPool::Instance().AddType(Id, std::move(Creator));
      } /* End of 'types::RegistratorNoteType::RegistratorNoteType' function */
    }; /* End of 'RegistratorNoteType' class */
  } /* End of 'types' namespace */
} /* End of 'core' namespace */

/* Macro types registration
 * ARGUMENTS:
 *   - Id of type to registration (after add plugin need realize string type id)
 *   - Creator of new type class to registration;
 */
#define TYPE_REGISTRATION( IdNewType, CreatorToNewType ) \
  static core::types::RegistratorNoteType _(IdNewType, std::make_unique<CreatorToNewType>());

#endif /* __types_registry_h_ */

/* END OF 'types_regisrty.h' FILE */
