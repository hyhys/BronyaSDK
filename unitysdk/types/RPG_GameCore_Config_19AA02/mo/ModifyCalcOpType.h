#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifyCalcOpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13972u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifyCalcOpType : ::System::Int32 {
    Set = 1,
    Add = 2,
    Mul = 3,
};
static_assert(sizeof(ModifyCalcOpType) == 0x4, "ModifyCalcOpType enum size mismatch");
} // namespace RPG::GameCore
