#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ParamExprType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17862u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParamExprType : ::System::Int32 {
    Unknown = 0,
    Add = 1,
    Sub = 2,
    Mul = 3,
    Max = 4,
    Min = 5,
    Div = 6,
    Mod = 7,
};
static_assert(sizeof(ParamExprType) == 0x4, "ParamExprType enum size mismatch");
} // namespace RPG::GameCore
