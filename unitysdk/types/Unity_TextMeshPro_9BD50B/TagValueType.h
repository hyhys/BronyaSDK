#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TagValueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46527u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TagValueType : ::System::Int32 {
    None = 0,
    NumericalValue = 1,
    StringValue = 2,
    ColorValue = 4,
};
static_assert(sizeof(TagValueType) == 0x4, "TagValueType enum size mismatch");
} // namespace TMPro
