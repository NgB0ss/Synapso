/* FILE:        presentators_note_registry.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 28.12.2026
 * PURPOSE:     Note application project.
 *              View component.
 *              Presentators.
 *              Self-registration.
 *              Header file.
 */

#ifndef _presentators_note_registry_h__
#define _presentators_note_registry_h__

#include "presentators_note_pool.h"

// Main view namespace 
namespace view
{
  // All presentators namespace 
  namespace presentators
  {
    class RegistratorPresentators
    {
    private:
    public:
      /* Default ctor
       * ARGUMENTS:
       *   - Id of note type to reg presentator:
       *       const core::types::IdTypeNote &TypeId;
       *   - Presentator to registration:
       *       std::unique_ptr<IPresentator> Presentator;
       */
      RegistratorPresentators( const core::types::IdTypeNote &TypeId, std::unique_ptr<IPresentator> Presentator)
      {
        PresentatorsPool::Instanse().AddPresentator(TypeId, std::move(Presentator));
      } /* End of 'view::presentators::RegistratorPresentators' function */
    }; /* End of 'RegistratorPresentators' class */
  } /* End of 'presentators' namespace */
} /* End of 'view' namespace */

/* Macro presentator registration
 * ARGUMENTS:
 *   - Type id to reg;
 *   - Presentator type to reg;
 */
#define PRESENTATOR_REGISTRATION( TypeId, Presentator ) \
  static view::presentators::RegistratorPresentators _(TypeId, std::make_unique(Presentator));

#endif /* _presentators_note_registry_h__ */

/* END OF 'presentators_note_registry.h' FILE */