#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineBlenderSettings__CustomBlend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41396u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_From = 0x0u;
    static constexpr ::std::size_t kField_m_To = 0x8u;
    static constexpr ::std::size_t kField_m_Blend = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBlenderSettings__CustomBlend_TypeDefinitionIndex = 41396u;
#pragma pack(push, 1)
struct CinemachineBlenderSettings__CustomBlend {
    ::System::String* m_From; // 0x0
    ::System::String* m_To; // 0x8
    ::Cinemachine::CinemachineBlendDefinition m_Blend; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBlenderSettings__CustomBlend) == 0x20, "CinemachineBlenderSettings__CustomBlend size mismatch");
static_assert(offsetof(CinemachineBlenderSettings__CustomBlend, m_From) == 0x0, "CinemachineBlenderSettings__CustomBlend.m_From offset mismatch");
static_assert(offsetof(CinemachineBlenderSettings__CustomBlend, m_To) == 0x8, "CinemachineBlenderSettings__CustomBlend.m_To offset mismatch");
static_assert(offsetof(CinemachineBlenderSettings__CustomBlend, m_Blend) == 0x10, "CinemachineBlenderSettings__CustomBlend.m_Blend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
