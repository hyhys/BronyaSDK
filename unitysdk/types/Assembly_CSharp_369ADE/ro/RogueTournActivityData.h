#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelData.h"

#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E1640)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xF3E16B0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET UNITYSDK_OFFSET(0xF3E17A0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET UNITYSDK_OFFSET(0xF3E1DF0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWGOTOREDDOT_OFFSET UNITYSDK_OFFSET(0xF3E1870)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET UNITYSDK_OFFSET(0xF3E2400)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISFUNCTIONBTNFIRSTNEW_OFFSET UNITYSDK_OFFSET(0xF3E26D0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWTOURNBTNNEW_OFFSET UNITYSDK_OFFSET(0xF3E2740)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETFUNCTIONBTNFIRSTSEEN_OFFSET UNITYSDK_OFFSET(0xF3E2A90)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETNEWTOURNBTNSEEN_OFFSET UNITYSDK_OFFSET(0xF3E2B80)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISACTIVITYWEEKCHALLENGENEW_OFFSET UNITYSDK_OFFSET(0xF3E1A30)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETACTIVITYWEEKCHALLENGESEEN_OFFSET UNITYSDK_OFFSET(0xF3E2DE0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWWEEKCHALLENGEREDDOT_OFFSET UNITYSDK_OFFSET(0xF3E24A0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWTAKEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xF3E19D0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_HASREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xF3E2E60)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xF3E2FC0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEEXPREWARD_OFFSET UNITYSDK_OFFSET(0xF3E3080)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEHANDBOOKREWARD_OFFSET UNITYSDK_OFFSET(0xF3E3290)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKECYCLESCOREREWARD_OFFSET UNITYSDK_OFFSET(0xF3E23B0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ONTAKEEXPREWARD_OFFSET UNITYSDK_OFFSET(0xF3E34A0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWUPDATEEXPREWARD_OFFSET UNITYSDK_OFFSET(0xF3E1E70)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWUPDATEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xF3E20C0)
#define RPG_CLIENT_ROGUETOURNACTIVITYDATA_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xF3E2D60)

