#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraPreparationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83117u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraPreparationState : ::System::Int32 {
    None = 0,
    Entrance = 1,
    Goals = 2,
    GoalsToNewMembers = 3,
    NewMembers = 4,
    Arrangement = 5,
    EndlessHint = 6,
    Gallery = 7,
};
static_assert(sizeof(ChimeraPreparationState) == 0x4, "ChimeraPreparationState enum size mismatch");
} // namespace RPG::Client::Prop
