#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct DishAnchorGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DishID = 0x0u;
    static constexpr ::std::size_t kField_Anchors = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DishAnchorGroup_TypeDefinitionIndex = 81666u;
#pragma pack(push, 1)
struct DishAnchorGroup {
    ::System::UInt32 DishID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppList<::RPG::Client::LittleGame::ComicDessert::AnchorEntry>* Anchors; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DishAnchorGroup) == 0x10, "DishAnchorGroup size mismatch");
static_assert(offsetof(DishAnchorGroup, DishID) == 0x0, "DishAnchorGroup.DishID offset mismatch");
static_assert(offsetof(DishAnchorGroup, Anchors) == 0x8, "DishAnchorGroup.Anchors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
