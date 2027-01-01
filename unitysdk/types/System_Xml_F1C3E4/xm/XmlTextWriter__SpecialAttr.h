#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlTextWriter__SpecialAttr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1866u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlTextWriter__SpecialAttr : ::System::Int32 {
    None = 0,
    XmlSpace = 1,
    XmlLang = 2,
    XmlNs = 3,
};
static_assert(sizeof(XmlTextWriter__SpecialAttr) == 0x4, "XmlTextWriter__SpecialAttr enum size mismatch");
} // namespace System::Xml
