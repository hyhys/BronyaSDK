#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlStandalone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1888u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlStandalone : ::System::Int32 {
    Omit = 0,
    Yes = 1,
    No = 2,
};
static_assert(sizeof(XmlStandalone) == 0x4, "XmlStandalone enum size mismatch");
} // namespace System::Xml
