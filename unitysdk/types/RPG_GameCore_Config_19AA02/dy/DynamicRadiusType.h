#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DynamicRadiusType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19167u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicRadiusType : ::System::Int32 {
    None = 0,
    ForceReplace = 1,
    NoZeroReplace = 2,
};
static_assert(sizeof(DynamicRadiusType) == 0x4, "DynamicRadiusType enum size mismatch");
} // namespace RPG::GameCore
