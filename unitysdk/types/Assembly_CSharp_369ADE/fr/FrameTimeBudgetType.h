#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FrameTimeBudgetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74301u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameTimeBudgetType : ::System::Int32 {
    Shared = 0,
    AssetMgr = 1,
    GameObjectPool = 2,
    GameObjectPoolPreReset = 3,
    StreamingUpdate = 4,
    StreamingLoad = 5,
    StreamingFading = 6,
    AdvAsyncProcessor = 7,
    GroupUnload = 8,
    BattlePreloadPoolRearrange = 9,
    ConfigDataPoolTick = 10,
    Count = 11,
};
static_assert(sizeof(FrameTimeBudgetType) == 0x4, "FrameTimeBudgetType enum size mismatch");
} // namespace RPG::Client
