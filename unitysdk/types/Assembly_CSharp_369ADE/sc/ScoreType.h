#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim::MiniGameNotify {
namespace offsets {
struct ScoreType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80823u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScoreType : ::System::Int32 {
    Normal = 0,
    Gold = 1,
};
static_assert(sizeof(ScoreType) == 0x4, "ScoreType enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim::MiniGameNotify
