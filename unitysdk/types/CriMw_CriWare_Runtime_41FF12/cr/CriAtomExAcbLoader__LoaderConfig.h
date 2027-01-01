#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcbLoader__LoaderConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41655u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shouldLoadAwbOnMemory = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcbLoader__LoaderConfig_TypeDefinitionIndex = 41655u;
#pragma pack(push, 1)
struct CriAtomExAcbLoader__LoaderConfig {
    ::System::Boolean shouldLoadAwbOnMemory; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcbLoader__LoaderConfig) == 0x1, "CriAtomExAcbLoader__LoaderConfig size mismatch");
static_assert(offsetof(CriAtomExAcbLoader__LoaderConfig, shouldLoadAwbOnMemory) == 0x0, "CriAtomExAcbLoader__LoaderConfig.shouldLoadAwbOnMemory offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
