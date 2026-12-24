/* FILE:        types_regisrty.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 24.12.2026
 * PURPOSE:     Note application project.
 *              Type domain module.
 *              Types registration module.
 *              Header file.
 */

#ifndef __types_registry_h_
#define __types_registry_h_

#include "types_pool.h"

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
     *       const ITypesCreators &Creator;
     */
    RegistratorNoteType( const IdTypeNote &Id, const ITypesCreators &Creator )
    {
      TypesPool::Instance().AddType(Id, Creator);
    } /* End of 'types::RegistratorNoteType::RegistratorNoteType' function */
  };
}

#define TYPE_REGISTRATION( IdNewType, CreatorToNewType ) \
  static types::RegistratorNoteType _(IdNewType, CreatorToNewType);

#endif /* __types_registry_h_ */

/* END OF 'types_regisrty.h' FILE */
