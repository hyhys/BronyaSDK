#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FormulaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14358u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FormulaType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Sepcial = 2,
    SelectedRelic = 3,
};
static_assert(sizeof(FormulaType) == 0x4, "FormulaType enum size mismatch");
} // namespace RPG::GameCore
