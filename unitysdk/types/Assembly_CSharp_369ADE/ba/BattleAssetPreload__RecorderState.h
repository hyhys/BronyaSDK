#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__RecorderState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62074u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleAssetPreload__RecorderState : ::System::Int32 {
    None = 0,
    PreRecordGroup = 1,
    PreRecordItem = 2,
    Loading = 3,
    Record = 4,
    Unload = 5,
    PostRecordItem = 6,
    PostRecordGroup = 7,
    Finish = 8,
};
static_assert(sizeof(BattleAssetPreload__RecorderState) == 0x4, "BattleAssetPreload__RecorderState enum size mismatch");
} // namespace RPG::Client
