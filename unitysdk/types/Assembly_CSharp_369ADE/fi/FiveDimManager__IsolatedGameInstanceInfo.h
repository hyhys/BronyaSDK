#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FiveDimManager__IsolatedGameInstanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62986u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x0u;
    static constexpr ::std::size_t kField_InstanceID = 0x4u;
    static constexpr ::std::size_t kField_ShowSameGroupEntities = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimManager__IsolatedGameInstanceInfo_TypeDefinitionIndex = 62986u;
#pragma pack(push, 1)
struct FiveDimManager__IsolatedGameInstanceInfo {
    ::System::UInt32 GroupID; // 0x0
    ::System::UInt32 InstanceID; // 0x4
    ::System::Boolean ShowSameGroupEntities; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimManager__IsolatedGameInstanceInfo) == 0xC, "FiveDimManager__IsolatedGameInstanceInfo size mismatch");
static_assert(offsetof(FiveDimManager__IsolatedGameInstanceInfo, GroupID) == 0x0, "FiveDimManager__IsolatedGameInstanceInfo.GroupID offset mismatch");
static_assert(offsetof(FiveDimManager__IsolatedGameInstanceInfo, InstanceID) == 0x4, "FiveDimManager__IsolatedGameInstanceInfo.InstanceID offset mismatch");
static_assert(offsetof(FiveDimManager__IsolatedGameInstanceInfo, ShowSameGroupEntities) == 0x8, "FiveDimManager__IsolatedGameInstanceInfo.ShowSameGroupEntities offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
