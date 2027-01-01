#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ST_TargetPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25578u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ST_TargetPointType : ::System::Int32 {
    LocalPlayer = 0,
    LocalTarget = 1,
    GuardPosition = 2,
    BornPosition = 3,
};
static_assert(sizeof(ST_TargetPointType) == 0x4, "ST_TargetPointType enum size mismatch");
} // namespace RPG::GameCore
