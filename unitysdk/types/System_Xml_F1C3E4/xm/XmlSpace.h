#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct XmlSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class XmlSpace : ::System::Int32 {
    None = 0,
    Default = 1,
    Preserve = 2,
};
static_assert(sizeof(XmlSpace) == 0x4, "XmlSpace enum size mismatch");
} // namespace System::Xml
