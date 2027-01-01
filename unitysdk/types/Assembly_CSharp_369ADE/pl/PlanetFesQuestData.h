#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesQuestType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/cn/CNLAEDCLICP.h"
#include "unitysdk/types/System_Numerics_E3728E/BigInteger.h"

#define RPG_CLIENT_PLANETFESQUESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF012CD0)
#define RPG_CLIENT_PLANETFESQUESTDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF012F00)
#define RPG_CLIENT_PLANETFESQUESTDATA_SETTASKOVERRIDEREWARDID_OFFSET UNITYSDK_OFFSET(0xF0131D0)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_QUESTID_OFFSET UNITYSDK_OFFSET(0xF013420)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_QUESTID_OFFSET UNITYSDK_OFFSET(0xF013430)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF013440)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF013450)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_PROGRESSRATIO_OFFSET UNITYSDK_OFFSET(0xF013460)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_FINISHBUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xF013910)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_FINISHBUSINESSDAY_OFFSET UNITYSDK_OFFSET(0xF013920)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0xF013930)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0xF013940)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_DYNAMICTARGETPROFITRATE_OFFSET UNITYSDK_OFFSET(0xF013950)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_DYNAMICTARGETPROFITRATE_OFFSET UNITYSDK_OFFSET(0xF013960)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_DYNAMICTARGETAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xF013970)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_DYNAMICTARGETAVATARLEVEL_OFFSET UNITYSDK_OFFSET(0xF013980)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_OVERRIDEREWARDID_OFFSET UNITYSDK_OFFSET(0xF013990)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_OVERRIDEREWARDID_OFFSET UNITYSDK_OFFSET(0xF0139A0)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_FINISHWAYROW_OFFSET UNITYSDK_OFFSET(0xF0139B0)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_FINISHWAYROW_OFFSET UNITYSDK_OFFSET(0xF0139C0)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_TOTALPROGRESS_OFFSET UNITYSDK_OFFSET(0xF0138A0)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_ISCLOSE_OFFSET UNITYSDK_OFFSET(0xF0139D0)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF013A20)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_ISDOING_OFFSET UNITYSDK_OFFSET(0xF013A70)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_ACHIEVEMENTLEVEL_OFFSET UNITYSDK_OFFSET(0xF013AC0)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_ISLASTACHIEVEMENTLEVEL_OFFSET UNITYSDK_OFFSET(0xF013D20)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_PREVACHIEVEMENTQUESTDATA_OFFSET UNITYSDK_OFFSET(0xF013F80)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_ISACHIEVEMENTVISIBLE_OFFSET UNITYSDK_OFFSET(0xF014290)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_NAMESTR_OFFSET UNITYSDK_OFFSET(0xF014360)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_DESCRIPTIONSTR_OFFSET UNITYSDK_OFFSET(0xF0151A0)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_QUESTTYPE_OFFSET UNITYSDK_OFFSET(0xF015FE0)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_QUESTTYPE_OFFSET UNITYSDK_OFFSET(0xF015FF0)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xF016000)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xF016010)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF016020)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF016030)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF016040)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF016050)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_TASKTIPS_OFFSET UNITYSDK_OFFSET(0xF016060)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_TASKTIPS_OFFSET UNITYSDK_OFFSET(0xF016070)
#define RPG_CLIENT_PLANETFESQUESTDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF016080)
#define RPG_CLIENT_PLANETFESQUESTDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF016090)

