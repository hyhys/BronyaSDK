#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineBlendDefinition.h"

namespace Cinemachine {
namespace offsets {
struct CinemachineBlendListCamera__Instruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41304u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VirtualCamera = 0x0u;
    static constexpr ::std::size_t kField_m_Hold = 0x8u;
    static constexpr ::std::size_t kField_m_Blend = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineBlendListCamera__Instruction_TypeDefinitionIndex = 41304u;
#pragma pack(push, 1)
struct CinemachineBlendListCamera__Instruction {
    ::Cinemachine::CinemachineVirtualCameraBase* m_VirtualCamera; // 0x0
    ::System::Single m_Hold; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Cinemachine::CinemachineBlendDefinition m_Blend; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineBlendListCamera__Instruction) == 0x20, "CinemachineBlendListCamera__Instruction size mismatch");
static_assert(offsetof(CinemachineBlendListCamera__Instruction, m_VirtualCamera) == 0x0, "CinemachineBlendListCamera__Instruction.m_VirtualCamera offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera__Instruction, m_Hold) == 0x8, "CinemachineBlendListCamera__Instruction.m_Hold offset mismatch");
static_assert(offsetof(CinemachineBlendListCamera__Instruction, m_Blend) == 0x10, "CinemachineBlendListCamera__Instruction.m_Blend offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
