#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx3dTransceiver__Config_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41647u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reserved = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx3dTransceiver__Config_TypeDefinitionIndex = 41647u;
#pragma pack(push, 1)
struct CriAtomEx3dTransceiver__Config {
    ::System::Int32 reserved; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx3dTransceiver__Config) == 0x4, "CriAtomEx3dTransceiver__Config size mismatch");
static_assert(offsetof(CriAtomEx3dTransceiver__Config, reserved) == 0x0, "CriAtomEx3dTransceiver__Config.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
