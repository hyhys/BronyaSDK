#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineVirtualCameraBase__BlendHint.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineVirtualCameraBase__TransitionParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlendHint = 0x0u;
    static constexpr ::std::size_t kField_m_InheritPosition = 0x4u;
    static constexpr ::std::size_t kField_m_OnCameraLive = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineVirtualCameraBase__TransitionParams_TypeDefinitionIndex = 41425u;
#pragma pack(push, 1)
struct CinemachineVirtualCameraBase__TransitionParams {
    ::Cinemachine::CinemachineVirtualCameraBase__BlendHint m_BlendHint; // 0x0
    ::System::Boolean m_InheritPosition; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::Cinemachine::CinemachineBrain__VcamActivatedEvent* m_OnCameraLive; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineVirtualCameraBase__TransitionParams) == 0x10, "CinemachineVirtualCameraBase__TransitionParams size mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase__TransitionParams, m_BlendHint) == 0x0, "CinemachineVirtualCameraBase__TransitionParams.m_BlendHint offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase__TransitionParams, m_InheritPosition) == 0x4, "CinemachineVirtualCameraBase__TransitionParams.m_InheritPosition offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBase__TransitionParams, m_OnCameraLive) == 0x8, "CinemachineVirtualCameraBase__TransitionParams.m_OnCameraLive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
