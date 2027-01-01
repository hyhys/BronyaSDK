#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DynamicStringContextScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25923u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DynamicStringContextScope : ::System::Int32 {
    Context = 0,
    ContextTaskTemplate = 1,
    ContextAbility = 2,
    ContextModifier = 3,
    ContextOwner = 4,
};
static_assert(sizeof(DynamicStringContextScope) == 0x4, "DynamicStringContextScope enum size mismatch");
} // namespace RPG::GameCore
