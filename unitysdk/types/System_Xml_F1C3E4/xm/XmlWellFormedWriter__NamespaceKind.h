#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlWellFormedWriter__NamespaceKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1876u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlWellFormedWriter__NamespaceKind : ::System::Int32 {
    Written = 0,
    NeedToWrite = 1,
    Implied = 2,
    Special = 3,
};
static_assert(sizeof(XmlWellFormedWriter__NamespaceKind) == 0x4, "XmlWellFormedWriter__NamespaceKind enum size mismatch");
} // namespace System::Xml
