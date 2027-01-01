#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct BoxmanPuzzlePlayerInBoardState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83520u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoxmanPuzzlePlayerInBoardState : ::System::Int32 {
    Unknown = 0,
    Inside = 1,
    Outside = 2,
};
static_assert(sizeof(BoxmanPuzzlePlayerInBoardState) == 0x4, "BoxmanPuzzlePlayerInBoardState enum size mismatch");
} // namespace RPG::Client::Prop
