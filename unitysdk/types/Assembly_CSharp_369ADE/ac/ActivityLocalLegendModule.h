#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD70F150)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD70F1B0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD70D080)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD70D4D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD70D660)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETACTIVITYLOCALLEGENDDATA_OFFSET UNITYSDK_OFFSET(0xD70D6A0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETACTIVITYLOCALLEGENDDATALIST_OFFSET UNITYSDK_OFFSET(0xD70D750)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETFINISHEDSTARNUM_OFFSET UNITYSDK_OFFSET(0xD70D790)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETNEWUNLOCKANIMGROUPS_OFFSET UNITYSDK_OFFSET(0xD70D8D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_TRIGGERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xD70DAE0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_RESTARTENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xD70DEE0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD70E0B0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CLEARNEWGROUP_OFFSET UNITYSDK_OFFSET(0xD70E340)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_SHOWNEWCONTENTREDDOT_OFFSET UNITYSDK_OFFSET(0xD70E3F0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETALLEASYANDHARDCHALLENGED_OFFSET UNITYSDK_OFFSET(0xD70E540)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENRESIDENTREWARD_OFFSET UNITYSDK_OFFSET(0xD70E690)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENFEARLESSREWARD_OFFSET UNITYSDK_OFFSET(0xD70E8D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENEASYANDHARDREWARD_OFFSET UNITYSDK_OFFSET(0xD70EA50)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ISSHOWTIMELIMITREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD70EAF0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ONCMDGETLOCALLEGENDDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD70EBB0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ONCMDLOCALLEGENDDATACHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xD70F0D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_SYNGROUPINFO_OFFSET UNITYSDK_OFFSET(0xD70EF50)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_INITGROUPDATA_OFFSET UNITYSDK_OFFSET(0xD70D1C0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GET_ACTIVITYLOCALLEGENDREWARDDATA_OFFSET UNITYSDK_OFFSET(0xD70E720)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64133u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActivityLocalLegendRewardData = 0x10u;
    static constexpr ::std::size_t kField_m_LastBattleAvatar = 0x18u;
    static constexpr ::std::size_t kField_m_ActivityLocalLegendGroupDataList = 0x20u;
    static constexpr ::std::size_t kField_m_ActivityLocalLegendGroupDataDic = 0x28u;
    static constexpr ::std::size_t kField_BattleTitle = 0x30u;
    static constexpr ::std::size_t kField_BattleLevel = 0x40u;
    static constexpr ::std::size_t kField_m_AutoShowGroupID = 0x44u;
    static constexpr ::std::size_t kField_BattleGroupID = 0x48u;
    static constexpr ::std::uint32_t kStatic_ACTIVITY_REWARD_ID = 0xD6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD70F150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD70F1B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD70D080u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD70D4D0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD70D660u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_GetActivityLocalLegendData = 0xD70D6A0u;
    static constexpr ::std::uintptr_t kRva_GetActivityLocalLegendDataList = 0xD70D750u;
    static constexpr ::std::uintptr_t kRva_GetFinishedStarNum = 0xD70D790u;
    static constexpr ::std::uintptr_t kRva_GetNewUnlockAnimGroups = 0xD70D8D0u;
    static constexpr ::std::uintptr_t kRva_TriggerEnterBattle = 0xD70DAE0u;
    static constexpr ::std::uintptr_t kRva_RestartEnterBattle = 0xD70DEE0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xD70E0B0u;
    static constexpr ::std::uintptr_t kRva_ClearNewGroup = 0xD70E340u;
    static constexpr ::std::uintptr_t kRva_ShowNewContentRedDot = 0xD70E3F0u;
    static constexpr ::std::uintptr_t kRva_GetAllEasyAndHardChallenged = 0xD70E540u;
    static constexpr ::std::uintptr_t kRva_HasUntakenResidentReward = 0xD70E690u;
    static constexpr ::std::uintptr_t kRva_HasUntakenFearlessReward = 0xD70E8D0u;
    static constexpr ::std::uintptr_t kRva_HasUntakenEasyAndHardReward = 0xD70EA50u;
    static constexpr ::std::uintptr_t kRva_IsShowTimeLimitRewardRedDot = 0xD70EAF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetLocalLegendDataScRsp = 0xD70EBB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLocalLegendDataChangeNotify = 0xD70F0D0u;
    static constexpr ::std::uintptr_t kRva_m_SynGroupInfo = 0xD70EF50u;
    static constexpr ::std::uintptr_t kRva_m_InitGroupData = 0xD70D1C0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityLocalLegendRewardData = 0xD70E720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendModule_TypeDefinitionIndex = 64133u;
