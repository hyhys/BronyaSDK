#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierDispelFilterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25814u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierDispelFilterType : ::System::Int32 {
    OnlyDispel = 0,
    OnlyNonDispel = 1,
    AnyStatus = 2,
};
static_assert(sizeof(ModifierDispelFilterType) == 0x4, "ModifierDispelFilterType enum size mismatch");
} // namespace RPG::GameCore
