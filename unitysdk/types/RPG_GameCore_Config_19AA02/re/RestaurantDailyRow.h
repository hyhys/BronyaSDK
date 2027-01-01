#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTDAILYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA80910)
#define RPG_GAMECORE_RESTAURANTDAILYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA803C0)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantDailyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11742u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RecommendRecipeList = 0x10u;
    static constexpr ::std::size_t kField_SpecialCustomerMapList = 0x18u;
    static constexpr ::std::size_t kField_RandomEventTypeList = 0x20u;
    static constexpr ::std::size_t kField_WaveConfig = 0x28u;
    static constexpr ::std::size_t kField_Tips = 0x30u;
    static constexpr ::std::size_t kField_StartMessageID = 0x40u;
    static constexpr ::std::size_t kField_ShareCropsRewardID = 0x44u;
    static constexpr ::std::size_t kField_LockRestaurantMission = 0x48u;
    static constexpr ::std::size_t kField_IsLoop = 0x4Cu;
    static constexpr ::std::size_t kField_DayID = 0x50u;
    static constexpr ::std::size_t kField_RandomEventNumber = 0x54u;
    static constexpr ::std::size_t kField_BeginMainPageMission = 0x58u;
    static constexpr ::std::size_t kField_FestivalID = 0x5Cu;
    static constexpr ::std::size_t kField_LockNextDayMission = 0x60u;
    static constexpr ::std::size_t kField_OrderTableID = 0x64u;
    static constexpr ::std::size_t kField_ProgressID = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA80910u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA803C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantDailyRow_TypeDefinitionIndex = 11742u;
#pragma pack(push, 1)
class RestaurantDailyRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RecommendRecipeList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* SpecialCustomerMapList; // 0x18
    ::Il2CppArray<::RPG::GameCore::RestaurantNormalEventType>* RandomEventTypeList; // 0x20
    ::System::String* WaveConfig; // 0x28
    ::RPG::Client::TextID Tips; // 0x30
    ::System::UInt32 StartMessageID; // 0x40
    ::System::UInt32 ShareCropsRewardID; // 0x44
    ::System::UInt32 LockRestaurantMission; // 0x48
    ::System::Boolean IsLoop; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 DayID; // 0x50
    ::System::UInt32 RandomEventNumber; // 0x54
    ::System::UInt32 BeginMainPageMission; // 0x58
    ::System::UInt32 FestivalID; // 0x5C
    ::System::UInt32 LockNextDayMission; // 0x60
    ::System::UInt32 OrderTableID; // 0x64
    ::System::UInt32 ProgressID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA80910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTDAILYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTDAILYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantDailyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA803C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantDailyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTDAILYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantDailyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTDAILYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantDailyRow) == 0x70, "RestaurantDailyRow size mismatch");
static_assert(offsetof(RestaurantDailyRow, RecommendRecipeList) == 0x10, "RestaurantDailyRow.RecommendRecipeList offset mismatch");
static_assert(offsetof(RestaurantDailyRow, SpecialCustomerMapList) == 0x18, "RestaurantDailyRow.SpecialCustomerMapList offset mismatch");
static_assert(offsetof(RestaurantDailyRow, RandomEventTypeList) == 0x20, "RestaurantDailyRow.RandomEventTypeList offset mismatch");
static_assert(offsetof(RestaurantDailyRow, WaveConfig) == 0x28, "RestaurantDailyRow.WaveConfig offset mismatch");
static_assert(offsetof(RestaurantDailyRow, Tips) == 0x30, "RestaurantDailyRow.Tips offset mismatch");
static_assert(offsetof(RestaurantDailyRow, StartMessageID) == 0x40, "RestaurantDailyRow.StartMessageID offset mismatch");
static_assert(offsetof(RestaurantDailyRow, ShareCropsRewardID) == 0x44, "RestaurantDailyRow.ShareCropsRewardID offset mismatch");
static_assert(offsetof(RestaurantDailyRow, LockRestaurantMission) == 0x48, "RestaurantDailyRow.LockRestaurantMission offset mismatch");
static_assert(offsetof(RestaurantDailyRow, IsLoop) == 0x4C, "RestaurantDailyRow.IsLoop offset mismatch");
static_assert(offsetof(RestaurantDailyRow, DayID) == 0x50, "RestaurantDailyRow.DayID offset mismatch");
static_assert(offsetof(RestaurantDailyRow, RandomEventNumber) == 0x54, "RestaurantDailyRow.RandomEventNumber offset mismatch");
static_assert(offsetof(RestaurantDailyRow, BeginMainPageMission) == 0x58, "RestaurantDailyRow.BeginMainPageMission offset mismatch");
static_assert(offsetof(RestaurantDailyRow, FestivalID) == 0x5C, "RestaurantDailyRow.FestivalID offset mismatch");
static_assert(offsetof(RestaurantDailyRow, LockNextDayMission) == 0x60, "RestaurantDailyRow.LockNextDayMission offset mismatch");
static_assert(offsetof(RestaurantDailyRow, OrderTableID) == 0x64, "RestaurantDailyRow.OrderTableID offset mismatch");
static_assert(offsetof(RestaurantDailyRow, ProgressID) == 0x68, "RestaurantDailyRow.ProgressID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
