#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DestroyRootPuzzleChessType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83189u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DestroyRootPuzzleChessType : ::System::Int32 {
    None = 0,
    Launcher = 1,
    Refractor = 2,
    Core = 3,
    Block = 4,
};
static_assert(sizeof(DestroyRootPuzzleChessType) == 0x4, "DestroyRootPuzzleChessType enum size mismatch");
} // namespace RPG::Client::Prop
