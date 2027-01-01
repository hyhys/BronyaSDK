#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawPuzzleRandomFloating__FloatingModeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83304u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JigsawPuzzleRandomFloating__FloatingModeEnum : ::System::Int32 {
    None = 0,
    FloatingUpAndDown = 1,
    Reset = 2,
};
static_assert(sizeof(JigsawPuzzleRandomFloating__FloatingModeEnum) == 0x4, "JigsawPuzzleRandomFloating__FloatingModeEnum enum size mismatch");
} // namespace RPG::Client::Prop
