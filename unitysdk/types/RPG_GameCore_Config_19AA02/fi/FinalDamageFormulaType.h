#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FinalDamageFormulaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25758u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FinalDamageFormulaType : ::System::Int32 {
    ByDefault = 0,
    ByPureDamage = 1,
    ByBaseDamage = 2,
};
static_assert(sizeof(FinalDamageFormulaType) == 0x4, "FinalDamageFormulaType enum size mismatch");
} // namespace RPG::GameCore
