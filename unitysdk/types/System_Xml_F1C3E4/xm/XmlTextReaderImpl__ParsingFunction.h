#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextReaderImpl__ParsingFunction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextReaderImpl__ParsingFunction : ::System::Int32 {
    ElementContent = 0,
    NoData = 1,
    OpenUrl = 2,
    SwitchToInteractive = 3,
    SwitchToInteractiveXmlDecl = 4,
    DocumentContent = 5,
    MoveToElementContent = 6,
    PopElementContext = 7,
    PopEmptyElementContext = 8,
    ResetAttributesRootLevel = 9,
    Error = 10,
    Eof = 11,
    ReaderClosed = 12,
    EntityReference = 13,
    InIncrementalRead = 14,
    FragmentAttribute = 15,
    ReportEndEntity = 16,
    AfterResolveEntityInContent = 17,
    AfterResolveEmptyEntityInContent = 18,
    XmlDeclarationFragment = 19,
    GoToEof = 20,
    PartialTextValue = 21,
    InReadAttributeValue = 22,
    InReadValueChunk = 23,
    InReadContentAsBinary = 24,
    InReadElementContentAsBinary = 25,
};
static_assert(sizeof(XmlTextReaderImpl__ParsingFunction) == 0x4, "XmlTextReaderImpl__ParsingFunction enum size mismatch");
} // namespace System::Xml
