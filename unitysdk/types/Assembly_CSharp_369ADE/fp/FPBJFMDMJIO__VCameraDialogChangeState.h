#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FPBJFMDMJIO__VCameraDialogChangeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72704u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FPBJFMDMJIO__VCameraDialogChangeState : ::System::Int32 {
    WaitingStart = 0,
    ChangeToTarget = 1,
    ChangeToTargetFinish = 2,
    RecoveryToStart = 3,
    RecoveryToStartFinish = 4,
};
static_assert(sizeof(FPBJFMDMJIO__VCameraDialogChangeState) == 0x4, "FPBJFMDMJIO__VCameraDialogChangeState enum size mismatch");
