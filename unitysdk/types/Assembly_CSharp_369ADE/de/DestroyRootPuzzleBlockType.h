#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DestroyRootPuzzleBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83190u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DestroyRootPuzzleBlockType : ::System::Int32 {
    Normal = 0,
    Trail = 1,
};
static_assert(sizeof(DestroyRootPuzzleBlockType) == 0x4, "DestroyRootPuzzleBlockType enum size mismatch");
} // namespace RPG::Client::Prop
