#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_CHENLINGBATTLEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC1000)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xDCC1020)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_INITCONSTANTS_OFFSET UNITYSDK_OFFSET(0xDCBEEC0)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GETTIMELIMITREWARDID_OFFSET UNITYSDK_OFFSET(0xDCBEF50)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GETRESIDENTREWARDID_OFFSET UNITYSDK_OFFSET(0xDCBF060)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GETRELATEDACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xDCBF170)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xDCBF230)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_SENDGETDATAREQ_OFFSET UNITYSDK_OFFSET(0xDCBF580)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGSTARTSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xDCBF690)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGQUITSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xDCBF880)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xDCBF930)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGSYNCCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xDCBFC10)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_HANDLESINGLECHANGE_OFFSET UNITYSDK_OFFSET(0xDCC0040)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONSTAGEPROGRESSCHANGE_OFFSET UNITYSDK_OFFSET(0xDCBFB00)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONSTAGEWAVEPHASECHANGE_OFFSET UNITYSDK_OFFSET(0xDCC01B0)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONFINALSTAGEMAXWAVECHANGE_OFFSET UNITYSDK_OFFSET(0xDCC0250)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGACTIVATEDPRIVILEGESCRSP_OFFSET UNITYSDK_OFFSET(0xDCC0370)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GET_SOLDIERINFO_OFFSET UNITYSDK_OFFSET(0xDCC0420)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_SET_SOLDIERINFO_OFFSET UNITYSDK_OFFSET(0xDCC0430)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0xDCC0440)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_SET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0xDCC0450)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GET_SKILLINFO_OFFSET UNITYSDK_OFFSET(0xDCC0460)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_SET_SKILLINFO_OFFSET UNITYSDK_OFFSET(0xDCC0470)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GET_DECKINFO_OFFSET UNITYSDK_OFFSET(0xDCC0480)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_SET_DECKINFO_OFFSET UNITYSDK_OFFSET(0xDCC0490)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GET_PRIVILEGEINFO_OFFSET UNITYSDK_OFFSET(0xDCC04A0)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_SET_PRIVILEGEINFO_OFFSET UNITYSDK_OFFSET(0xDCC04B0)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GET_CONQUERLEVELINFO_OFFSET UNITYSDK_OFFSET(0xDCC04C0)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_SET_CONQUERLEVELINFO_OFFSET UNITYSDK_OFFSET(0xDCC04D0)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_GET_ENCHANTINFO_OFFSET UNITYSDK_OFFSET(0xDCC04E0)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_SET_ENCHANTINFO_OFFSET UNITYSDK_OFFSET(0xDCC04F0)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xDCC0500)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCC0B60)
#define RPG_CLIENT_CHENLINGBATTLEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xDCC0FA0)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63982u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrivilegeInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StageInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnchantInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ConquerLevelInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DeckInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SoldierInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_BattleScoreSoldierConfig = 0x48u;
    static constexpr ::std::uint32_t kStatic_ACTIVITY_OFFERING_ID = 0x4160u;
    static constexpr ::std::uint32_t kStatic_ACTIVITY_ID = 0x4164u;
    static constexpr ::std::uint32_t kStatic_ACTIVITY_REWARD_ID = 0x4168u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC1000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDCC1020u;
    static constexpr ::std::uintptr_t kRva_m_InitConstants = 0xDCBEEC0u;
    static constexpr ::std::uintptr_t kRva_GetTimeLimitRewardID = 0xDCBEF50u;
    static constexpr ::std::uintptr_t kRva_GetResidentRewardID = 0xDCBF060u;
    static constexpr ::std::uintptr_t kRva_GetRelatedActivityData = 0xDCBF170u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xDCBF230u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_SendGetDataReq = 0xDCBF580u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingStartStageScRsp = 0xDCBF690u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingQuitStageScRsp = 0xDCBF880u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingGetDataScRsp = 0xDCBF930u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingSyncChangeScNotify = 0xDCBFC10u;
    static constexpr ::std::uintptr_t kRva_m_HandleSingleChange = 0xDCC0040u;
    static constexpr ::std::uintptr_t kRva_m_OnStageProgressChange = 0xDCBFB00u;
    static constexpr ::std::uintptr_t kRva_m_OnStageWavePhaseChange = 0xDCC01B0u;
    static constexpr ::std::uintptr_t kRva_m_OnFinalStageMaxWaveChange = 0xDCC0250u;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingActivatedPrivilegeScRsp = 0xDCC0370u;
    static constexpr ::std::uintptr_t kRva_get_SoldierInfo = 0xDCC0420u;
    static constexpr ::std::uintptr_t kRva_set_SoldierInfo = 0xDCC0430u;
    static constexpr ::std::uintptr_t kRva_get_StageInfo = 0xDCC0440u;
    static constexpr ::std::uintptr_t kRva_set_StageInfo = 0xDCC0450u;
    static constexpr ::std::uintptr_t kRva_get_SkillInfo = 0xDCC0460u;
    static constexpr ::std::uintptr_t kRva_set_SkillInfo = 0xDCC0470u;
    static constexpr ::std::uintptr_t kRva_get_DeckInfo = 0xDCC0480u;
    static constexpr ::std::uintptr_t kRva_set_DeckInfo = 0xDCC0490u;
    static constexpr ::std::uintptr_t kRva_get_PrivilegeInfo = 0xDCC04A0u;
    static constexpr ::std::uintptr_t kRva_set_PrivilegeInfo = 0xDCC04B0u;
    static constexpr ::std::uintptr_t kRva_get_ConquerLevelInfo = 0xDCC04C0u;
    static constexpr ::std::uintptr_t kRva_set_ConquerLevelInfo = 0xDCC04D0u;
    static constexpr ::std::uintptr_t kRva_get_EnchantInfo = 0xDCC04E0u;
    static constexpr ::std::uintptr_t kRva_set_EnchantInfo = 0xDCC04F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDCC0500u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCC0B60u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xDCC0FA0u;
    static constexpr int kSlot_OnReconnect = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleModule_TypeDefinitionIndex = 63982u;
