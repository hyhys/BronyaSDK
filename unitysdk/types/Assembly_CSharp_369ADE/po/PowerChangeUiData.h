#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct PowerChangeUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79002u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurPower = 0x0u;
    static constexpr ::std::size_t kField_ChangedPower = 0x18u;
    static constexpr ::std::size_t kField_NeedShowToast = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PowerChangeUiData_TypeDefinitionIndex = 79002u;
#pragma pack(push, 1)
struct PowerChangeUiData {
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal CurPower; // 0x0
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal ChangedPower; // 0x18
    ::System::Boolean NeedShowToast; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PowerChangeUiData) == 0x38, "PowerChangeUiData size mismatch");
static_assert(offsetof(PowerChangeUiData, CurPower) == 0x0, "PowerChangeUiData.CurPower offset mismatch");
static_assert(offsetof(PowerChangeUiData, ChangedPower) == 0x18, "PowerChangeUiData.ChangedPower offset mismatch");
static_assert(offsetof(PowerChangeUiData, NeedShowToast) == 0x30, "PowerChangeUiData.NeedShowToast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
