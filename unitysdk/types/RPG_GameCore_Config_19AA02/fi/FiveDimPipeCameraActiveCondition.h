#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPipeCameraActiveCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19353u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimPipeCameraActiveCondition : ::System::Int32 {
    HintTrigger = 0,
    EnterExitPipe = 1,
};
static_assert(sizeof(FiveDimPipeCameraActiveCondition) == 0x4, "FiveDimPipeCameraActiveCondition enum size mismatch");
} // namespace RPG::GameCore
