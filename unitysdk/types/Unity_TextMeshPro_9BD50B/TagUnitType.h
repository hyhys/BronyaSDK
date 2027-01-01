#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TagUnitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46528u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TagUnitType : ::System::Int32 {
    Pixels = 0,
    FontUnits = 1,
    Percentage = 2,
};
static_assert(sizeof(TagUnitType) == 0x4, "TagUnitType enum size mismatch");
} // namespace TMPro