namespace RPG::Client {
namespace offsets {
struct RogueTournActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64243u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CacheRewardQuestIDList = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E1640u;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xF3E16B0u;
    static constexpr int kSlot_m_OnDispose = 19;
    static constexpr ::std::uintptr_t kRva_IsShowNormalRedDot = 0xF3E17A0u;
    static constexpr int kSlot_IsShowNormalRedDot = 41;
    static constexpr ::std::uintptr_t kRva_IsShowNewRedDot = 0xF3E1DF0u;
    static constexpr int kSlot_IsShowNewRedDot = 49;
    static constexpr ::std::uintptr_t kRva_IsShowGoToRedDot = 0xF3E1870u;
    static constexpr ::std::uintptr_t kRva_IsShowDailyRedDot = 0xF3E2400u;
    static constexpr ::std::uintptr_t kRva_IsFunctionBtnFirstNew = 0xF3E26D0u;
    static constexpr ::std::uintptr_t kRva_IsShowNewTournBtnNew = 0xF3E2740u;
    static constexpr ::std::uintptr_t kRva_SetFunctionBtnFirstSeen = 0xF3E2A90u;
    static constexpr ::std::uintptr_t kRva_SetNewTournBtnSeen = 0xF3E2B80u;
    static constexpr ::std::uintptr_t kRva_IsActivityWeekChallengeNew = 0xF3E1A30u;
    static constexpr ::std::uintptr_t kRva_SetActivityWeekChallengeSeen = 0xF3E2DE0u;
    static constexpr ::std::uintptr_t kRva_m_IsShowNewWeekChallengeRedDot = 0xF3E24A0u;
    static constexpr ::std::uintptr_t kRva_m_IsShowTakeRewardRedDot = 0xF3E19D0u;
    static constexpr ::std::uintptr_t kRva_HasRewardToTake = 0xF3E2E60u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeQuestReward = 0xF3E2FC0u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeExpReward = 0xF3E3080u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeHandbookReward = 0xF3E3290u;
    static constexpr ::std::uintptr_t kRva_m_CanTakeCycleScoreReward = 0xF3E23B0u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeExpReward = 0xF3E34A0u;
    static constexpr ::std::uintptr_t kRva_m_IsShowNewUpdateExpReward = 0xF3E1E70u;
    static constexpr ::std::uintptr_t kRva_m_IsShowNewUpdateQuestReward = 0xF3E20C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xF3E2D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournActivityData_TypeDefinitionIndex = 64243u;
#pragma pack(push, 1)
class RogueTournActivityData : public ::RPG::Client::ActivityPanelData {
public:
    ::Il2CppList<::System::UInt32>* m_CacheRewardQuestIDList; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xF3E16B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsShowNormalRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNormalRedDot { static constexpr ::std::uintptr_t rva = 0xF3E17A0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "IsShowNormalRedDot"; using Fn = Fn_IsShowNormalRedDot; };
    ::System::Boolean IsShowNormalRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNORMALREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNormalRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_IsShowNewRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewRedDot { static constexpr ::std::uintptr_t rva = 0xF3E1DF0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "IsShowNewRedDot"; using Fn = Fn_IsShowNewRedDot; };
    ::System::Boolean IsShowNewRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowNewRedDot() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_IsShowGoToRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowGoToRedDot { static constexpr ::std::uintptr_t rva = 0xF3E1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowGoToRedDot"; using Fn = Fn_IsShowGoToRedDot; };
    ::System::Boolean IsShowGoToRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWGOTOREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWGOTOREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowDailyRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDailyRedDot { static constexpr ::std::uintptr_t rva = 0xF3E2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowDailyRedDot"; using Fn = Fn_IsShowDailyRedDot; };
    ::System::Boolean IsShowDailyRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWDAILYREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFunctionBtnFirstNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFunctionBtnFirstNew { static constexpr ::std::uintptr_t rva = 0xF3E26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFunctionBtnFirstNew"; using Fn = Fn_IsFunctionBtnFirstNew; };
    ::System::Boolean IsFunctionBtnFirstNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISFUNCTIONBTNFIRSTNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISFUNCTIONBTNFIRSTNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowNewTournBtnNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowNewTournBtnNew { static constexpr ::std::uintptr_t rva = 0xF3E2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowNewTournBtnNew"; using Fn = Fn_IsShowNewTournBtnNew; };
    ::System::Boolean IsShowNewTournBtnNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWTOURNBTNNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWTOURNBTNNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFunctionBtnFirstSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFunctionBtnFirstSeen { static constexpr ::std::uintptr_t rva = 0xF3E2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFunctionBtnFirstSeen"; using Fn = Fn_SetFunctionBtnFirstSeen; };
    ::System::Void SetFunctionBtnFirstSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETFUNCTIONBTNFIRSTSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETFUNCTIONBTNFIRSTSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNewTournBtnSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNewTournBtnSeen { static constexpr ::std::uintptr_t rva = 0xF3E2B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNewTournBtnSeen"; using Fn = Fn_SetNewTournBtnSeen; };
    ::System::Void SetNewTournBtnSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETNEWTOURNBTNSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETNEWTOURNBTNSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActivityWeekChallengeNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivityWeekChallengeNew { static constexpr ::std::uintptr_t rva = 0xF3E1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityWeekChallengeNew"; using Fn = Fn_IsActivityWeekChallengeNew; };
    ::System::Boolean IsActivityWeekChallengeNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISACTIVITYWEEKCHALLENGENEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISACTIVITYWEEKCHALLENGENEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetActivityWeekChallengeSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetActivityWeekChallengeSeen { static constexpr ::std::uintptr_t rva = 0xF3E2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActivityWeekChallengeSeen"; using Fn = Fn_SetActivityWeekChallengeSeen; };
    ::System::Void SetActivityWeekChallengeSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETACTIVITYWEEKCHALLENGESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_SETACTIVITYWEEKCHALLENGESEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowNewWeekChallengeRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowNewWeekChallengeRedDot { static constexpr ::std::uintptr_t rva = 0xF3E24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowNewWeekChallengeRedDot"; using Fn = Fn_m_IsShowNewWeekChallengeRedDot; };
    ::System::Boolean m_IsShowNewWeekChallengeRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWWEEKCHALLENGEREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWWEEKCHALLENGEREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowTakeRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowTakeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xF3E19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowTakeRewardRedDot"; using Fn = Fn_m_IsShowTakeRewardRedDot; };
    ::System::Boolean m_IsShowTakeRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWTAKEREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWTAKEREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasRewardToTake = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasRewardToTake { static constexpr ::std::uintptr_t rva = 0xF3E2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardToTake"; using Fn = Fn_HasRewardToTake; };
    static ::System::Boolean HasRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_HASREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_HASREWARDTOTAKE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeQuestReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeQuestReward { static constexpr ::std::uintptr_t rva = 0xF3E2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeQuestReward"; using Fn = Fn_m_CanTakeQuestReward; };
    static ::System::Boolean m_CanTakeQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEQUESTREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeExpReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeExpReward { static constexpr ::std::uintptr_t rva = 0xF3E3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeExpReward"; using Fn = Fn_m_CanTakeExpReward; };
    static ::System::Boolean m_CanTakeExpReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEEXPREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEEXPREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeHandbookReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeHandbookReward { static constexpr ::std::uintptr_t rva = 0xF3E3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeHandbookReward"; using Fn = Fn_m_CanTakeHandbookReward; };
    static ::System::Boolean m_CanTakeHandbookReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEHANDBOOKREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKEHANDBOOKREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_CanTakeCycleScoreReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_CanTakeCycleScoreReward { static constexpr ::std::uintptr_t rva = 0xF3E23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanTakeCycleScoreReward"; using Fn = Fn_m_CanTakeCycleScoreReward; };
    static ::System::Boolean m_CanTakeCycleScoreReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKECYCLESCOREREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_CANTAKECYCLESCOREREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_OnTakeExpReward = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeExpReward { static constexpr ::std::uintptr_t rva = 0xF3E34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeExpReward"; using Fn = Fn_m_OnTakeExpReward; };
    ::System::Void m_OnTakeExpReward(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ONTAKEEXPREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ONTAKEEXPREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsShowNewUpdateExpReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowNewUpdateExpReward { static constexpr ::std::uintptr_t rva = 0xF3E1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowNewUpdateExpReward"; using Fn = Fn_m_IsShowNewUpdateExpReward; };
    ::System::Boolean m_IsShowNewUpdateExpReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWUPDATEEXPREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWUPDATEEXPREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowNewUpdateQuestReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowNewUpdateQuestReward { static constexpr ::std::uintptr_t rva = 0xF3E20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowNewUpdateQuestReward"; using Fn = Fn_m_IsShowNewUpdateQuestReward; };
    ::System::Boolean m_IsShowNewUpdateQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWUPDATEQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_ISSHOWNEWUPDATEQUESTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::RogueTournModule* (*)(const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xF3E2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    static ::RPG::Client::RogueTournModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNACTIVITYDATA_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNACTIVITYDATA_GET_MODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournActivityData) == 0xA8, "RogueTournActivityData size mismatch");
static_assert(offsetof(RogueTournActivityData, m_CacheRewardQuestIDList) == 0xA0, "RogueTournActivityData.m_CacheRewardQuestIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
