#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEffectManager__FieldEffectBudgetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerEffectParams = 0x0u;
    static constexpr ::std::size_t kField_Budget = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectManager__FieldEffectBudgetInfo_TypeDefinitionIndex = 73022u;
#pragma pack(push, 1)
struct MonoEffectManager__FieldEffectBudgetInfo {
    ::RPG::Client::TriggerEffectParams* TriggerEffectParams; // 0x0
    ::System::Single Budget; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectManager__FieldEffectBudgetInfo) == 0x10, "MonoEffectManager__FieldEffectBudgetInfo size mismatch");
static_assert(offsetof(MonoEffectManager__FieldEffectBudgetInfo, TriggerEffectParams) == 0x0, "MonoEffectManager__FieldEffectBudgetInfo.TriggerEffectParams offset mismatch");
static_assert(offsetof(MonoEffectManager__FieldEffectBudgetInfo, Budget) == 0x8, "MonoEffectManager__FieldEffectBudgetInfo.Budget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
