#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatType.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct StatusViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79061u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatType = 0x0u;
    static constexpr ::std::size_t kField_StatConfigRow = 0x8u;
    static constexpr ::std::size_t kField_Value = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StatusViewData_TypeDefinitionIndex = 79061u;
#pragma pack(push, 1)
struct StatusViewData {
    ::RPG::GameCore::HipplenStatType StatType; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::ActivityHipplenStatConfigRow* StatConfigRow; // 0x8
    ::System::Int32 Value; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StatusViewData) == 0x18, "StatusViewData size mismatch");
static_assert(offsetof(StatusViewData, StatType) == 0x0, "StatusViewData.StatType offset mismatch");
static_assert(offsetof(StatusViewData, StatConfigRow) == 0x8, "StatusViewData.StatConfigRow offset mismatch");
static_assert(offsetof(StatusViewData, Value) == 0x10, "StatusViewData.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
