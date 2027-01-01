#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__AisacControlInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41813u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_id = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__AisacControlInfo_TypeDefinitionIndex = 41813u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__AisacControlInfo {
    ::System::String* name; // 0x0
    ::System::UInt32 id; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__AisacControlInfo) == 0x10, "CriAtomExAcfDebug__AisacControlInfo size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__AisacControlInfo, name) == 0x0, "CriAtomExAcfDebug__AisacControlInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__AisacControlInfo, id) == 0x8, "CriAtomExAcfDebug__AisacControlInfo.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
