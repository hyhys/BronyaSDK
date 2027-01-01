#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LCEANMDMFNF__RF_GameInfoComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38669u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LCEANMDMFNF__RF_GameInfoComponent : ::System::Byte {
    StageID = 1u,
    GameState = 2u,
    GameMode = 4u,
    StateStartServerTick = 8u,
    Max = 15u,
};
static_assert(sizeof(LCEANMDMFNF__RF_GameInfoComponent) == 0x1, "LCEANMDMFNF__RF_GameInfoComponent enum size mismatch");
