#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__SpecialAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlWellFormedWriter__SpecialAttribute : ::System::Int32 {
    No = 0,
    DefaultXmlns = 1,
    PrefixedXmlns = 2,
    XmlSpace = 3,
    XmlLang = 4,
};
static_assert(sizeof(XmlWellFormedWriter__SpecialAttribute) == 0x4, "XmlWellFormedWriter__SpecialAttribute enum size mismatch");
} // namespace System::Xml
