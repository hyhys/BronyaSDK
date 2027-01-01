#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ELFRESTAURANTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE132C80)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE12D3E0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_CANCELREQUESTSONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE12DCF0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_SENDGETDATAREQUEST_OFFSET UNITYSDK_OFFSET(0xE12DD30)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDGETELFRESTAURANTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE12DE60)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTPLANTSEEDSCRSP_OFFSET UNITYSDK_OFFSET(0xE12E7D0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTDATACHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xE12EA20)
#define RPG_CLIENT_ELFRESTAURANTMODULE_TRYSYNCPLANTVIEW_OFFSET UNITYSDK_OFFSET(0xE130020)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTBUYFIELDSCRSP_OFFSET UNITYSDK_OFFSET(0xE1302E0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTHARVESTCROPSCRSP_OFFSET UNITYSDK_OFFSET(0xE130390)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTRECYCLESEEDSCRSP_OFFSET UNITYSDK_OFFSET(0xE130910)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDENTERELFRESTAURANTNEXTDAYSCRSP_OFFSET UNITYSDK_OFFSET(0xE1309B0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADERECIPELEVELSCRSP_OFFSET UNITYSDK_OFFSET(0xE130A30)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTBUYSHOPITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xE130A90)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTFINISHTRADEORDERSCRSP_OFFSET UNITYSDK_OFFSET(0xE130BD0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADEFACILITYLEVELSCRSP_OFFSET UNITYSDK_OFFSET(0xE130D10)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADEEMPLOYEELEVELSCRSP_OFFSET UNITYSDK_OFFSET(0xE130F80)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDSETTLEELFRESTAURANTPLAYSCRSP_OFFSET UNITYSDK_OFFSET(0xE130FE0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDSETELFRESTAURANTPLAYRECIPESCRSP_OFFSET UNITYSDK_OFFSET(0xE131040)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTTAKEVILLAGERREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xE131090)
#define RPG_CLIENT_ELFRESTAURANTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE1319A0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE1320F0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE1321C0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1322B0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONMODULEINITREQ_OFFSET UNITYSDK_OFFSET(0xE1328D0)
#define RPG_CLIENT_ELFRESTAURANTMODULE_ONACTIVITYOPEN_OFFSET UNITYSDK_OFFSET(0xE132A70)
#define RPG_CLIENT_ELFRESTAURANTMODULE_GET_RESTAURANTINFO_OFFSET UNITYSDK_OFFSET(0xE132C00)
#define RPG_CLIENT_ELFRESTAURANTMODULE_SET_RESTAURANTINFO_OFFSET UNITYSDK_OFFSET(0xE132C10)
#define RPG_CLIENT_ELFRESTAURANTMODULE_GET_BEHAVIORINFO_OFFSET UNITYSDK_OFFSET(0xE132C20)
#define RPG_CLIENT_ELFRESTAURANTMODULE_SET_BEHAVIORINFO_OFFSET UNITYSDK_OFFSET(0xE132C30)
#define RPG_CLIENT_ELFRESTAURANTMODULE_GET_EVENTINFO_OFFSET UNITYSDK_OFFSET(0xE132C40)
#define RPG_CLIENT_ELFRESTAURANTMODULE_SET_EVENTINFO_OFFSET UNITYSDK_OFFSET(0xE132C50)
#define RPG_CLIENT_ELFRESTAURANTMODULE_GET_FARMINFO_OFFSET UNITYSDK_OFFSET(0xE132C60)
#define RPG_CLIENT_ELFRESTAURANTMODULE_SET_FARMINFO_OFFSET UNITYSDK_OFFSET(0xE132C70)
#define RPG_CLIENT_ELFRESTAURANTMODULE_GETDECORATORLEVEL_OFFSET UNITYSDK_OFFSET(0xE120760)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66284u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopInfo = 0x10u;
    static constexpr ::std::size_t kField_m_FarmInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Game = 0x20u;
    static constexpr ::std::size_t kField_RedDotManager = 0x28u;
    static constexpr ::std::size_t kField_m_BehaviorInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_ProfileInfo = 0x38u;
    static constexpr ::std::size_t kField_m_EventInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_TimeInfo = 0x48u;
    static constexpr ::std::size_t kField_TakeoutInfo = 0x50u;
    static constexpr ::std::size_t kField_EmployeeInfo = 0x58u;
    static constexpr ::std::size_t kField_m_RestaurantInfo_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_FacilityInfo = 0x68u;
    static constexpr ::std::size_t kField_m_IsRequestingGetElfRestaurantData = 0x70u;
    static constexpr ::std::size_t kField_IsMustFullRecipeSlot = 0x71u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE132C80u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE12D3E0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_CancelRequestsOnReconnect = 0xE12DCF0u;
    static constexpr ::std::uintptr_t kRva_SendGetDataRequest = 0xE12DD30u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetElfRestaurantDataScRsp = 0xE12DE60u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantPlantSeedScRsp = 0xE12E7D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantDataChangeNotify = 0xE12EA20u;
    static constexpr ::std::uintptr_t kRva_m_TrySyncPlantView = 0xE130020u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantBuyFieldScRsp = 0xE1302E0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantHarvestCropScRsp = 0xE130390u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantRecycleSeedScRsp = 0xE130910u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdEnterElfRestaurantNextDayScRsp = 0xE1309B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantUpgradeRecipeLevelScRsp = 0xE130A30u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantBuyShopItemScRsp = 0xE130A90u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantFinishTradeOrderScRsp = 0xE130BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantUpgradeFacilityLevelScRsp = 0xE130D10u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantUpgradeEmployeeLevelScRsp = 0xE130F80u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSettleElfRestaurantPlayScRsp = 0xE130FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSetElfRestaurantPlayRecipeScRsp = 0xE131040u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdElfRestaurantTakeVillagerRewardScRsp = 0xE131090u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1319A0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE1320F0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE1321C0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1322B0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnModuleInitReq = 0xE1328D0u;
    static constexpr ::std::uintptr_t kRva_m_OnActivityOpen = 0xE132A70u;
    static constexpr ::std::uintptr_t kRva_get_RestaurantInfo = 0xE132C00u;
    static constexpr ::std::uintptr_t kRva_set_RestaurantInfo = 0xE132C10u;
    static constexpr ::std::uintptr_t kRva_get_BehaviorInfo = 0xE132C20u;
    static constexpr ::std::uintptr_t kRva_set_BehaviorInfo = 0xE132C30u;
    static constexpr ::std::uintptr_t kRva_get_EventInfo = 0xE132C40u;
    static constexpr ::std::uintptr_t kRva_set_EventInfo = 0xE132C50u;
    static constexpr ::std::uintptr_t kRva_get_FarmInfo = 0xE132C60u;
    static constexpr ::std::uintptr_t kRva_set_FarmInfo = 0xE132C70u;
    static constexpr ::std::uintptr_t kRva_GetDecoratorLevel = 0xE120760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantModule_TypeDefinitionIndex = 66284u;
