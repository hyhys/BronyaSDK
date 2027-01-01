#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTTRADEORDERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA87450)
#define RPG_GAMECORE_RESTAURANTTRADEORDERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA87150)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantTradeOrderRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11770u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CostProductMap = 0x10u;
    static constexpr ::std::size_t kField_UnlockIDList = 0x18u;
    static constexpr ::std::size_t kField_RewardProductMap = 0x20u;
    static constexpr ::std::size_t kField_CustomerID = 0x28u;
    static constexpr ::std::size_t kField_DurationDays = 0x2Cu;
    static constexpr ::std::size_t kField_Detail = 0x30u;
    static constexpr ::std::size_t kField_OrderID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA87450u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA87150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantTradeOrderRow_TypeDefinitionIndex = 11770u;
#pragma pack(push, 1)
class RestaurantTradeOrderRow : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CostProductMap; // 0x10
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* RewardProductMap; // 0x20
    ::System::UInt32 CustomerID; // 0x28
    ::System::UInt32 DurationDays; // 0x2C
    ::RPG::Client::TextID Detail; // 0x30
    ::System::UInt32 OrderID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA87450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTTRADEORDERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTTRADEORDERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantTradeOrderRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA87150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantTradeOrderRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTTRADEORDERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantTradeOrderRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTTRADEORDERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantTradeOrderRow) == 0x48, "RestaurantTradeOrderRow size mismatch");
static_assert(offsetof(RestaurantTradeOrderRow, CostProductMap) == 0x10, "RestaurantTradeOrderRow.CostProductMap offset mismatch");
static_assert(offsetof(RestaurantTradeOrderRow, UnlockIDList) == 0x18, "RestaurantTradeOrderRow.UnlockIDList offset mismatch");
static_assert(offsetof(RestaurantTradeOrderRow, RewardProductMap) == 0x20, "RestaurantTradeOrderRow.RewardProductMap offset mismatch");
static_assert(offsetof(RestaurantTradeOrderRow, CustomerID) == 0x28, "RestaurantTradeOrderRow.CustomerID offset mismatch");
static_assert(offsetof(RestaurantTradeOrderRow, DurationDays) == 0x2C, "RestaurantTradeOrderRow.DurationDays offset mismatch");
static_assert(offsetof(RestaurantTradeOrderRow, Detail) == 0x30, "RestaurantTradeOrderRow.Detail offset mismatch");
static_assert(offsetof(RestaurantTradeOrderRow, OrderID) == 0x40, "RestaurantTradeOrderRow.OrderID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
