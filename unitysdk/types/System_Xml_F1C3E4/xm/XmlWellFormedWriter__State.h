#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1872u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlWellFormedWriter__State : ::System::Int32 {
    Start = 0,
    TopLevel = 1,
    Document = 2,
    Element = 3,
    Content = 4,
    B64Content = 5,
    B64Attribute = 6,
    AfterRootEle = 7,
    Attribute = 8,
    SpecialAttr = 9,
    EndDocument = 10,
    RootLevelAttr = 11,
    RootLevelSpecAttr = 12,
    RootLevelB64Attr = 13,
    AfterRootLevelAttr = 14,
    Closed = 15,
    Error = 16,
    StartContent = 101,
    StartContentEle = 102,
    StartContentB64 = 103,
    StartDoc_ = 104,
    StartDocEle = 106,
    EndAttrSEle = 107,
    EndAttrEEle = 108,
    EndAttrSCont = 109,
    EndAttrSAttr = 111,
    PostB64Cont = 112,
    PostB64Attr = 113,
    PostB64RootAttr = 114,
    StartFragEle = 115,
    StartFragCont = 116,
    StartFragB64 = 117,
    StartRootLevelAttr = 118,
};
static_assert(sizeof(XmlWellFormedWriter__State) == 0x4, "XmlWellFormedWriter__State enum size mismatch");
} // namespace System::Xml
