#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimWaterReflectionItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19386u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimWaterReflectionItemType : ::System::Int32 {
    Source = 0,
    Target = 1,
};
static_assert(sizeof(FiveDimWaterReflectionItemType) == 0x4, "FiveDimWaterReflectionItemType enum size mismatch");
} // namespace RPG::GameCore
