#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE11F100)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xE11F110)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE11F900)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_INITQUEST_OFFSET UNITYSDK_OFFSET(0xE127E40)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKEDFOODCNT_OFFSET UNITYSDK_OFFSET(0xE128280)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKINGRECIPECNT_OFFSET UNITYSDK_OFFSET(0xE128540)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKABLEFOODCNT_OFFSET UNITYSDK_OFFSET(0xE128770)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKABLEFOODCNT_OFFSET_2 UNITYSDK_OFFSET(0xE128830)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_HASPREFECTFOOD_OFFSET UNITYSDK_OFFSET(0xE128B20)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_ADDCUSTOMERBYSELECTEVENT_OFFSET UNITYSDK_OFFSET(0xE128D00)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_EATENCUSTOMER_OFFSET UNITYSDK_OFFSET(0xE128F00)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_EATENCUSTOMER_OFFSET UNITYSDK_OFFSET(0xE128F10)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_TOTALCUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE128F20)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_TOTALCUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE128F30)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_NOSERVERCUSTOMER_OFFSET UNITYSDK_OFFSET(0xE128F40)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_NOSERVERCUSTOMER_OFFSET UNITYSDK_OFFSET(0xE128F50)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_LOSTCUSTOMER_OFFSET UNITYSDK_OFFSET(0xE128F60)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_PROFITQUEST_OFFSET UNITYSDK_OFFSET(0xE128FC0)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_PROFITQUEST_OFFSET UNITYSDK_OFFSET(0xE128FD0)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_GUIDEQUEST_OFFSET UNITYSDK_OFFSET(0xE128FE0)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_GUIDEQUEST_OFFSET UNITYSDK_OFFSET(0xE128FF0)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_SKILLUSECNT_OFFSET UNITYSDK_OFFSET(0xE129000)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_SKILLUSECNT_OFFSET UNITYSDK_OFFSET(0xE129010)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_REQUESTINFOCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE129020)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_REQUESTINFOCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE129030)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_MAXTIME_OFFSET UNITYSDK_OFFSET(0xE129040)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_MAXTIME_OFFSET UNITYSDK_OFFSET(0xE129050)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_COSTTIME_OFFSET UNITYSDK_OFFSET(0xE129060)
#define RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_COSTTIME_OFFSET UNITYSDK_OFFSET(0xE129070)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantManageGameplayModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66367u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GuideQuest_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProfitQuest_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RequestInfoCollector_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_OrderQueue = 0x28u;
    static constexpr ::std::size_t kField_ViewModel = 0x30u;
    static constexpr ::std::size_t kField_PendingDeliverFoodList = 0x38u;
    static constexpr ::std::size_t kField_CookUsedItemDict = 0x40u;
    static constexpr ::std::size_t kField_CookingOrderList = 0x48u;
    static constexpr ::std::size_t kField_UsedItemDict = 0x50u;
    static constexpr ::std::size_t kField_FoodList = 0x58u;
    static constexpr ::std::size_t kField_DeliverCustomerRecipeInfos = 0x60u;
    static constexpr ::std::size_t kField_m_CostTime_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_MaxTime_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_SkillUseCnt_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_TotalCustomerCnt_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_DrinkCount = 0x78u;
    static constexpr ::std::size_t kField_TotalDrinkCount = 0x7Cu;
    static constexpr ::std::size_t kField_m_EatenCustomer_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_AvailableDrinkCount = 0x84u;
    static constexpr ::std::size_t kField_BeforeManageCurrency = 0x88u;
    static constexpr ::std::size_t kField_m_NoServerCustomer_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE11F100u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE11F110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE11F900u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_InitQuest = 0xE127E40u;
    static constexpr ::std::uintptr_t kRva_GetCookedFoodCnt = 0xE128280u;
    static constexpr ::std::uintptr_t kRva_GetCookingRecipeCnt = 0xE128540u;
    static constexpr ::std::uintptr_t kRva_GetCookableFoodCnt = 0xE128770u;
    static constexpr ::std::uintptr_t kRva_GetCookableFoodCnt_2 = 0xE128830u;
    static constexpr ::std::uintptr_t kRva_HasPrefectFood = 0xE128B20u;
    static constexpr ::std::uintptr_t kRva_AddCustomerBySelectEvent = 0xE128D00u;
    static constexpr ::std::uintptr_t kRva_get_EatenCustomer = 0xE128F00u;
    static constexpr ::std::uintptr_t kRva_set_EatenCustomer = 0xE128F10u;
    static constexpr ::std::uintptr_t kRva_get_TotalCustomerCnt = 0xE128F20u;
    static constexpr ::std::uintptr_t kRva_set_TotalCustomerCnt = 0xE128F30u;
    static constexpr ::std::uintptr_t kRva_get_NoServerCustomer = 0xE128F40u;
    static constexpr ::std::uintptr_t kRva_set_NoServerCustomer = 0xE128F50u;
    static constexpr ::std::uintptr_t kRva_get_LostCustomer = 0xE128F60u;
    static constexpr ::std::uintptr_t kRva_get_ProfitQuest = 0xE128FC0u;
    static constexpr ::std::uintptr_t kRva_set_ProfitQuest = 0xE128FD0u;
    static constexpr ::std::uintptr_t kRva_get_GuideQuest = 0xE128FE0u;
    static constexpr ::std::uintptr_t kRva_set_GuideQuest = 0xE128FF0u;
    static constexpr ::std::uintptr_t kRva_get_SkillUseCnt = 0xE129000u;
    static constexpr ::std::uintptr_t kRva_set_SkillUseCnt = 0xE129010u;
    static constexpr ::std::uintptr_t kRva_get_RequestInfoCollector = 0xE129020u;
    static constexpr ::std::uintptr_t kRva_set_RequestInfoCollector = 0xE129030u;
    static constexpr ::std::uintptr_t kRva_get_MaxTime = 0xE129040u;
    static constexpr ::std::uintptr_t kRva_set_MaxTime = 0xE129050u;
    static constexpr ::std::uintptr_t kRva_get_CostTime = 0xE129060u;
    static constexpr ::std::uintptr_t kRva_set_CostTime = 0xE129070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantManageGameplayModel_TypeDefinitionIndex = 66367u;
