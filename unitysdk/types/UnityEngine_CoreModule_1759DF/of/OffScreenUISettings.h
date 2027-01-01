#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/of/OffScreenUISettings__m_RTIIDs_e_u_FixedBuffe.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/of/OffScreenUISettings__m_WorldSpace_e_u_FixedB.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct OffScreenUISettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4848u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enabled = 0x0u;
    static constexpr ::std::size_t kField_RTIIDs = 0x4u;
    static constexpr ::std::size_t kField_WorldSpace = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OffScreenUISettings_TypeDefinitionIndex = 4848u;
#pragma pack(push, 1)
struct OffScreenUISettings {
    using m_RTIIDs_e_u_FixedBuffer = ::UnityEngine::Rendering::OffScreenUISettings__m_RTIIDs_e_u_FixedBuffer;
    using m_WorldSpace_e_u_FixedBuffer = ::UnityEngine::Rendering::OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer;
    ::System::Boolean Enabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Rendering::OffScreenUISettings__m_RTIIDs_e_u_FixedBuffer RTIIDs; // 0x4
    ::UnityEngine::Rendering::OffScreenUISettings__m_WorldSpace_e_u_FixedBuffer WorldSpace; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OffScreenUISettings) == 0x18, "OffScreenUISettings size mismatch");
static_assert(offsetof(OffScreenUISettings, Enabled) == 0x0, "OffScreenUISettings.Enabled offset mismatch");
static_assert(offsetof(OffScreenUISettings, RTIIDs) == 0x4, "OffScreenUISettings.RTIIDs offset mismatch");
static_assert(offsetof(OffScreenUISettings, WorldSpace) == 0x14, "OffScreenUISettings.WorldSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
