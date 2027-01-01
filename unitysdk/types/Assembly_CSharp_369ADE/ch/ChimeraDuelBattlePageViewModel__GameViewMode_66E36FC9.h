#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelBattlePageViewModel__GameViewModel__ExitModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66020u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelBattlePageViewModel__GameViewModel__ExitModeType : ::System::Int32 {
    None = 0,
    Session = 1,
    Challenge = 2,
};
static_assert(sizeof(ChimeraDuelBattlePageViewModel__GameViewModel__ExitModeType) == 0x4, "ChimeraDuelBattlePageViewModel__GameViewModel__ExitModeType enum size mismatch");
} // namespace RPG::Client