#pragma pack(push, 1)
class ElfRestaurantManageGameplayModel : public ::Il2CppObject {
public:
    ::RPG::Client::QuestData* m_GuideQuest_k_u_BackingField; // 0x10
    ::RPG::Client::QuestData* m_ProfitQuest_k_u_BackingField; // 0x18
    ::RPG::Client::ElfRequestInfoCollector* m_RequestInfoCollector_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ElfOrderInfo*>* OrderQueue; // 0x28
    ::RPG::Client::ElfRestaurantViewModel* ViewModel; // 0x30
    ::Il2CppList<::System::Int32>* PendingDeliverFoodList; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* CookUsedItemDict; // 0x40
    ::Il2CppList<::RPG::Client::ElfOrderInfo*>* CookingOrderList; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* UsedItemDict; // 0x50
    ::Il2CppList<::System::Int32>* FoodList; // 0x58
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::ElfDeliverCustomerRecipeInfo*>* DeliverCustomerRecipeInfos; // 0x60
    ::System::Single m_CostTime_k_u_BackingField; // 0x68
    ::System::Single m_MaxTime_k_u_BackingField; // 0x6C
    ::System::UInt32 m_SkillUseCnt_k_u_BackingField; // 0x70
    ::System::UInt32 m_TotalCustomerCnt_k_u_BackingField; // 0x74
    ::System::Int32 DrinkCount; // 0x78
    ::System::Int32 TotalDrinkCount; // 0x7C
    ::System::UInt32 m_EatenCustomer_k_u_BackingField; // 0x80
    ::System::Int32 AvailableDrinkCount; // 0x84
    ::System::UInt32 BeforeManageCurrency; // 0x88
    ::System::UInt32 m_NoServerCustomer_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE11F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE11F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE11F900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_InitQuest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitQuest { static constexpr ::std::uintptr_t rva = 0xE127E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitQuest"; using Fn = Fn_m_InitQuest; };
    ::System::Void m_InitQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_INITQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_INITQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCookedFoodCnt = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCookedFoodCnt { static constexpr ::std::uintptr_t rva = 0xE128280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookedFoodCnt"; using Fn = Fn_GetCookedFoodCnt; };
    ::System::Int32 GetCookedFoodCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKEDFOODCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKEDFOODCNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCookingRecipeCnt = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCookingRecipeCnt { static constexpr ::std::uintptr_t rva = 0xE128540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookingRecipeCnt"; using Fn = Fn_GetCookingRecipeCnt; };
    ::System::Int32 GetCookingRecipeCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKINGRECIPECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKINGRECIPECNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCookableFoodCnt = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCookableFoodCnt { static constexpr ::std::uintptr_t rva = 0xE128770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookableFoodCnt"; using Fn = Fn_GetCookableFoodCnt; };
    ::System::Int32 GetCookableFoodCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKABLEFOODCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKABLEFOODCNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCookableFoodCnt_2 = ::System::Int32 (*)(void*, ::RPG::Client::ElfRestaurantRecipeData*, const ::MethodInfo*);
    struct Hook_GetCookableFoodCnt_2 { static constexpr ::std::uintptr_t rva = 0xE128830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCookableFoodCnt"; using Fn = Fn_GetCookableFoodCnt_2; };
    ::System::Int32 GetCookableFoodCnt_2(::RPG::Client::ElfRestaurantRecipeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKABLEFOODCNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ElfRestaurantRecipeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GETCOOKABLEFOODCNT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPrefectFood = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasPrefectFood { static constexpr ::std::uintptr_t rva = 0xE128B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPrefectFood"; using Fn = Fn_HasPrefectFood; };
    ::System::Boolean HasPrefectFood(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_HASPREFECTFOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_HASPREFECTFOOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCustomerBySelectEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddCustomerBySelectEvent { static constexpr ::std::uintptr_t rva = 0xE128D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCustomerBySelectEvent"; using Fn = Fn_AddCustomerBySelectEvent; };
    ::System::Void AddCustomerBySelectEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_ADDCUSTOMERBYSELECTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_ADDCUSTOMERBYSELECTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EatenCustomer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EatenCustomer { static constexpr ::std::uintptr_t rva = 0xE128F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EatenCustomer"; using Fn = Fn_get_EatenCustomer; };
    ::System::UInt32 get_EatenCustomer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_EATENCUSTOMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_EATENCUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EatenCustomer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EatenCustomer { static constexpr ::std::uintptr_t rva = 0xE128F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EatenCustomer"; using Fn = Fn_set_EatenCustomer; };
    ::System::Void set_EatenCustomer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_EATENCUSTOMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_EATENCUSTOMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalCustomerCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalCustomerCnt { static constexpr ::std::uintptr_t rva = 0xE128F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalCustomerCnt"; using Fn = Fn_get_TotalCustomerCnt; };
    ::System::UInt32 get_TotalCustomerCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_TOTALCUSTOMERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_TOTALCUSTOMERCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalCustomerCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalCustomerCnt { static constexpr ::std::uintptr_t rva = 0xE128F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalCustomerCnt"; using Fn = Fn_set_TotalCustomerCnt; };
    ::System::Void set_TotalCustomerCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_TOTALCUSTOMERCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_TOTALCUSTOMERCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NoServerCustomer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoServerCustomer { static constexpr ::std::uintptr_t rva = 0xE128F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoServerCustomer"; using Fn = Fn_get_NoServerCustomer; };
    ::System::UInt32 get_NoServerCustomer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_NOSERVERCUSTOMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_NOSERVERCUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NoServerCustomer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NoServerCustomer { static constexpr ::std::uintptr_t rva = 0xE128F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NoServerCustomer"; using Fn = Fn_set_NoServerCustomer; };
    ::System::Void set_NoServerCustomer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_NOSERVERCUSTOMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_NOSERVERCUSTOMER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LostCustomer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LostCustomer { static constexpr ::std::uintptr_t rva = 0xE128F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LostCustomer"; using Fn = Fn_get_LostCustomer; };
    ::System::UInt32 get_LostCustomer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_LOSTCUSTOMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_LOSTCUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProfitQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfitQuest { static constexpr ::std::uintptr_t rva = 0xE128FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfitQuest"; using Fn = Fn_get_ProfitQuest; };
    ::RPG::Client::QuestData* get_ProfitQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_PROFITQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_PROFITQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProfitQuest = ::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_set_ProfitQuest { static constexpr ::std::uintptr_t rva = 0xE128FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProfitQuest"; using Fn = Fn_set_ProfitQuest; };
    ::System::Void set_ProfitQuest(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_PROFITQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_PROFITQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuideQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuideQuest { static constexpr ::std::uintptr_t rva = 0xE128FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuideQuest"; using Fn = Fn_get_GuideQuest; };
    ::RPG::Client::QuestData* get_GuideQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_GUIDEQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_GUIDEQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuideQuest = ::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*);
    struct Hook_set_GuideQuest { static constexpr ::std::uintptr_t rva = 0xE128FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuideQuest"; using Fn = Fn_set_GuideQuest; };
    ::System::Void set_GuideQuest(::RPG::Client::QuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_GUIDEQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::QuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_GUIDEQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillUseCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillUseCnt { static constexpr ::std::uintptr_t rva = 0xE129000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillUseCnt"; using Fn = Fn_get_SkillUseCnt; };
    ::System::UInt32 get_SkillUseCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_SKILLUSECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_SKILLUSECNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillUseCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillUseCnt { static constexpr ::std::uintptr_t rva = 0xE129010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillUseCnt"; using Fn = Fn_set_SkillUseCnt; };
    ::System::Void set_SkillUseCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_SKILLUSECNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_SKILLUSECNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RequestInfoCollector = ::RPG::Client::ElfRequestInfoCollector* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequestInfoCollector { static constexpr ::std::uintptr_t rva = 0xE129020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequestInfoCollector"; using Fn = Fn_get_RequestInfoCollector; };
    ::RPG::Client::ElfRequestInfoCollector* get_RequestInfoCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_REQUESTINFOCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRequestInfoCollector* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_REQUESTINFOCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequestInfoCollector = ::System::Void (*)(void*, ::RPG::Client::ElfRequestInfoCollector*, const ::MethodInfo*);
    struct Hook_set_RequestInfoCollector { static constexpr ::std::uintptr_t rva = 0xE129030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequestInfoCollector"; using Fn = Fn_set_RequestInfoCollector; };
    ::System::Void set_RequestInfoCollector(::RPG::Client::ElfRequestInfoCollector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_REQUESTINFOCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfRequestInfoCollector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_REQUESTINFOCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTime { static constexpr ::std::uintptr_t rva = 0xE129040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTime"; using Fn = Fn_get_MaxTime; };
    ::System::Single get_MaxTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_MAXTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_MAXTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MaxTime { static constexpr ::std::uintptr_t rva = 0xE129050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxTime"; using Fn = Fn_set_MaxTime; };
    ::System::Void set_MaxTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_MAXTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_MAXTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostTime { static constexpr ::std::uintptr_t rva = 0xE129060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostTime"; using Fn = Fn_get_CostTime; };
    ::System::Single get_CostTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_COSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_GET_COSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CostTime { static constexpr ::std::uintptr_t rva = 0xE129070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostTime"; using Fn = Fn_set_CostTime; };
    ::System::Void set_CostTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_COSTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMANAGEGAMEPLAYMODEL_SET_COSTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantManageGameplayModel) == 0x90, "ElfRestaurantManageGameplayModel size mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_GuideQuest_k_u_BackingField) == 0x10, "ElfRestaurantManageGameplayModel.m_GuideQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_ProfitQuest_k_u_BackingField) == 0x18, "ElfRestaurantManageGameplayModel.m_ProfitQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_RequestInfoCollector_k_u_BackingField) == 0x20, "ElfRestaurantManageGameplayModel.m_RequestInfoCollector_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, OrderQueue) == 0x28, "ElfRestaurantManageGameplayModel.OrderQueue offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, ViewModel) == 0x30, "ElfRestaurantManageGameplayModel.ViewModel offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, PendingDeliverFoodList) == 0x38, "ElfRestaurantManageGameplayModel.PendingDeliverFoodList offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, CookUsedItemDict) == 0x40, "ElfRestaurantManageGameplayModel.CookUsedItemDict offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, CookingOrderList) == 0x48, "ElfRestaurantManageGameplayModel.CookingOrderList offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, UsedItemDict) == 0x50, "ElfRestaurantManageGameplayModel.UsedItemDict offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, FoodList) == 0x58, "ElfRestaurantManageGameplayModel.FoodList offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, DeliverCustomerRecipeInfos) == 0x60, "ElfRestaurantManageGameplayModel.DeliverCustomerRecipeInfos offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_CostTime_k_u_BackingField) == 0x68, "ElfRestaurantManageGameplayModel.m_CostTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_MaxTime_k_u_BackingField) == 0x6C, "ElfRestaurantManageGameplayModel.m_MaxTime_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_SkillUseCnt_k_u_BackingField) == 0x70, "ElfRestaurantManageGameplayModel.m_SkillUseCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_TotalCustomerCnt_k_u_BackingField) == 0x74, "ElfRestaurantManageGameplayModel.m_TotalCustomerCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, DrinkCount) == 0x78, "ElfRestaurantManageGameplayModel.DrinkCount offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, TotalDrinkCount) == 0x7C, "ElfRestaurantManageGameplayModel.TotalDrinkCount offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_EatenCustomer_k_u_BackingField) == 0x80, "ElfRestaurantManageGameplayModel.m_EatenCustomer_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, AvailableDrinkCount) == 0x84, "ElfRestaurantManageGameplayModel.AvailableDrinkCount offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, BeforeManageCurrency) == 0x88, "ElfRestaurantManageGameplayModel.BeforeManageCurrency offset mismatch");
static_assert(offsetof(ElfRestaurantManageGameplayModel, m_NoServerCustomer_k_u_BackingField) == 0x8C, "ElfRestaurantManageGameplayModel.m_NoServerCustomer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
