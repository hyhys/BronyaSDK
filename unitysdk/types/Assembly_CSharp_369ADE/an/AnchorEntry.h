#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/an/AnchorType.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct AnchorEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorID = 0x0u;
    static constexpr ::std::size_t kField_Type = 0x4u;
    static constexpr ::std::size_t kField_AttachPoint = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnchorEntry_TypeDefinitionIndex = 81667u;
#pragma pack(push, 1)
struct AnchorEntry {
    ::System::UInt32 AnchorID; // 0x0
    ::RPG::Client::LittleGame::ComicDessert::AnchorType Type; // 0x4
    ::UnityEngine::Transform* AttachPoint; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnchorEntry) == 0x10, "AnchorEntry size mismatch");
static_assert(offsetof(AnchorEntry, AnchorID) == 0x0, "AnchorEntry.AnchorID offset mismatch");
static_assert(offsetof(AnchorEntry, Type) == 0x4, "AnchorEntry.Type offset mismatch");
static_assert(offsetof(AnchorEntry, AttachPoint) == 0x8, "AnchorEntry.AttachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