#pragma pack(push, 1)
class ActivityLocalLegendModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ActivityLocalLegendModule__u_u_c;
    ::RPG::Client::ActivityLocalLegendRewardData* m_ActivityLocalLegendRewardData; // 0x10
    ::Il2CppList<::ACIHMMBKMIM*>* m_LastBattleAvatar; // 0x18
    ::Il2CppList<::RPG::Client::ActivityLocalLegendData*>* m_ActivityLocalLegendGroupDataList; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityLocalLegendData*>* m_ActivityLocalLegendGroupDataDic; // 0x28
    ::RPG::Client::TextID BattleTitle; // 0x30
    ::System::UInt32 BattleLevel; // 0x40
    ::System::Int32 m_AutoShowGroupID; // 0x44
    ::System::UInt32 BattleGroupID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_ACTIVITY_REWARD_ID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendModule_TypeDefinitionIndex, 0xD6F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD70F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD70F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD70D080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD70D4D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD70D660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetActivityLocalLegendData = ::RPG::Client::ActivityLocalLegendData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityLocalLegendData { static constexpr ::std::uintptr_t rva = 0xD70D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityLocalLegendData"; using Fn = Fn_GetActivityLocalLegendData; };
    ::RPG::Client::ActivityLocalLegendData* GetActivityLocalLegendData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETACTIVITYLOCALLEGENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETACTIVITYLOCALLEGENDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivityLocalLegendDataList = ::Il2CppList<::RPG::Client::ActivityLocalLegendData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityLocalLegendDataList { static constexpr ::std::uintptr_t rva = 0xD70D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityLocalLegendDataList"; using Fn = Fn_GetActivityLocalLegendDataList; };
    ::Il2CppList<::RPG::Client::ActivityLocalLegendData*>* GetActivityLocalLegendDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETACTIVITYLOCALLEGENDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityLocalLegendData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETACTIVITYLOCALLEGENDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedStarNum { static constexpr ::std::uintptr_t rva = 0xD70D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedStarNum"; using Fn = Fn_GetFinishedStarNum; };
    ::System::UInt32 GetFinishedStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETFINISHEDSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETFINISHEDSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewUnlockAnimGroups = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewUnlockAnimGroups { static constexpr ::std::uintptr_t rva = 0xD70D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewUnlockAnimGroups"; using Fn = Fn_GetNewUnlockAnimGroups; };
    ::Il2CppList<::System::UInt32>* GetNewUnlockAnimGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETNEWUNLOCKANIMGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETNEWUNLOCKANIMGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerEnterBattle = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TriggerEnterBattle { static constexpr ::std::uintptr_t rva = 0xD70DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEnterBattle"; using Fn = Fn_TriggerEnterBattle; };
    ::System::Void TriggerEnterBattle(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_TRIGGERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_TRIGGERENTERBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RestartEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartEnterBattle { static constexpr ::std::uintptr_t rva = 0xD70DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartEnterBattle"; using Fn = Fn_RestartEnterBattle; };
    ::System::Void RestartEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_RESTARTENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_RESTARTENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xD70E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewGroup { static constexpr ::std::uintptr_t rva = 0xD70E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewGroup"; using Fn = Fn_ClearNewGroup; };
    ::System::Void ClearNewGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CLEARNEWGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_CLEARNEWGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNewContentRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowNewContentRedDot { static constexpr ::std::uintptr_t rva = 0xD70E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNewContentRedDot"; using Fn = Fn_ShowNewContentRedDot; };
    ::System::Boolean ShowNewContentRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_SHOWNEWCONTENTREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_SHOWNEWCONTENTREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEasyAndHardChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEasyAndHardChallenged { static constexpr ::std::uintptr_t rva = 0xD70E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEasyAndHardChallenged"; using Fn = Fn_GetAllEasyAndHardChallenged; };
    ::System::Boolean GetAllEasyAndHardChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETALLEASYANDHARDCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GETALLEASYANDHARDCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUntakenResidentReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUntakenResidentReward { static constexpr ::std::uintptr_t rva = 0xD70E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUntakenResidentReward"; using Fn = Fn_HasUntakenResidentReward; };
    ::System::Boolean HasUntakenResidentReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENRESIDENTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENRESIDENTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUntakenFearlessReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUntakenFearlessReward { static constexpr ::std::uintptr_t rva = 0xD70E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUntakenFearlessReward"; using Fn = Fn_HasUntakenFearlessReward; };
    ::System::Boolean HasUntakenFearlessReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENFEARLESSREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENFEARLESSREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUntakenEasyAndHardReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUntakenEasyAndHardReward { static constexpr ::std::uintptr_t rva = 0xD70EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUntakenEasyAndHardReward"; using Fn = Fn_HasUntakenEasyAndHardReward; };
    ::System::Boolean HasUntakenEasyAndHardReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENEASYANDHARDREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_HASUNTAKENEASYANDHARDREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTimeLimitRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTimeLimitRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD70EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTimeLimitRewardRedDot"; using Fn = Fn_IsShowTimeLimitRewardRedDot; };
    ::System::Boolean IsShowTimeLimitRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ISSHOWTIMELIMITREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ISSHOWTIMELIMITREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetLocalLegendDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetLocalLegendDataScRsp { static constexpr ::std::uintptr_t rva = 0xD70EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetLocalLegendDataScRsp"; using Fn = Fn_m_OnCmdGetLocalLegendDataScRsp; };
    ::System::Void m_OnCmdGetLocalLegendDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ONCMDGETLOCALLEGENDDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ONCMDGETLOCALLEGENDDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLocalLegendDataChangeNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLocalLegendDataChangeNotify { static constexpr ::std::uintptr_t rva = 0xD70F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLocalLegendDataChangeNotify"; using Fn = Fn_m_OnCmdLocalLegendDataChangeNotify; };
    ::System::Void m_OnCmdLocalLegendDataChangeNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ONCMDLOCALLEGENDDATACHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_ONCMDLOCALLEGENDDATACHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SynGroupInfo = ::System::Void (*)(void*, ::JJEFLBCLBFN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SynGroupInfo { static constexpr ::std::uintptr_t rva = 0xD70EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SynGroupInfo"; using Fn = Fn_m_SynGroupInfo; };
    ::System::Void m_SynGroupInfo(::JJEFLBCLBFN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_SYNGROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJEFLBCLBFN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_SYNGROUPINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitGroupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGroupData { static constexpr ::std::uintptr_t rva = 0xD70D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGroupData"; using Fn = Fn_m_InitGroupData; };
    ::System::Void m_InitGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_INITGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_INITGROUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityLocalLegendRewardData = ::RPG::Client::ActivityLocalLegendRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityLocalLegendRewardData { static constexpr ::std::uintptr_t rva = 0xD70E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityLocalLegendRewardData"; using Fn = Fn_get_ActivityLocalLegendRewardData; };
    ::RPG::Client::ActivityLocalLegendRewardData* get_ActivityLocalLegendRewardData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GET_ACTIVITYLOCALLEGENDREWARDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_GET_ACTIVITYLOCALLEGENDREWARDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendModule) == 0x50, "ActivityLocalLegendModule size mismatch");
static_assert(offsetof(ActivityLocalLegendModule, m_ActivityLocalLegendRewardData) == 0x10, "ActivityLocalLegendModule.m_ActivityLocalLegendRewardData offset mismatch");
static_assert(offsetof(ActivityLocalLegendModule, m_LastBattleAvatar) == 0x18, "ActivityLocalLegendModule.m_LastBattleAvatar offset mismatch");
static_assert(offsetof(ActivityLocalLegendModule, m_ActivityLocalLegendGroupDataList) == 0x20, "ActivityLocalLegendModule.m_ActivityLocalLegendGroupDataList offset mismatch");
static_assert(offsetof(ActivityLocalLegendModule, m_ActivityLocalLegendGroupDataDic) == 0x28, "ActivityLocalLegendModule.m_ActivityLocalLegendGroupDataDic offset mismatch");
static_assert(offsetof(ActivityLocalLegendModule, BattleTitle) == 0x30, "ActivityLocalLegendModule.BattleTitle offset mismatch");
static_assert(offsetof(ActivityLocalLegendModule, BattleLevel) == 0x40, "ActivityLocalLegendModule.BattleLevel offset mismatch");
static_assert(offsetof(ActivityLocalLegendModule, m_AutoShowGroupID) == 0x44, "ActivityLocalLegendModule.m_AutoShowGroupID offset mismatch");
static_assert(offsetof(ActivityLocalLegendModule, BattleGroupID) == 0x48, "ActivityLocalLegendModule.BattleGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
