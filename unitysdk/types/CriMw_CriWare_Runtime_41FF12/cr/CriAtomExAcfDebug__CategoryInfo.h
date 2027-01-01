#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomExAcfDebug__CategoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41811u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_groupNo = 0x0u;
    static constexpr ::std::size_t kField_id = 0x4u;
    static constexpr ::std::size_t kField_name = 0x8u;
    static constexpr ::std::size_t kField_numCueLimits = 0x10u;
    static constexpr ::std::size_t kField_volume = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExAcfDebug__CategoryInfo_TypeDefinitionIndex = 41811u;
#pragma pack(push, 1)
struct CriAtomExAcfDebug__CategoryInfo {
    ::System::UInt32 groupNo; // 0x0
    ::System::UInt32 id; // 0x4
    ::System::String* name; // 0x8
    ::System::UInt32 numCueLimits; // 0x10
    ::System::Single volume; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExAcfDebug__CategoryInfo) == 0x18, "CriAtomExAcfDebug__CategoryInfo size mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfo, groupNo) == 0x0, "CriAtomExAcfDebug__CategoryInfo.groupNo offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfo, id) == 0x4, "CriAtomExAcfDebug__CategoryInfo.id offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfo, name) == 0x8, "CriAtomExAcfDebug__CategoryInfo.name offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfo, numCueLimits) == 0x10, "CriAtomExAcfDebug__CategoryInfo.numCueLimits offset mismatch");
static_assert(offsetof(CriAtomExAcfDebug__CategoryInfo, volume) == 0x14, "CriAtomExAcfDebug__CategoryInfo.volume offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
