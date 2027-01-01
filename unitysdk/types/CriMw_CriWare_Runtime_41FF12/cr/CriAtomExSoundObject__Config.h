#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExSoundObject__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41698u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableVoiceLimitScope = 0x0u;
    static constexpr ::std::size_t kField_enableCategoryCueLimitScope = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExSoundObject__Config_TypeDefinitionIndex = 41698u;
#pragma pack(push, 1)
struct CriAtomExSoundObject__Config {
    ::System::Boolean enableVoiceLimitScope; // 0x0
    ::System::Boolean enableCategoryCueLimitScope; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExSoundObject__Config) == 0x2, "CriAtomExSoundObject__Config size mismatch");
static_assert(offsetof(CriAtomExSoundObject__Config, enableVoiceLimitScope) == 0x0, "CriAtomExSoundObject__Config.enableVoiceLimitScope offset mismatch");
static_assert(offsetof(CriAtomExSoundObject__Config, enableCategoryCueLimitScope) == 0x1, "CriAtomExSoundObject__Config.enableCategoryCueLimitScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
