#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesToastContainerControl__ToastMoveAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartY = 0x0u;
    static constexpr ::std::size_t kField_TargetY = 0x4u;
    static constexpr ::std::size_t kField_Elapsed = 0x8u;
    static constexpr ::std::size_t kField_Duration = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesToastContainerControl__ToastMoveAnimState_TypeDefinitionIndex = 86795u;
#pragma pack(push, 1)
struct ChenLingFesToastContainerControl__ToastMoveAnimState {
    ::System::Single StartY; // 0x0
    ::System::Single TargetY; // 0x4
    ::System::Single Elapsed; // 0x8
    ::System::Single Duration; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesToastContainerControl__ToastMoveAnimState) == 0x10, "ChenLingFesToastContainerControl__ToastMoveAnimState size mismatch");
static_assert(offsetof(ChenLingFesToastContainerControl__ToastMoveAnimState, StartY) == 0x0, "ChenLingFesToastContainerControl__ToastMoveAnimState.StartY offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerControl__ToastMoveAnimState, TargetY) == 0x4, "ChenLingFesToastContainerControl__ToastMoveAnimState.TargetY offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerControl__ToastMoveAnimState, Elapsed) == 0x8, "ChenLingFesToastContainerControl__ToastMoveAnimState.Elapsed offset mismatch");
static_assert(offsetof(ChenLingFesToastContainerControl__ToastMoveAnimState, Duration) == 0xC, "ChenLingFesToastContainerControl__ToastMoveAnimState.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
