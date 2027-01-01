#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChaseNPCInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82864u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_npcID = 0x0u;
    static constexpr ::std::size_t kField_uniqueName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChaseNPCInfo_TypeDefinitionIndex = 82864u;
#pragma pack(push, 1)
struct ChaseNPCInfo {
    ::System::UInt32 npcID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* uniqueName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChaseNPCInfo) == 0x10, "ChaseNPCInfo size mismatch");
static_assert(offsetof(ChaseNPCInfo, npcID) == 0x0, "ChaseNPCInfo.npcID offset mismatch");
static_assert(offsetof(ChaseNPCInfo, uniqueName) == 0x8, "ChaseNPCInfo.uniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
