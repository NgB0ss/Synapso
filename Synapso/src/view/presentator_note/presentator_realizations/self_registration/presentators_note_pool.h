/* FILE:        presentators_note_pool.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 28.12.2026
 * PURPOSE:     Note application project.
 *              View component.
 *              Presentators.
 *              Self-registration.
 *              Presentators pool.
 *              Header file.
 */

#ifndef _presentators_note_pool_h__
#define _presentators_note_pool_h__

#include <map>
#include <memory>
#include "presentators_note_interface.h"
#include "core/types/self_registration/types_def.h"

// Main view namespace 
namespace view
{
  // All presentators namespace 
  namespace presentators
  {
    // Presentators pool to save all presentators note
    class PresentatorsPool
    {
    private:
      // Map to save all presentators
      std::map<core::types::IdTypeNote, std::unique_ptr<IPresentator>> IdToPresentator;

      /* Make default ctor private */
      PresentatorsPool( void ) = default;

      /* Make default dtor private */
      ~PresentatorsPool( void ) = default;
    public:

      /* Function to instanse PresentatorsPool class
       * ARGUMENTS: None.
       * RETURNS:
       *   (PresentatorsPool&) This class.
       */
      static PresentatorsPool& Instanse( void )
      {
        static PresentatorsPool Pool;
        return Pool;
      } /* End of 'view::presentators::Instanse' function */

      /* Function to add presentator to pool
       * ARGUMENTS:
       *   - Id of type to add presentator:
       *       const core::type::IdTypeNote &TypeId;
       *   - Presentator to add:
       *       std::unique_ptr<IPresentator> Presentator;
       * RETURNS: None.
       */
      void AddPresentator( const core::types::IdTypeNote &TypeId, std::unique_ptr<IPresentator> Presentator )
      {
        IdToPresentator[TypeId] = std::move(Presentator);
      } /* End of 'view::presentators::AddPresentator' function */

      /****** Delete each copy ctor ******/
      PresentatorsPool( const PresentatorsPool& ) = delete;
      PresentatorsPool( const PresentatorsPool&& ) = delete;
      PresentatorsPool& operator=( const PresentatorsPool& ) = delete;
      PresentatorsPool& operator=( const PresentatorsPool&& ) = delete;
    }; /* End of 'PresentatorsPool' function */
  } /* End of 'presentators' namespace */
} /* End of 'view' namespace */

#endif /* _presentators_note_pool_h__ */