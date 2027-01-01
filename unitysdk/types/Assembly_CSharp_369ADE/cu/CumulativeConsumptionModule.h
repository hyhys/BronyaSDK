#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE8B6C0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GET_ACTIVITYIDFORSHOP_OFFSET UNITYSDK_OFFSET(0xDE8AB60)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDE8AC20)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDE8AE30)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONGETRECHARGEBENEFITINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xDE8B060)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONSYNCRECHARGEBENEFITINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDE8B150)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONTAKERECHARGEBENEFITREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDE8B1E0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GETACTIVITY_OFFSET UNITYSDK_OFFSET(0xDE8B2D0)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CHECKACTIVITYISENABLED_OFFSET UNITYSDK_OFFSET(0xDE89E50)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GETSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xDE8B430)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CHECKCANSHOWBYSHOPTYPE_OFFSET UNITYSDK_OFFSET(0xDE8B530)
#define RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CLEARDISABLEDACTIVITYCACHE_OFFSET UNITYSDK_OFFSET(0xDE8ADA0)

namespace RPG::Client {
namespace offsets {
struct CumulativeConsumptionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66164u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x10u;
    static constexpr ::std::size_t kField_m_DisabledActivityIDs = 0x18u;
    static constexpr ::std::size_t kField_m_ConsumptionActivities = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE8B6C0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityIDForShop = 0xDE8AB60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE8AC20u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDE8AE30u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetRechargeBenefitInfoScRsp = 0xDE8B060u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncRechargeBenefitInfoScNotify = 0xDE8B150u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeRechargeBenefitRewardScRsp = 0xDE8B1E0u;
    static constexpr ::std::uintptr_t kRva_GetActivity = 0xDE8B2D0u;
    static constexpr ::std::uintptr_t kRva_CheckActivityIsEnabled = 0xDE89E50u;
    static constexpr ::std::uintptr_t kRva_GetScheduleData = 0xDE8B430u;
    static constexpr ::std::uintptr_t kRva_CheckCanShowByShopType = 0xDE8B530u;
    static constexpr ::std::uintptr_t kRva_m_ClearDisabledActivityCache = 0xDE8ADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CumulativeConsumptionModule_TypeDefinitionIndex = 66164u;
#pragma pack(push, 1)
class CumulativeConsumptionModule : public ::RPG::Client::BaseModule {
public:
    ::CJFCKMKFGEI* m_ServerAgent; // 0x10
    ::Il2CppObject* m_DisabledActivityIDs; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CumulativeConsumptionActivity*>* m_ConsumptionActivities; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE8B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityIDForShop = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityIDForShop { static constexpr ::std::uintptr_t rva = 0xDE8AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityIDForShop"; using Fn = Fn_get_ActivityIDForShop; };
    ::System::UInt32 get_ActivityIDForShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GET_ACTIVITYIDFORSHOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GET_ACTIVITYIDFORSHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE8AC20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDE8AE30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetRechargeBenefitInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetRechargeBenefitInfoScRsp { static constexpr ::std::uintptr_t rva = 0xDE8B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRechargeBenefitInfoScRsp"; using Fn = Fn_m_OnGetRechargeBenefitInfoScRsp; };
    ::System::Void m_OnGetRechargeBenefitInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONGETRECHARGEBENEFITINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONGETRECHARGEBENEFITINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncRechargeBenefitInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncRechargeBenefitInfoScNotify { static constexpr ::std::uintptr_t rva = 0xDE8B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncRechargeBenefitInfoScNotify"; using Fn = Fn_m_OnSyncRechargeBenefitInfoScNotify; };
    ::System::Void m_OnSyncRechargeBenefitInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONSYNCRECHARGEBENEFITINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONSYNCRECHARGEBENEFITINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeRechargeBenefitRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeRechargeBenefitRewardScRsp { static constexpr ::std::uintptr_t rva = 0xDE8B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeRechargeBenefitRewardScRsp"; using Fn = Fn_m_OnTakeRechargeBenefitRewardScRsp; };
    ::System::Void m_OnTakeRechargeBenefitRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONTAKERECHARGEBENEFITREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_ONTAKERECHARGEBENEFITREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetActivity = ::RPG::Client::CumulativeConsumptionActivity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivity { static constexpr ::std::uintptr_t rva = 0xDE8B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivity"; using Fn = Fn_GetActivity; };
    ::RPG::Client::CumulativeConsumptionActivity* GetActivity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GETACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CumulativeConsumptionActivity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GETACTIVITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckActivityIsEnabled = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckActivityIsEnabled { static constexpr ::std::uintptr_t rva = 0xDE89E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckActivityIsEnabled"; using Fn = Fn_CheckActivityIsEnabled; };
    ::System::Boolean CheckActivityIsEnabled(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CHECKACTIVITYISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CHECKACTIVITYISENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScheduleData = ::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScheduleData { static constexpr ::std::uintptr_t rva = 0xDE8B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleData"; using Fn = Fn_GetScheduleData; };
    ::RPG::Client::ScheduleData* GetScheduleData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GETSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_GETSCHEDULEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckCanShowByShopType = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckCanShowByShopType { static constexpr ::std::uintptr_t rva = 0xDE8B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanShowByShopType"; using Fn = Fn_CheckCanShowByShopType; };
    ::System::Boolean CheckCanShowByShopType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CHECKCANSHOWBYSHOPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CHECKCANSHOWBYSHOPTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearDisabledActivityCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDisabledActivityCache { static constexpr ::std::uintptr_t rva = 0xDE8ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDisabledActivityCache"; using Fn = Fn_m_ClearDisabledActivityCache; };
    ::System::Void m_ClearDisabledActivityCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CLEARDISABLEDACTIVITYCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUMULATIVECONSUMPTIONMODULE_CLEARDISABLEDACTIVITYCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CumulativeConsumptionModule) == 0x28, "CumulativeConsumptionModule size mismatch");
static_assert(offsetof(CumulativeConsumptionModule, m_ServerAgent) == 0x10, "CumulativeConsumptionModule.m_ServerAgent offset mismatch");
static_assert(offsetof(CumulativeConsumptionModule, m_DisabledActivityIDs) == 0x18, "CumulativeConsumptionModule.m_DisabledActivityIDs offset mismatch");
static_assert(offsetof(CumulativeConsumptionModule, m_ConsumptionActivities) == 0x20, "CumulativeConsumptionModule.m_ConsumptionActivities offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
