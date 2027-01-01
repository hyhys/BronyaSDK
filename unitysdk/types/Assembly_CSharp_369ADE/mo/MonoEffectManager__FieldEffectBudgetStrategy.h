#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectManager__FieldEffectBudgetStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73020u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEffectManager__FieldEffectBudgetStrategy : ::System::Int32 {
    None = 0,
    SwitchLod = 1,
    Hide = 2,
};
static_assert(sizeof(MonoEffectManager__FieldEffectBudgetStrategy) == 0x4, "MonoEffectManager__FieldEffectBudgetStrategy enum size mismatch");
} // namespace RPG::Client
