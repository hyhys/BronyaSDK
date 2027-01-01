#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml {
namespace offsets {
struct ConformanceLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConformanceLevel : ::System::Int32 {
    Auto = 0,
    Fragment = 1,
    Document = 2,
};
static_assert(sizeof(ConformanceLevel) == 0x4, "ConformanceLevel enum size mismatch");
} // namespace System::Xml
