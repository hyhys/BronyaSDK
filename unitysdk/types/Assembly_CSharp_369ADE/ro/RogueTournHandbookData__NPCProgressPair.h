#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueTournHandbookData__NPCProgressPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70798u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPCID = 0x0u;
    static constexpr ::std::size_t kField_Progress = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookData__NPCProgressPair_TypeDefinitionIndex = 70798u;
#pragma pack(push, 1)
struct RogueTournHandbookData__NPCProgressPair {
    ::System::UInt32 NPCID; // 0x0
    ::System::UInt32 Progress; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHandbookData__NPCProgressPair) == 0x8, "RogueTournHandbookData__NPCProgressPair size mismatch");
static_assert(offsetof(RogueTournHandbookData__NPCProgressPair, NPCID) == 0x0, "RogueTournHandbookData__NPCProgressPair.NPCID offset mismatch");
static_assert(offsetof(RogueTournHandbookData__NPCProgressPair, Progress) == 0x4, "RogueTournHandbookData__NPCProgressPair.Progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
