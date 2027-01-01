#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PuzzleOptionUIUtilType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PuzzleOptionUIUtilType : ::System::Int32 {
    MazeMainPage = 0,
    TalkDialog = 1,
};
static_assert(sizeof(PuzzleOptionUIUtilType) == 0x4, "PuzzleOptionUIUtilType enum size mismatch");
} // namespace RPG::Client::Prop
