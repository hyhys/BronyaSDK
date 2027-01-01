#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ParamUnaryExprType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParamUnaryExprType : ::System::Int32 {
    Unknown = 0,
    Negative = 1,
    Abs = 2,
};
static_assert(sizeof(ParamUnaryExprType) == 0x4, "ParamUnaryExprType enum size mismatch");
} // namespace RPG::GameCore
