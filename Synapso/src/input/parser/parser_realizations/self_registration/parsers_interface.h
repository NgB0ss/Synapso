/* FILE:        parsers_interface.h
 * AUTHOR:      Ngbs
 * LAST UPDATE: 26.12.2026
 * PURPOSE:     Note application project.
 *              Input module.
 *              Parsers.
 *              Self-registration.
 *              Interface of def parser realization.
 *              Header file.
 */

#ifndef __parsers_interface_h_
#define __parsers_interface_h_

// Main input namespace 
namespace input
{
  // Parser namespace of tihs project
  namespace parsers
  {
    class IParser
    {
    private:
    public:
      /* Virtual function to parsing some action from user
       * ARGUMENTS: None.
       * RETURNS: None.
       */
      virtual void Parsing( void )
      {
      } /* End of 'input::parsers::IParser::Parsing' function */
    }; /* End of 'IParser' class */
  } /* End of 'parsers' namespace */
} /* End of 'input' namespace */

#endif /* __parsers_interface_h_ */

/* END OF 'parsers_interface.h' FILE */