#pragma pack(push, 1)
class ChenLingBattleModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::ChenLingPrivilegeInfo* m_PrivilegeInfo_k_u_BackingField; // 0x10
    ::RPG::Client::ChenLingBattleStageInfo* m_StageInfo_k_u_BackingField; // 0x18
    ::NKLKPLEELIL* m_EnchantInfo_k_u_BackingField; // 0x20
    ::DOINPNEOMDK* m_SkillInfo_k_u_BackingField; // 0x28
    ::RPG::Client::Level::ChenLingBattleConquerLevelInfo* m_ConquerLevelInfo_k_u_BackingField; // 0x30
    ::RPG::Client::ChenLingBattleDeckInfo* m_DeckInfo_k_u_BackingField; // 0x38
    ::RPG::Client::ChenLingBattleSoldierInfo* m_SoldierInfo_k_u_BackingField; // 0x40
    ::RPG::GameCore::ChenLingBattleScoreSoldierConfig* BattleScoreSoldierConfig; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ACTIVITY_OFFERING_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleModule_TypeDefinitionIndex, 0x4160u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ACTIVITY_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleModule_TypeDefinitionIndex, 0x4164u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ACTIVITY_REWARD_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ChenLingBattleModule_TypeDefinitionIndex, 0x4168u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDCC1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_InitConstants = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConstants { static constexpr ::std::uintptr_t rva = 0xDCBEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConstants"; using Fn = Fn_m_InitConstants; };
    ::System::Void m_InitConstants(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_INITCONSTANTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_INITCONSTANTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeLimitRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeLimitRewardID { static constexpr ::std::uintptr_t rva = 0xDCBEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeLimitRewardID"; using Fn = Fn_GetTimeLimitRewardID; };
    ::System::UInt32 GetTimeLimitRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GETTIMELIMITREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GETTIMELIMITREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResidentRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetResidentRewardID { static constexpr ::std::uintptr_t rva = 0xDCBF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResidentRewardID"; using Fn = Fn_GetResidentRewardID; };
    ::System::UInt32 GetResidentRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GETRESIDENTREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GETRESIDENTREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRelatedActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelatedActivityData { static constexpr ::std::uintptr_t rva = 0xDCBF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelatedActivityData"; using Fn = Fn_GetRelatedActivityData; };
    ::RPG::Client::ActivityData* GetRelatedActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GETRELATEDACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GETRELATEDACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xDCBF230u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SendGetDataReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetDataReq { static constexpr ::std::uintptr_t rva = 0xDCBF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetDataReq"; using Fn = Fn_m_SendGetDataReq; };
    ::System::Void m_SendGetDataReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_SENDGETDATAREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_SENDGETDATAREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChenLingStartStageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingStartStageScRsp { static constexpr ::std::uintptr_t rva = 0xDCBF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingStartStageScRsp"; using Fn = Fn_m_OnChenLingStartStageScRsp; };
    ::System::Void m_OnChenLingStartStageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGSTARTSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGSTARTSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingQuitStageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingQuitStageScRsp { static constexpr ::std::uintptr_t rva = 0xDCBF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingQuitStageScRsp"; using Fn = Fn_m_OnChenLingQuitStageScRsp; };
    ::System::Void m_OnChenLingQuitStageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGQUITSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGQUITSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xDCBF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingGetDataScRsp"; using Fn = Fn_m_OnChenLingGetDataScRsp; };
    ::System::Void m_OnChenLingGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChenLingSyncChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingSyncChangeScNotify { static constexpr ::std::uintptr_t rva = 0xDCBFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingSyncChangeScNotify"; using Fn = Fn_m_OnChenLingSyncChangeScNotify; };
    ::System::Void m_OnChenLingSyncChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGSYNCCHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGSYNCCHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HandleSingleChange = ::System::Void (*)(void*, ::IOELPDDJGFJ*, const ::MethodInfo*);
    struct Hook_m_HandleSingleChange { static constexpr ::std::uintptr_t rva = 0xDCC0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleSingleChange"; using Fn = Fn_m_HandleSingleChange; };
    ::System::Void m_HandleSingleChange(::IOELPDDJGFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_HANDLESINGLECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOELPDDJGFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_HANDLESINGLECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStageProgressChange = ::System::Void (*)(void*, ::FDDNKPJEMJE*, const ::MethodInfo*);
    struct Hook_m_OnStageProgressChange { static constexpr ::std::uintptr_t rva = 0xDCBFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStageProgressChange"; using Fn = Fn_m_OnStageProgressChange; };
    ::System::Void m_OnStageProgressChange(::FDDNKPJEMJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONSTAGEPROGRESSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDDNKPJEMJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONSTAGEPROGRESSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStageWavePhaseChange = ::System::Void (*)(void*, ::LCKBHJBKHNH*, const ::MethodInfo*);
    struct Hook_m_OnStageWavePhaseChange { static constexpr ::std::uintptr_t rva = 0xDCC01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStageWavePhaseChange"; using Fn = Fn_m_OnStageWavePhaseChange; };
    ::System::Void m_OnStageWavePhaseChange(::LCKBHJBKHNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONSTAGEWAVEPHASECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCKBHJBKHNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONSTAGEWAVEPHASECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinalStageMaxWaveChange = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnFinalStageMaxWaveChange { static constexpr ::std::uintptr_t rva = 0xDCC0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinalStageMaxWaveChange"; using Fn = Fn_m_OnFinalStageMaxWaveChange; };
    ::System::Void m_OnFinalStageMaxWaveChange(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONFINALSTAGEMAXWAVECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONFINALSTAGEMAXWAVECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnChenLingActivatedPrivilegeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChenLingActivatedPrivilegeScRsp { static constexpr ::std::uintptr_t rva = 0xDCC0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingActivatedPrivilegeScRsp"; using Fn = Fn_m_OnChenLingActivatedPrivilegeScRsp; };
    ::System::Void m_OnChenLingActivatedPrivilegeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGACTIVATEDPRIVILEGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONCHENLINGACTIVATEDPRIVILEGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SoldierInfo = ::RPG::Client::ChenLingBattleSoldierInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SoldierInfo { static constexpr ::std::uintptr_t rva = 0xDCC0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SoldierInfo"; using Fn = Fn_get_SoldierInfo; };
    ::RPG::Client::ChenLingBattleSoldierInfo* get_SoldierInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GET_SOLDIERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleSoldierInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GET_SOLDIERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SoldierInfo = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleSoldierInfo*, const ::MethodInfo*);
    struct Hook_set_SoldierInfo { static constexpr ::std::uintptr_t rva = 0xDCC0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SoldierInfo"; using Fn = Fn_set_SoldierInfo; };
    ::System::Void set_SoldierInfo(::RPG::Client::ChenLingBattleSoldierInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_SET_SOLDIERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleSoldierInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_SET_SOLDIERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInfo = ::RPG::Client::ChenLingBattleStageInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInfo { static constexpr ::std::uintptr_t rva = 0xDCC0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInfo"; using Fn = Fn_get_StageInfo; };
    ::RPG::Client::ChenLingBattleStageInfo* get_StageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GET_STAGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleStageInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GET_STAGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInfo = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleStageInfo*, const ::MethodInfo*);
    struct Hook_set_StageInfo { static constexpr ::std::uintptr_t rva = 0xDCC0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInfo"; using Fn = Fn_set_StageInfo; };
    ::System::Void set_StageInfo(::RPG::Client::ChenLingBattleStageInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_SET_STAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleStageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_SET_STAGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillInfo = ::DOINPNEOMDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillInfo { static constexpr ::std::uintptr_t rva = 0xDCC0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillInfo"; using Fn = Fn_get_SkillInfo; };
    ::DOINPNEOMDK* get_SkillInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GET_SKILLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOINPNEOMDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GET_SKILLINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillInfo = ::System::Void (*)(void*, ::DOINPNEOMDK*, const ::MethodInfo*);
    struct Hook_set_SkillInfo { static constexpr ::std::uintptr_t rva = 0xDCC0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillInfo"; using Fn = Fn_set_SkillInfo; };
    ::System::Void set_SkillInfo(::DOINPNEOMDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_SET_SKILLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOINPNEOMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_SET_SKILLINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeckInfo = ::RPG::Client::ChenLingBattleDeckInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeckInfo { static constexpr ::std::uintptr_t rva = 0xDCC0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeckInfo"; using Fn = Fn_get_DeckInfo; };
    ::RPG::Client::ChenLingBattleDeckInfo* get_DeckInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GET_DECKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattleDeckInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GET_DECKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeckInfo = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattleDeckInfo*, const ::MethodInfo*);
    struct Hook_set_DeckInfo { static constexpr ::std::uintptr_t rva = 0xDCC0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeckInfo"; using Fn = Fn_set_DeckInfo; };
    ::System::Void set_DeckInfo(::RPG::Client::ChenLingBattleDeckInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_SET_DECKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattleDeckInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_SET_DECKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivilegeInfo = ::RPG::Client::ChenLingPrivilegeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivilegeInfo { static constexpr ::std::uintptr_t rva = 0xDCC04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivilegeInfo"; using Fn = Fn_get_PrivilegeInfo; };
    ::RPG::Client::ChenLingPrivilegeInfo* get_PrivilegeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GET_PRIVILEGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingPrivilegeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GET_PRIVILEGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivilegeInfo = ::System::Void (*)(void*, ::RPG::Client::ChenLingPrivilegeInfo*, const ::MethodInfo*);
    struct Hook_set_PrivilegeInfo { static constexpr ::std::uintptr_t rva = 0xDCC04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivilegeInfo"; using Fn = Fn_set_PrivilegeInfo; };
    ::System::Void set_PrivilegeInfo(::RPG::Client::ChenLingPrivilegeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_SET_PRIVILEGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingPrivilegeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_SET_PRIVILEGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConquerLevelInfo = ::RPG::Client::Level::ChenLingBattleConquerLevelInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConquerLevelInfo { static constexpr ::std::uintptr_t rva = 0xDCC04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConquerLevelInfo"; using Fn = Fn_get_ConquerLevelInfo; };
    ::RPG::Client::Level::ChenLingBattleConquerLevelInfo* get_ConquerLevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GET_CONQUERLEVELINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Level::ChenLingBattleConquerLevelInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GET_CONQUERLEVELINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConquerLevelInfo = ::System::Void (*)(void*, ::RPG::Client::Level::ChenLingBattleConquerLevelInfo*, const ::MethodInfo*);
    struct Hook_set_ConquerLevelInfo { static constexpr ::std::uintptr_t rva = 0xDCC04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConquerLevelInfo"; using Fn = Fn_set_ConquerLevelInfo; };
    ::System::Void set_ConquerLevelInfo(::RPG::Client::Level::ChenLingBattleConquerLevelInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_SET_CONQUERLEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Level::ChenLingBattleConquerLevelInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_SET_CONQUERLEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnchantInfo = ::NKLKPLEELIL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnchantInfo { static constexpr ::std::uintptr_t rva = 0xDCC04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnchantInfo"; using Fn = Fn_get_EnchantInfo; };
    ::NKLKPLEELIL* get_EnchantInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_GET_ENCHANTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKLKPLEELIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_GET_ENCHANTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnchantInfo = ::System::Void (*)(void*, ::NKLKPLEELIL*, const ::MethodInfo*);
    struct Hook_set_EnchantInfo { static constexpr ::std::uintptr_t rva = 0xDCC04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnchantInfo"; using Fn = Fn_set_EnchantInfo; };
    ::System::Void set_EnchantInfo(::NKLKPLEELIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_SET_ENCHANTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKLKPLEELIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_SET_ENCHANTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDCC0500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCC0B60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xDCC0FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleModule) == 0x50, "ChenLingBattleModule size mismatch");
static_assert(offsetof(ChenLingBattleModule, m_PrivilegeInfo_k_u_BackingField) == 0x10, "ChenLingBattleModule.m_PrivilegeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleModule, m_StageInfo_k_u_BackingField) == 0x18, "ChenLingBattleModule.m_StageInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleModule, m_EnchantInfo_k_u_BackingField) == 0x20, "ChenLingBattleModule.m_EnchantInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleModule, m_SkillInfo_k_u_BackingField) == 0x28, "ChenLingBattleModule.m_SkillInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleModule, m_ConquerLevelInfo_k_u_BackingField) == 0x30, "ChenLingBattleModule.m_ConquerLevelInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleModule, m_DeckInfo_k_u_BackingField) == 0x38, "ChenLingBattleModule.m_DeckInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleModule, m_SoldierInfo_k_u_BackingField) == 0x40, "ChenLingBattleModule.m_SoldierInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingBattleModule, BattleScoreSoldierConfig) == 0x48, "ChenLingBattleModule.BattleScoreSoldierConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
