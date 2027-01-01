#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSPRSettings__m_PlaneDir_e_u_FixedBuffer.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSPRSettings__m_PlanePos_e_u_FixedBuffer.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SSPRSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4826u;
    static constexpr ::std::size_t kSize = 0x6Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x0u;
    static constexpr ::std::size_t kField_PlaneCount = 0x4u;
    static constexpr ::std::size_t kField_PlanePos = 0x8u;
    static constexpr ::std::size_t kField_PlaneDir = 0x38u;
    static constexpr ::std::size_t kField_SSPRCS = 0x68u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SSPRSettings_TypeDefinitionIndex = 4826u;
#pragma pack(push, 1)
struct SSPRSettings {
    using m_PlaneDir_e_u_FixedBuffer = ::UnityEngine::Rendering::SSPRSettings__m_PlaneDir_e_u_FixedBuffer;
    using m_PlanePos_e_u_FixedBuffer = ::UnityEngine::Rendering::SSPRSettings__m_PlanePos_e_u_FixedBuffer;
    ::System::Boolean Enabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 PlaneCount; // 0x4
    ::UnityEngine::Rendering::SSPRSettings__m_PlanePos_e_u_FixedBuffer PlanePos; // 0x8
    ::UnityEngine::Rendering::SSPRSettings__m_PlaneDir_e_u_FixedBuffer PlaneDir; // 0x38
    ::System::Int32 SSPRCS; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SSPRSettings) == 0x6C, "SSPRSettings size mismatch");
static_assert(offsetof(SSPRSettings, Enabled) == 0x0, "SSPRSettings.Enabled offset mismatch");
static_assert(offsetof(SSPRSettings, PlaneCount) == 0x4, "SSPRSettings.PlaneCount offset mismatch");
static_assert(offsetof(SSPRSettings, PlanePos) == 0x8, "SSPRSettings.PlanePos offset mismatch");
static_assert(offsetof(SSPRSettings, PlaneDir) == 0x38, "SSPRSettings.PlaneDir offset mismatch");
static_assert(offsetof(SSPRSettings, SSPRCS) == 0x68, "SSPRSettings.SSPRCS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
