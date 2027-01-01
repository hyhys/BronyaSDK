#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShieldModifyFormulaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShieldModifyFormulaType : ::System::Int32 {
    Default = 0,
    ByMaxShieldPercentage = 1,
    AddWithProperty = 2,
};
static_assert(sizeof(ShieldModifyFormulaType) == 0x4, "ShieldModifyFormulaType enum size mismatch");
} // namespace RPG::GameCore
