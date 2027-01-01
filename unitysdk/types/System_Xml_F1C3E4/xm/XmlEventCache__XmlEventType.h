#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlEventCache__XmlEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlEventCache__XmlEventType : ::System::Int32 {
    Unknown = 0,
    DocType = 1,
    StartElem = 2,
    StartAttr = 3,
    EndAttr = 4,
    CData = 5,
    Comment = 6,
    PI_ = 7,
    Whitespace = 8,
    String = 9,
    Raw = 10,
    EntRef = 11,
    CharEnt = 12,
    SurrCharEnt = 13,
    Base64 = 14,
    BinHex = 15,
    XmlDecl1 = 16,
    XmlDecl2 = 17,
    StartContent = 18,
    EndElem = 19,
    FullEndElem = 20,
    Nmsp = 21,
    EndBase64 = 22,
    Close = 23,
    Flush = 24,
    Dispose = 25,
};
static_assert(sizeof(XmlEventCache__XmlEventType) == 0x4, "XmlEventCache__XmlEventType enum size mismatch");
} // namespace System::Xml
