#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelValueCalculateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16425u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelValueCalculateType : ::System::Int32 {
    None = 0,
    Add = 1,
    Mul = 2,
    Pow = 3,
};
static_assert(sizeof(ChimeraDuelValueCalculateType) == 0x4, "ChimeraDuelValueCalculateType enum size mismatch");
} // namespace RPG::GameCore
