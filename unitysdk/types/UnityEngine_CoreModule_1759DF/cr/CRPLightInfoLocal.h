#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightVolumeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPLightInfoLocal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4884u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LightVolumeData = 0x0u;
    static constexpr ::std::size_t kField_CharColor = 0x128u;
    static constexpr ::std::size_t kField_m_CharacterLocalMainLightColor1 = 0x138u;
    static constexpr ::std::size_t kField_m_CharacterLocalMainLightColor2 = 0x148u;
    static constexpr ::std::size_t kField_m_CharacterLocalMainLightDark = 0x158u;
    static constexpr ::std::size_t kField_m_CharacterLocalMainLightDark1 = 0x168u;
    static constexpr ::std::size_t kField_m_CharacterLocalMainLightPack2 = 0x178u;
    static constexpr ::std::size_t kField_m_CharacterLocalMainLightPack3 = 0x188u;
    static constexpr ::std::size_t kField_m_CharacterLocalMainLightPack4 = 0x198u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightInfoLocal_TypeDefinitionIndex = 4884u;
#pragma pack(push, 1)
struct CRPLightInfoLocal {
    ::UnityEngine::Rendering::LightVolumeInfo LightVolumeData; // 0x0
    ::UnityEngine::Color CharColor; // 0x128
    ::UnityEngine::Vector4 m_CharacterLocalMainLightColor1; // 0x138
    ::UnityEngine::Vector4 m_CharacterLocalMainLightColor2; // 0x148
    ::UnityEngine::Vector4 m_CharacterLocalMainLightDark; // 0x158
    ::UnityEngine::Vector4 m_CharacterLocalMainLightDark1; // 0x168
    ::UnityEngine::Vector4 m_CharacterLocalMainLightPack2; // 0x178
    ::UnityEngine::Vector4 m_CharacterLocalMainLightPack3; // 0x188
    ::UnityEngine::Vector4 m_CharacterLocalMainLightPack4; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightInfoLocal) == 0x1A8, "CRPLightInfoLocal size mismatch");
static_assert(offsetof(CRPLightInfoLocal, LightVolumeData) == 0x0, "CRPLightInfoLocal.LightVolumeData offset mismatch");
static_assert(offsetof(CRPLightInfoLocal, CharColor) == 0x128, "CRPLightInfoLocal.CharColor offset mismatch");
static_assert(offsetof(CRPLightInfoLocal, m_CharacterLocalMainLightColor1) == 0x138, "CRPLightInfoLocal.m_CharacterLocalMainLightColor1 offset mismatch");
static_assert(offsetof(CRPLightInfoLocal, m_CharacterLocalMainLightColor2) == 0x148, "CRPLightInfoLocal.m_CharacterLocalMainLightColor2 offset mismatch");
static_assert(offsetof(CRPLightInfoLocal, m_CharacterLocalMainLightDark) == 0x158, "CRPLightInfoLocal.m_CharacterLocalMainLightDark offset mismatch");
static_assert(offsetof(CRPLightInfoLocal, m_CharacterLocalMainLightDark1) == 0x168, "CRPLightInfoLocal.m_CharacterLocalMainLightDark1 offset mismatch");
static_assert(offsetof(CRPLightInfoLocal, m_CharacterLocalMainLightPack2) == 0x178, "CRPLightInfoLocal.m_CharacterLocalMainLightPack2 offset mismatch");
static_assert(offsetof(CRPLightInfoLocal, m_CharacterLocalMainLightPack3) == 0x188, "CRPLightInfoLocal.m_CharacterLocalMainLightPack3 offset mismatch");
static_assert(offsetof(CRPLightInfoLocal, m_CharacterLocalMainLightPack4) == 0x198, "CRPLightInfoLocal.m_CharacterLocalMainLightPack4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
