#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78442u;
    static constexpr ::std::size_t kSize = 0x3u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HasAvailableInstance = 0x0u;
    static constexpr ::std::size_t kField_HasCdInstance = 0x1u;
    static constexpr ::std::size_t kField_HasLockedInstance = 0x2u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary_TypeDefinitionIndex = 78442u;
#pragma pack(push, 1)
struct BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary {
    ::System::Boolean HasAvailableInstance; // 0x0
    ::System::Boolean HasCdInstance; // 0x1
    ::System::Boolean HasLockedInstance; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary) == 0x3, "BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary size mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary, HasAvailableInstance) == 0x0, "BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary.HasAvailableInstance offset mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary, HasCdInstance) == 0x1, "BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary.HasCdInstance offset mismatch");
static_assert(offsetof(BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary, HasLockedInstance) == 0x2, "BlindBoxTradeOrderRepository__PetTradeAvailabilitySummary.HasLockedInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
