#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct DoActionHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44954u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DoActionHint : ::System::Int32 {
    None = 0,
    DoOnInit = 1,
    PlayerInteract = 2,
};
static_assert(sizeof(DoActionHint) == 0x4, "DoActionHint enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
