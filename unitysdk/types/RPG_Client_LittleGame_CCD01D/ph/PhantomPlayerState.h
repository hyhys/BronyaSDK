#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PhantomPlayerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45056u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhantomPlayerState : ::System::Int32 {
    LoadingAsset = 0,
    LoadingView = 1,
    Playing = 2,
    PendingDestroy = 3,
    Destroying = 4,
    TriggerReplay = 5,
    ReplayFadeOut = 6,
    ReplayFadeIn = 7,
};
static_assert(sizeof(PhantomPlayerState) == 0x4, "PhantomPlayerState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
