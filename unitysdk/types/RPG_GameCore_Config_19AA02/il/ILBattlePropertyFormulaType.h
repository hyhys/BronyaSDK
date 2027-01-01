#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ILBattlePropertyFormulaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14297u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ILBattlePropertyFormulaType : ::System::Int32 {
    Linear = 0,
};
static_assert(sizeof(ILBattlePropertyFormulaType) == 0x4, "ILBattlePropertyFormulaType enum size mismatch");
} // namespace RPG::GameCore
