#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FDRIStateMaskEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17502u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FDRIStateMaskEnum : ::System::Int32 {
    A = 1,
    B = 2,
    C = 4,
    D = 8,
    E = 16,
    F = 32,
    G = 64,
    H = 128,
    All = 255,
};
static_assert(sizeof(FDRIStateMaskEnum) == 0x4, "FDRIStateMaskEnum enum size mismatch");
} // namespace RPG::GameCore
