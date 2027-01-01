#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameValueCalculateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25680u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameValueCalculateType : ::System::Int32 {
    Add = 0,
    Sub = 1,
    Mul = 2,
    Div = 3,
};
static_assert(sizeof(LittleGameValueCalculateType) == 0x4, "LittleGameValueCalculateType enum size mismatch");
} // namespace RPG::GameCore
