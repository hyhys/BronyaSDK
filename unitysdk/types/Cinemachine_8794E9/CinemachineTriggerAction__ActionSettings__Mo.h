#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTriggerAction__ActionSettings__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41447u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineTriggerAction__ActionSettings__Mode : ::System::Int32 {
    Custom = 0,
    PriorityBoost = 1,
    Activate = 2,
    Deactivate = 3,
    Enable = 4,
    Disable = 5,
    Play = 6,
    Stop = 7,
};
static_assert(sizeof(CinemachineTriggerAction__ActionSettings__Mode) == 0x4, "CinemachineTriggerAction__ActionSettings__Mode enum size mismatch");
} // namespace Cinemachine
