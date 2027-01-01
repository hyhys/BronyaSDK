#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct RendererMoveReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44925u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RendererMoveReason : ::System::Int32 {
    None = 0,
    Action = 2,
    DestructibleProp = 4,
    WindowStage = 8,
    SpikeTrap = 16,
};
static_assert(sizeof(RendererMoveReason) == 0x4, "RendererMoveReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
