#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EWaitFaceToTaskFinishMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10819u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EWaitFaceToTaskFinishMode : ::System::Int32 {
    Default = 0,
    WaitAnimFinish = 1,
    WaitFaceAngle = 2,
};
static_assert(sizeof(EWaitFaceToTaskFinishMode) == 0x4, "EWaitFaceToTaskFinishMode enum size mismatch");
} // namespace RPG::GameCore