namespace RPG::Client {
namespace offsets {
struct PlanetFesQuestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69754u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishWayRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DynamicTargetProfitRate_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RewardItemList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurProgress_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_QuestType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TaskTips_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_DynamicTargetAvatarLevel_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_OverrideRewardID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_FinishBusinessDay_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_QuestID_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF012CD0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF012F00u;
    static constexpr ::std::uintptr_t kRva_SetTaskOverrideRewardID = 0xF0131D0u;
    static constexpr ::std::uintptr_t kRva_get_QuestID = 0xF013420u;
    static constexpr ::std::uintptr_t kRva_set_QuestID = 0xF013430u;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xF013440u;
    static constexpr ::std::uintptr_t kRva_set_CurProgress = 0xF013450u;
    static constexpr ::std::uintptr_t kRva_get_ProgressRatio = 0xF013460u;
    static constexpr ::std::uintptr_t kRva_get_FinishBusinessDay = 0xF013910u;
    static constexpr ::std::uintptr_t kRva_set_FinishBusinessDay = 0xF013920u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xF013930u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xF013940u;
    static constexpr ::std::uintptr_t kRva_get_DynamicTargetProfitRate = 0xF013950u;
    static constexpr ::std::uintptr_t kRva_set_DynamicTargetProfitRate = 0xF013960u;
    static constexpr ::std::uintptr_t kRva_get_DynamicTargetAvatarLevel = 0xF013970u;
    static constexpr ::std::uintptr_t kRva_set_DynamicTargetAvatarLevel = 0xF013980u;
    static constexpr ::std::uintptr_t kRva_get_OverrideRewardID = 0xF013990u;
    static constexpr ::std::uintptr_t kRva_set_OverrideRewardID = 0xF0139A0u;
    static constexpr ::std::uintptr_t kRva_get_FinishWayRow = 0xF0139B0u;
    static constexpr ::std::uintptr_t kRva_set_FinishWayRow = 0xF0139C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalProgress = 0xF0138A0u;
    static constexpr ::std::uintptr_t kRva_get_IsClose = 0xF0139D0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF013A20u;
    static constexpr ::std::uintptr_t kRva_get_IsDoing = 0xF013A70u;
    static constexpr ::std::uintptr_t kRva_get_AchievementLevel = 0xF013AC0u;
    static constexpr ::std::uintptr_t kRva_get_IsLastAchievementLevel = 0xF013D20u;
    static constexpr ::std::uintptr_t kRva_get_PrevAchievementQuestData = 0xF013F80u;
    static constexpr ::std::uintptr_t kRva_get_IsAchievementVisible = 0xF014290u;
    static constexpr ::std::uintptr_t kRva_get_NameStr = 0xF014360u;
    static constexpr ::std::uintptr_t kRva_get_DescriptionStr = 0xF0151A0u;
    static constexpr ::std::uintptr_t kRva_get_QuestType = 0xF015FE0u;
    static constexpr ::std::uintptr_t kRva_set_QuestType = 0xF015FF0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemList = 0xF016000u;
    static constexpr ::std::uintptr_t kRva_set_RewardItemList = 0xF016010u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF016020u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF016030u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0xF016040u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0xF016050u;
    static constexpr ::std::uintptr_t kRva_get_TaskTips = 0xF016060u;
    static constexpr ::std::uintptr_t kRva_set_TaskTips = 0xF016070u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF016080u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xF016090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesQuestData_TypeDefinitionIndex = 69754u;
#pragma pack(push, 1)
class PlanetFesQuestData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FinishWayRow* m_FinishWayRow_k_u_BackingField; // 0x10
    ::System::Numerics::BigInteger m_DynamicTargetProfitRate_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x28
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* m_RewardItemList_k_u_BackingField; // 0x30
    ::System::UInt32 m_CurProgress_k_u_BackingField; // 0x38
    ::RPG::GameCore::PlanetFesQuestType m_QuestType_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_Description_k_u_BackingField; // 0x40
    ::CNLAEDCLICP m_State_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID m_TaskTips_k_u_BackingField; // 0x58
    ::System::UInt32 m_DynamicTargetAvatarLevel_k_u_BackingField; // 0x68
    ::System::UInt32 m_OverrideRewardID_k_u_BackingField; // 0x6C
    ::System::UInt32 m_FinishBusinessDay_k_u_BackingField; // 0x70
    ::System::UInt32 m_QuestID_k_u_BackingField; // 0x74
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF012CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JHACFFJIPHK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF012F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JHACFFJIPHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHACFFJIPHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTaskOverrideRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTaskOverrideRewardID { static constexpr ::std::uintptr_t rva = 0xF0131D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTaskOverrideRewardID"; using Fn = Fn_SetTaskOverrideRewardID; };
    ::System::Void SetTaskOverrideRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SETTASKOVERRIDEREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SETTASKOVERRIDEREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestID { static constexpr ::std::uintptr_t rva = 0xF013420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestID"; using Fn = Fn_get_QuestID; };
    ::System::UInt32 get_QuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_QUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_QUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_QuestID { static constexpr ::std::uintptr_t rva = 0xF013430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestID"; using Fn = Fn_set_QuestID; };
    ::System::Void set_QuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_QUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_QUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xF013440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt32 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurProgress { static constexpr ::std::uintptr_t rva = 0xF013450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurProgress"; using Fn = Fn_set_CurProgress; };
    ::System::Void set_CurProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_CURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_CURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressRatio { static constexpr ::std::uintptr_t rva = 0xF013460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressRatio"; using Fn = Fn_get_ProgressRatio; };
    ::System::Single get_ProgressRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_PROGRESSRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_PROGRESSRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishBusinessDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishBusinessDay { static constexpr ::std::uintptr_t rva = 0xF013910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishBusinessDay"; using Fn = Fn_get_FinishBusinessDay; };
    ::System::UInt32 get_FinishBusinessDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_FINISHBUSINESSDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_FINISHBUSINESSDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishBusinessDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishBusinessDay { static constexpr ::std::uintptr_t rva = 0xF013920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishBusinessDay"; using Fn = Fn_set_FinishBusinessDay; };
    ::System::Void set_FinishBusinessDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_FINISHBUSINESSDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_FINISHBUSINESSDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::CNLAEDCLICP (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xF013930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::CNLAEDCLICP get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CNLAEDCLICP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::CNLAEDCLICP, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xF013940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::CNLAEDCLICP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNLAEDCLICP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DynamicTargetProfitRate = ::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicTargetProfitRate { static constexpr ::std::uintptr_t rva = 0xF013950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DynamicTargetProfitRate"; using Fn = Fn_get_DynamicTargetProfitRate; };
    ::System::Numerics::BigInteger get_DynamicTargetProfitRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_DYNAMICTARGETPROFITRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Numerics::BigInteger (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_DYNAMICTARGETPROFITRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DynamicTargetProfitRate = ::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*);
    struct Hook_set_DynamicTargetProfitRate { static constexpr ::std::uintptr_t rva = 0xF013960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DynamicTargetProfitRate"; using Fn = Fn_set_DynamicTargetProfitRate; };
    ::System::Void set_DynamicTargetProfitRate(::System::Numerics::BigInteger a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_DYNAMICTARGETPROFITRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Numerics::BigInteger, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_DYNAMICTARGETPROFITRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DynamicTargetAvatarLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicTargetAvatarLevel { static constexpr ::std::uintptr_t rva = 0xF013970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DynamicTargetAvatarLevel"; using Fn = Fn_get_DynamicTargetAvatarLevel; };
    ::System::UInt32 get_DynamicTargetAvatarLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_DYNAMICTARGETAVATARLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_DYNAMICTARGETAVATARLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DynamicTargetAvatarLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DynamicTargetAvatarLevel { static constexpr ::std::uintptr_t rva = 0xF013980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DynamicTargetAvatarLevel"; using Fn = Fn_set_DynamicTargetAvatarLevel; };
    ::System::Void set_DynamicTargetAvatarLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_DYNAMICTARGETAVATARLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_DYNAMICTARGETAVATARLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideRewardID { static constexpr ::std::uintptr_t rva = 0xF013990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideRewardID"; using Fn = Fn_get_OverrideRewardID; };
    ::System::UInt32 get_OverrideRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_OVERRIDEREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_OVERRIDEREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OverrideRewardID { static constexpr ::std::uintptr_t rva = 0xF0139A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideRewardID"; using Fn = Fn_set_OverrideRewardID; };
    ::System::Void set_OverrideRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_OVERRIDEREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_OVERRIDEREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishWayRow = ::RPG::GameCore::FinishWayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishWayRow { static constexpr ::std::uintptr_t rva = 0xF0139B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishWayRow"; using Fn = Fn_get_FinishWayRow; };
    ::RPG::GameCore::FinishWayRow* get_FinishWayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_FINISHWAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FinishWayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_FINISHWAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishWayRow = ::System::Void (*)(void*, ::RPG::GameCore::FinishWayRow*, const ::MethodInfo*);
    struct Hook_set_FinishWayRow { static constexpr ::std::uintptr_t rva = 0xF0139C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishWayRow"; using Fn = Fn_set_FinishWayRow; };
    ::System::Void set_FinishWayRow(::RPG::GameCore::FinishWayRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_FINISHWAYROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FinishWayRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_FINISHWAYROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalProgress { static constexpr ::std::uintptr_t rva = 0xF0138A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalProgress"; using Fn = Fn_get_TotalProgress; };
    ::System::UInt32 get_TotalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_TOTALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_TOTALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClose { static constexpr ::std::uintptr_t rva = 0xF0139D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClose"; using Fn = Fn_get_IsClose; };
    ::System::Boolean get_IsClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_ISCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_ISCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF013A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDoing { static constexpr ::std::uintptr_t rva = 0xF013A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDoing"; using Fn = Fn_get_IsDoing; };
    ::System::Boolean get_IsDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_ISDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_ISDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AchievementLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievementLevel { static constexpr ::std::uintptr_t rva = 0xF013AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievementLevel"; using Fn = Fn_get_AchievementLevel; };
    ::System::UInt32 get_AchievementLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_ACHIEVEMENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_ACHIEVEMENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastAchievementLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastAchievementLevel { static constexpr ::std::uintptr_t rva = 0xF013D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastAchievementLevel"; using Fn = Fn_get_IsLastAchievementLevel; };
    ::System::Boolean get_IsLastAchievementLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_ISLASTACHIEVEMENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_ISLASTACHIEVEMENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrevAchievementQuestData = ::RPG::Client::PlanetFesQuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevAchievementQuestData { static constexpr ::std::uintptr_t rva = 0xF013F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevAchievementQuestData"; using Fn = Fn_get_PrevAchievementQuestData; };
    ::RPG::Client::PlanetFesQuestData* get_PrevAchievementQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_PREVACHIEVEMENTQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesQuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_PREVACHIEVEMENTQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAchievementVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAchievementVisible { static constexpr ::std::uintptr_t rva = 0xF014290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAchievementVisible"; using Fn = Fn_get_IsAchievementVisible; };
    ::System::Boolean get_IsAchievementVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_ISACHIEVEMENTVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_ISACHIEVEMENTVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameStr { static constexpr ::std::uintptr_t rva = 0xF014360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameStr"; using Fn = Fn_get_NameStr; };
    ::System::String* get_NameStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_NAMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_NAMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescriptionStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescriptionStr { static constexpr ::std::uintptr_t rva = 0xF0151A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescriptionStr"; using Fn = Fn_get_DescriptionStr; };
    ::System::String* get_DescriptionStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_DESCRIPTIONSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_DESCRIPTIONSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuestType = ::RPG::GameCore::PlanetFesQuestType (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestType { static constexpr ::std::uintptr_t rva = 0xF015FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestType"; using Fn = Fn_get_QuestType; };
    ::RPG::GameCore::PlanetFesQuestType get_QuestType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_QUESTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesQuestType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_QUESTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestType = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesQuestType, const ::MethodInfo*);
    struct Hook_set_QuestType { static constexpr ::std::uintptr_t rva = 0xF015FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestType"; using Fn = Fn_set_QuestType; };
    ::System::Void set_QuestType(::RPG::GameCore::PlanetFesQuestType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_QUESTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesQuestType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_QUESTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItemList = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemList { static constexpr ::std::uintptr_t rva = 0xF016000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemList"; using Fn = Fn_get_RewardItemList; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_RewardItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_REWARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_REWARDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItemList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_RewardItemList { static constexpr ::std::uintptr_t rva = 0xF016010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItemList"; using Fn = Fn_set_RewardItemList; };
    ::System::Void set_RewardItemList(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_REWARDITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_REWARDITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF016020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF016030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0xF016040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0xF016050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TaskTips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskTips { static constexpr ::std::uintptr_t rva = 0xF016060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskTips"; using Fn = Fn_get_TaskTips; };
    ::RPG::Client::TextID get_TaskTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_TASKTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_TASKTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TaskTips = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TaskTips { static constexpr ::std::uintptr_t rva = 0xF016070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TaskTips"; using Fn = Fn_set_TaskTips; };
    ::System::Void set_TaskTips(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_TASKTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_TASKTIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF016080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xF016090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESQUESTDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESQUESTDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesQuestData) == 0x88, "PlanetFesQuestData size mismatch");
static_assert(offsetof(PlanetFesQuestData, m_FinishWayRow_k_u_BackingField) == 0x10, "PlanetFesQuestData.m_FinishWayRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_DynamicTargetProfitRate_k_u_BackingField) == 0x18, "PlanetFesQuestData.m_DynamicTargetProfitRate_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_IconPath_k_u_BackingField) == 0x28, "PlanetFesQuestData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_RewardItemList_k_u_BackingField) == 0x30, "PlanetFesQuestData.m_RewardItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_CurProgress_k_u_BackingField) == 0x38, "PlanetFesQuestData.m_CurProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_QuestType_k_u_BackingField) == 0x3C, "PlanetFesQuestData.m_QuestType_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_Description_k_u_BackingField) == 0x40, "PlanetFesQuestData.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_State_k_u_BackingField) == 0x50, "PlanetFesQuestData.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_TaskTips_k_u_BackingField) == 0x58, "PlanetFesQuestData.m_TaskTips_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_DynamicTargetAvatarLevel_k_u_BackingField) == 0x68, "PlanetFesQuestData.m_DynamicTargetAvatarLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_OverrideRewardID_k_u_BackingField) == 0x6C, "PlanetFesQuestData.m_OverrideRewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_FinishBusinessDay_k_u_BackingField) == 0x70, "PlanetFesQuestData.m_FinishBusinessDay_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_QuestID_k_u_BackingField) == 0x74, "PlanetFesQuestData.m_QuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesQuestData, m_Name_k_u_BackingField) == 0x78, "PlanetFesQuestData.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
