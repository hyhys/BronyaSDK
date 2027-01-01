#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EMovementComputePenetrationResultType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59459u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EMovementComputePenetrationResultType : ::System::Int32 {
    None = 0,
    Scene = 1,
    Other = 2,
    SceneAndOther = 3,
};
static_assert(sizeof(EMovementComputePenetrationResultType) == 0x4, "EMovementComputePenetrationResultType enum size mismatch");
} // namespace RPG::GameCore
