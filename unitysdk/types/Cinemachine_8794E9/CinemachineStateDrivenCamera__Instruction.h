#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineStateDrivenCamera__Instruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41339u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FullHash = 0x0u;
    static constexpr ::std::size_t kField_m_VirtualCamera = 0x8u;
    static constexpr ::std::size_t kField_m_ActivateAfter = 0x10u;
    static constexpr ::std::size_t kField_m_MinDuration = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineStateDrivenCamera__Instruction_TypeDefinitionIndex = 41339u;
#pragma pack(push, 1)
struct CinemachineStateDrivenCamera__Instruction {
    ::System::Int32 m_FullHash; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Cinemachine::CinemachineVirtualCameraBase* m_VirtualCamera; // 0x8
    ::System::Single m_ActivateAfter; // 0x10
    ::System::Single m_MinDuration; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineStateDrivenCamera__Instruction) == 0x18, "CinemachineStateDrivenCamera__Instruction size mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera__Instruction, m_FullHash) == 0x0, "CinemachineStateDrivenCamera__Instruction.m_FullHash offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera__Instruction, m_VirtualCamera) == 0x8, "CinemachineStateDrivenCamera__Instruction.m_VirtualCamera offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera__Instruction, m_ActivateAfter) == 0x10, "CinemachineStateDrivenCamera__Instruction.m_ActivateAfter offset mismatch");
static_assert(offsetof(CinemachineStateDrivenCamera__Instruction, m_MinDuration) == 0x14, "CinemachineStateDrivenCamera__Instruction.m_MinDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
