#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueHandbookModule__NPCProgressPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70520u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPCID = 0x0u;
    static constexpr ::std::size_t kField_Progress = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandbookModule__NPCProgressPair_TypeDefinitionIndex = 70520u;
#pragma pack(push, 1)
struct RogueHandbookModule__NPCProgressPair {
    ::System::UInt32 NPCID; // 0x0
    ::System::UInt32 Progress; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandbookModule__NPCProgressPair) == 0x8, "RogueHandbookModule__NPCProgressPair size mismatch");
static_assert(offsetof(RogueHandbookModule__NPCProgressPair, NPCID) == 0x0, "RogueHandbookModule__NPCProgressPair.NPCID offset mismatch");
static_assert(offsetof(RogueHandbookModule__NPCProgressPair, Progress) == 0x4, "RogueHandbookModule__NPCProgressPair.Progress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