#pragma pack(push, 1)
class ElfRestaurantModule : public ::RPG::Client::BaseModule {
public:
    using TakeOutInfo = ::RPG::Client::ElfRestaurantModule__TakeOutInfo;
    ::RPG::Client::ElfShopInfo* ShopInfo; // 0x10
    ::RPG::Client::ElfFarmInfo* m_FarmInfo_k_u_BackingField; // 0x18
    ::RPG::Client::ElfGame* Game; // 0x20
    ::RPG::Client::ElfRedDotManager* RedDotManager; // 0x28
    ::RPG::Client::ElfBehaviorInfo* m_BehaviorInfo_k_u_BackingField; // 0x30
    ::RPG::Client::ElfRestaurantProfileInfo* ProfileInfo; // 0x38
    ::RPG::Client::ElfEventInfo* m_EventInfo_k_u_BackingField; // 0x40
    ::RPG::Client::ElfRestaurantProgressInfo* TimeInfo; // 0x48
    ::RPG::Client::ElfRestaurantModule__TakeOutInfo* TakeoutInfo; // 0x50
    ::RPG::Client::ElfRestaurantEmployeeInfo* EmployeeInfo; // 0x58
    ::RPG::Client::ElfRestaurantInfo* m_RestaurantInfo_k_u_BackingField; // 0x60
    ::RPG::Client::ElfFacilityInfo* FacilityInfo; // 0x68
    ::System::Boolean m_IsRequestingGetElfRestaurantData; // 0x70
    ::System::Boolean IsMustFullRecipeSlot; // 0x71
    ::std::uint8_t _tail_pad_0x72[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE132C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE12D3E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_CancelRequestsOnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelRequestsOnReconnect { static constexpr ::std::uintptr_t rva = 0xE12DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelRequestsOnReconnect"; using Fn = Fn_m_CancelRequestsOnReconnect; };
    ::System::Void m_CancelRequestsOnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_CANCELREQUESTSONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_CANCELREQUESTSONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetDataRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetDataRequest { static constexpr ::std::uintptr_t rva = 0xE12DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetDataRequest"; using Fn = Fn_SendGetDataRequest; };
    ::System::Void SendGetDataRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_SENDGETDATAREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_SENDGETDATAREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetElfRestaurantDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetElfRestaurantDataScRsp { static constexpr ::std::uintptr_t rva = 0xE12DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetElfRestaurantDataScRsp"; using Fn = Fn_m_OnCmdGetElfRestaurantDataScRsp; };
    ::System::Void m_OnCmdGetElfRestaurantDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDGETELFRESTAURANTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDGETELFRESTAURANTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantPlantSeedScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantPlantSeedScRsp { static constexpr ::std::uintptr_t rva = 0xE12E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantPlantSeedScRsp"; using Fn = Fn_m_OnCmdElfRestaurantPlantSeedScRsp; };
    ::System::Void m_OnCmdElfRestaurantPlantSeedScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTPLANTSEEDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTPLANTSEEDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantDataChangeNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantDataChangeNotify { static constexpr ::std::uintptr_t rva = 0xE12EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantDataChangeNotify"; using Fn = Fn_m_OnCmdElfRestaurantDataChangeNotify; };
    ::System::Void m_OnCmdElfRestaurantDataChangeNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTDATACHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTDATACHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TrySyncPlantView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySyncPlantView { static constexpr ::std::uintptr_t rva = 0xE130020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySyncPlantView"; using Fn = Fn_m_TrySyncPlantView; };
    ::System::Void m_TrySyncPlantView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_TRYSYNCPLANTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_TRYSYNCPLANTVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantBuyFieldScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantBuyFieldScRsp { static constexpr ::std::uintptr_t rva = 0xE1302E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantBuyFieldScRsp"; using Fn = Fn_m_OnCmdElfRestaurantBuyFieldScRsp; };
    ::System::Void m_OnCmdElfRestaurantBuyFieldScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTBUYFIELDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTBUYFIELDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantHarvestCropScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantHarvestCropScRsp { static constexpr ::std::uintptr_t rva = 0xE130390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantHarvestCropScRsp"; using Fn = Fn_m_OnCmdElfRestaurantHarvestCropScRsp; };
    ::System::Void m_OnCmdElfRestaurantHarvestCropScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTHARVESTCROPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTHARVESTCROPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantRecycleSeedScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantRecycleSeedScRsp { static constexpr ::std::uintptr_t rva = 0xE130910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantRecycleSeedScRsp"; using Fn = Fn_m_OnCmdElfRestaurantRecycleSeedScRsp; };
    ::System::Void m_OnCmdElfRestaurantRecycleSeedScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTRECYCLESEEDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTRECYCLESEEDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdEnterElfRestaurantNextDayScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdEnterElfRestaurantNextDayScRsp { static constexpr ::std::uintptr_t rva = 0xE1309B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdEnterElfRestaurantNextDayScRsp"; using Fn = Fn_m_OnCmdEnterElfRestaurantNextDayScRsp; };
    ::System::Void m_OnCmdEnterElfRestaurantNextDayScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDENTERELFRESTAURANTNEXTDAYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDENTERELFRESTAURANTNEXTDAYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantUpgradeRecipeLevelScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantUpgradeRecipeLevelScRsp { static constexpr ::std::uintptr_t rva = 0xE130A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantUpgradeRecipeLevelScRsp"; using Fn = Fn_m_OnCmdElfRestaurantUpgradeRecipeLevelScRsp; };
    ::System::Void m_OnCmdElfRestaurantUpgradeRecipeLevelScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADERECIPELEVELSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADERECIPELEVELSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantBuyShopItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantBuyShopItemScRsp { static constexpr ::std::uintptr_t rva = 0xE130A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantBuyShopItemScRsp"; using Fn = Fn_m_OnCmdElfRestaurantBuyShopItemScRsp; };
    ::System::Void m_OnCmdElfRestaurantBuyShopItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTBUYSHOPITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTBUYSHOPITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantFinishTradeOrderScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantFinishTradeOrderScRsp { static constexpr ::std::uintptr_t rva = 0xE130BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantFinishTradeOrderScRsp"; using Fn = Fn_m_OnCmdElfRestaurantFinishTradeOrderScRsp; };
    ::System::Void m_OnCmdElfRestaurantFinishTradeOrderScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTFINISHTRADEORDERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTFINISHTRADEORDERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantUpgradeFacilityLevelScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantUpgradeFacilityLevelScRsp { static constexpr ::std::uintptr_t rva = 0xE130D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantUpgradeFacilityLevelScRsp"; using Fn = Fn_m_OnCmdElfRestaurantUpgradeFacilityLevelScRsp; };
    ::System::Void m_OnCmdElfRestaurantUpgradeFacilityLevelScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADEFACILITYLEVELSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADEFACILITYLEVELSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantUpgradeEmployeeLevelScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantUpgradeEmployeeLevelScRsp { static constexpr ::std::uintptr_t rva = 0xE130F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantUpgradeEmployeeLevelScRsp"; using Fn = Fn_m_OnCmdElfRestaurantUpgradeEmployeeLevelScRsp; };
    ::System::Void m_OnCmdElfRestaurantUpgradeEmployeeLevelScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADEEMPLOYEELEVELSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTUPGRADEEMPLOYEELEVELSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSettleElfRestaurantPlayScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSettleElfRestaurantPlayScRsp { static constexpr ::std::uintptr_t rva = 0xE130FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSettleElfRestaurantPlayScRsp"; using Fn = Fn_m_OnCmdSettleElfRestaurantPlayScRsp; };
    ::System::Void m_OnCmdSettleElfRestaurantPlayScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDSETTLEELFRESTAURANTPLAYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDSETTLEELFRESTAURANTPLAYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSetElfRestaurantPlayRecipeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSetElfRestaurantPlayRecipeScRsp { static constexpr ::std::uintptr_t rva = 0xE131040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSetElfRestaurantPlayRecipeScRsp"; using Fn = Fn_m_OnCmdSetElfRestaurantPlayRecipeScRsp; };
    ::System::Void m_OnCmdSetElfRestaurantPlayRecipeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDSETELFRESTAURANTPLAYRECIPESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDSETELFRESTAURANTPLAYRECIPESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdElfRestaurantTakeVillagerRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdElfRestaurantTakeVillagerRewardScRsp { static constexpr ::std::uintptr_t rva = 0xE131090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdElfRestaurantTakeVillagerRewardScRsp"; using Fn = Fn_m_OnCmdElfRestaurantTakeVillagerRewardScRsp; };
    ::System::Void m_OnCmdElfRestaurantTakeVillagerRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTTAKEVILLAGERREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONCMDELFRESTAURANTTAKEVILLAGERREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1319A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE1320F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE1321C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1322B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnModuleInitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModuleInitReq { static constexpr ::std::uintptr_t rva = 0xE1328D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModuleInitReq"; using Fn = Fn_m_OnModuleInitReq; };
    ::System::Void m_OnModuleInitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONMODULEINITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONMODULEINITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActivityOpen = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnActivityOpen { static constexpr ::std::uintptr_t rva = 0xE132A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActivityOpen"; using Fn = Fn_m_OnActivityOpen; };
    ::System::Void m_OnActivityOpen(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_ONACTIVITYOPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_ONACTIVITYOPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RestaurantInfo = ::RPG::Client::ElfRestaurantInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestaurantInfo { static constexpr ::std::uintptr_t rva = 0xE132C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestaurantInfo"; using Fn = Fn_get_RestaurantInfo; };
    ::RPG::Client::ElfRestaurantInfo* get_RestaurantInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_GET_RESTAURANTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_GET_RESTAURANTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RestaurantInfo = ::System::Void (*)(void*, ::RPG::Client::ElfRestaurantInfo*, const ::MethodInfo*);
    struct Hook_set_RestaurantInfo { static constexpr ::std::uintptr_t rva = 0xE132C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RestaurantInfo"; using Fn = Fn_set_RestaurantInfo; };
    ::System::Void set_RestaurantInfo(::RPG::Client::ElfRestaurantInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_SET_RESTAURANTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfRestaurantInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_SET_RESTAURANTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BehaviorInfo = ::RPG::Client::ElfBehaviorInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BehaviorInfo { static constexpr ::std::uintptr_t rva = 0xE132C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BehaviorInfo"; using Fn = Fn_get_BehaviorInfo; };
    ::RPG::Client::ElfBehaviorInfo* get_BehaviorInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_GET_BEHAVIORINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfBehaviorInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_GET_BEHAVIORINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BehaviorInfo = ::System::Void (*)(void*, ::RPG::Client::ElfBehaviorInfo*, const ::MethodInfo*);
    struct Hook_set_BehaviorInfo { static constexpr ::std::uintptr_t rva = 0xE132C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BehaviorInfo"; using Fn = Fn_set_BehaviorInfo; };
    ::System::Void set_BehaviorInfo(::RPG::Client::ElfBehaviorInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_SET_BEHAVIORINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfBehaviorInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_SET_BEHAVIORINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventInfo = ::RPG::Client::ElfEventInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventInfo { static constexpr ::std::uintptr_t rva = 0xE132C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventInfo"; using Fn = Fn_get_EventInfo; };
    ::RPG::Client::ElfEventInfo* get_EventInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_GET_EVENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfEventInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_GET_EVENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventInfo = ::System::Void (*)(void*, ::RPG::Client::ElfEventInfo*, const ::MethodInfo*);
    struct Hook_set_EventInfo { static constexpr ::std::uintptr_t rva = 0xE132C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventInfo"; using Fn = Fn_set_EventInfo; };
    ::System::Void set_EventInfo(::RPG::Client::ElfEventInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_SET_EVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfEventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_SET_EVENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FarmInfo = ::RPG::Client::ElfFarmInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmInfo { static constexpr ::std::uintptr_t rva = 0xE132C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmInfo"; using Fn = Fn_get_FarmInfo; };
    ::RPG::Client::ElfFarmInfo* get_FarmInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_GET_FARMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_GET_FARMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FarmInfo = ::System::Void (*)(void*, ::RPG::Client::ElfFarmInfo*, const ::MethodInfo*);
    struct Hook_set_FarmInfo { static constexpr ::std::uintptr_t rva = 0xE132C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FarmInfo"; using Fn = Fn_set_FarmInfo; };
    ::System::Void set_FarmInfo(::RPG::Client::ElfFarmInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_SET_FARMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_SET_FARMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDecoratorLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDecoratorLevel { static constexpr ::std::uintptr_t rva = 0xE120760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecoratorLevel"; using Fn = Fn_GetDecoratorLevel; };
    ::System::UInt32 GetDecoratorLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTMODULE_GETDECORATORLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTMODULE_GETDECORATORLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantModule) == 0x78, "ElfRestaurantModule size mismatch");
static_assert(offsetof(ElfRestaurantModule, ShopInfo) == 0x10, "ElfRestaurantModule.ShopInfo offset mismatch");
static_assert(offsetof(ElfRestaurantModule, m_FarmInfo_k_u_BackingField) == 0x18, "ElfRestaurantModule.m_FarmInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantModule, Game) == 0x20, "ElfRestaurantModule.Game offset mismatch");
static_assert(offsetof(ElfRestaurantModule, RedDotManager) == 0x28, "ElfRestaurantModule.RedDotManager offset mismatch");
static_assert(offsetof(ElfRestaurantModule, m_BehaviorInfo_k_u_BackingField) == 0x30, "ElfRestaurantModule.m_BehaviorInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantModule, ProfileInfo) == 0x38, "ElfRestaurantModule.ProfileInfo offset mismatch");
static_assert(offsetof(ElfRestaurantModule, m_EventInfo_k_u_BackingField) == 0x40, "ElfRestaurantModule.m_EventInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantModule, TimeInfo) == 0x48, "ElfRestaurantModule.TimeInfo offset mismatch");
static_assert(offsetof(ElfRestaurantModule, TakeoutInfo) == 0x50, "ElfRestaurantModule.TakeoutInfo offset mismatch");
static_assert(offsetof(ElfRestaurantModule, EmployeeInfo) == 0x58, "ElfRestaurantModule.EmployeeInfo offset mismatch");
static_assert(offsetof(ElfRestaurantModule, m_RestaurantInfo_k_u_BackingField) == 0x60, "ElfRestaurantModule.m_RestaurantInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantModule, FacilityInfo) == 0x68, "ElfRestaurantModule.FacilityInfo offset mismatch");
static_assert(offsetof(ElfRestaurantModule, m_IsRequestingGetElfRestaurantData) == 0x70, "ElfRestaurantModule.m_IsRequestingGetElfRestaurantData offset mismatch");
static_assert(offsetof(ElfRestaurantModule, IsMustFullRecipeSlot) == 0x71, "ElfRestaurantModule.IsMustFullRecipeSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
