#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineTriggerAction__ActionSettings__TimeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41449u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CinemachineTriggerAction__ActionSettings__TimeMode : ::System::Int32 {
    FromStart = 0,
    FromEnd = 1,
    BeforeNow = 2,
    AfterNow = 3,
};
static_assert(sizeof(CinemachineTriggerAction__ActionSettings__TimeMode) == 0x4, "CinemachineTriggerAction__ActionSettings__TimeMode enum size mismatch");
} // namespace Cinemachine
