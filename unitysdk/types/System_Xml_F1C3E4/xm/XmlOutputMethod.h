#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlOutputMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1886u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlOutputMethod : ::System::Int32 {
    Xml = 0,
    Html = 1,
    Text = 2,
    AutoDetect = 3,
};
static_assert(sizeof(XmlOutputMethod) == 0x4, "XmlOutputMethod enum size mismatch");
} // namespace System::Xml
