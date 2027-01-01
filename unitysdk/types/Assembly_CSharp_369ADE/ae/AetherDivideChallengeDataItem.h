#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD86D810)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD86DD00)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD86EC50)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SETFINISHED_OFFSET UNITYSDK_OFFSET(0xD86D820)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SETREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD86D870)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_TRYGETTRIALLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD86ECA0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GETSCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD86F1A0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GETDISPLAYMONSTERDATAS_OFFSET UNITYSDK_OFFSET(0xD86F2B0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xD86F5A0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_CHALLENGEID_OFFSET UNITYSDK_OFFSET(0xD86F5B0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD86F5C0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD86F5D0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD86F5E0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD86F5F0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD86F600)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_RANKID_OFFSET UNITYSDK_OFFSET(0xD86E8E0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_HARDLEVEL_OFFSET UNITYSDK_OFFSET(0xD86F670)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISSHOWINNPCCHALLENGEPAGE_OFFSET UNITYSDK_OFFSET(0xD86E830)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD86F7A0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xD86F8D0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xD86FA40)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD86ED30)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD86FB70)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_MISSIONID_OFFSET UNITYSDK_OFFSET(0xD86DBD0)
#define RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_CHALLENGETYPE_OFFSET UNITYSDK_OFFSET(0xD86FCA0)

namespace RPG::Client {
namespace offsets {
struct AetherDivideChallengeDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64807u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsRewardTaken_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_ChallengeID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD86D810u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD86DD00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD86EC50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SetFinished = 0xD86D820u;
    static constexpr ::std::uintptr_t kRva_SetRewardTaken = 0xD86D870u;
    static constexpr ::std::uintptr_t kRva_TryGetTrialLineUpData = 0xD86ECA0u;
    static constexpr ::std::uintptr_t kRva_GetScheduleData = 0xD86F1A0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayMonsterDatas = 0xD86F2B0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeID = 0xD86F5A0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeID = 0xD86F5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD86F5C0u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xD86F5D0u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xD86F5E0u;
    static constexpr ::std::uintptr_t kRva_set_IsRewardTaken = 0xD86F5F0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD86F600u;
    static constexpr ::std::uintptr_t kRva_get_RankID = 0xD86E8E0u;
    static constexpr ::std::uintptr_t kRva_get_HardLevel = 0xD86F670u;
    static constexpr ::std::uintptr_t kRva_get_IsShowInNPCChallengePage = 0xD86E830u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD86F7A0u;
    static constexpr ::std::uintptr_t kRva_get_Signature = 0xD86F8D0u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xD86FA40u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD86ED30u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xD86FB70u;
    static constexpr ::std::uintptr_t kRva_get_MissionID = 0xD86DBD0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeType = 0xD86FCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideChallengeDataItem_TypeDefinitionIndex = 64807u;
#pragma pack(push, 1)
class AetherDivideChallengeDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::AetherDivideChallengeListRow* m_Row; // 0x10
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x18
    ::System::Boolean m_IsRewardTaken_k_u_BackingField; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 m_ChallengeID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD86D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::AetherDivideChallengeListRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD86DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::AetherDivideChallengeListRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AetherDivideChallengeListRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD86EC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFinished { static constexpr ::std::uintptr_t rva = 0xD86D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinished"; using Fn = Fn_SetFinished; };
    ::System::Void SetFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SETFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SETFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRewardTaken { static constexpr ::std::uintptr_t rva = 0xD86D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRewardTaken"; using Fn = Fn_SetRewardTaken; };
    ::System::Void SetRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SETREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SETREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetTrialLineUpData = ::RPG::Client::AetherDivideLineUpData* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetTrialLineUpData { static constexpr ::std::uintptr_t rva = 0xD86ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTrialLineUpData"; using Fn = Fn_TryGetTrialLineUpData; };
    ::RPG::Client::AetherDivideLineUpData* TryGetTrialLineUpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_TRYGETTRIALLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideLineUpData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_TRYGETTRIALLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScheduleData { static constexpr ::std::uintptr_t rva = 0xD86F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScheduleData"; using Fn = Fn_GetScheduleData; };
    ::RPG::Client::ScheduleData* GetScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GETSCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GETSCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayMonsterDatas = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayMonsterDatas { static constexpr ::std::uintptr_t rva = 0xD86F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayMonsterDatas"; using Fn = Fn_GetDisplayMonsterDatas; };
    ::Il2CppList<::RPG::Client::MonsterData*>* GetDisplayMonsterDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GETDISPLAYMONSTERDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GETDISPLAYMONSTERDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeID { static constexpr ::std::uintptr_t rva = 0xD86F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeID"; using Fn = Fn_get_ChallengeID; };
    ::System::UInt32 get_ChallengeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_CHALLENGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_CHALLENGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeID { static constexpr ::std::uintptr_t rva = 0xD86F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeID"; using Fn = Fn_set_ChallengeID; };
    ::System::Void set_ChallengeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_CHALLENGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_CHALLENGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD86F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xD86F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xD86F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xD86F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRewardTaken"; using Fn = Fn_set_IsRewardTaken; };
    ::System::Void set_IsRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_ISREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_SET_ISREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::AetherDivideChallengeListRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD86F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::AetherDivideChallengeListRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideChallengeListRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankID { static constexpr ::std::uintptr_t rva = 0xD86E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankID"; using Fn = Fn_get_RankID; };
    ::System::UInt32 get_RankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_RANKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_RANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HardLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardLevel { static constexpr ::std::uintptr_t rva = 0xD86F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardLevel"; using Fn = Fn_get_HardLevel; };
    ::System::UInt32 get_HardLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_HARDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_HARDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowInNPCChallengePage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInNPCChallengePage { static constexpr ::std::uintptr_t rva = 0xD86E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowInNPCChallengePage"; using Fn = Fn_get_IsShowInNPCChallengePage; };
    ::System::Boolean get_IsShowInNPCChallengePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISSHOWINNPCCHALLENGEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ISSHOWINNPCCHALLENGEPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD86F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Signature = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Signature { static constexpr ::std::uintptr_t rva = 0xD86F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Signature"; using Fn = Fn_get_Signature; };
    ::RPG::Client::TextID get_Signature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_SIGNATURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_SIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xD86FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD86ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xD86FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionID { static constexpr ::std::uintptr_t rva = 0xD86DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionID"; using Fn = Fn_get_MissionID; };
    ::System::UInt32 get_MissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_MISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_MISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeType = ::RPG::GameCore::AetherDivideChallengeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeType { static constexpr ::std::uintptr_t rva = 0xD86FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeType"; using Fn = Fn_get_ChallengeType; };
    ::RPG::GameCore::AetherDivideChallengeType get_ChallengeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_CHALLENGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherDivideChallengeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDECHALLENGEDATAITEM_GET_CHALLENGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideChallengeDataItem) == 0x20, "AetherDivideChallengeDataItem size mismatch");
static_assert(offsetof(AetherDivideChallengeDataItem, m_Row) == 0x10, "AetherDivideChallengeDataItem.m_Row offset mismatch");
static_assert(offsetof(AetherDivideChallengeDataItem, m_IsFinished_k_u_BackingField) == 0x18, "AetherDivideChallengeDataItem.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherDivideChallengeDataItem, m_IsRewardTaken_k_u_BackingField) == 0x19, "AetherDivideChallengeDataItem.m_IsRewardTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherDivideChallengeDataItem, m_ChallengeID_k_u_BackingField) == 0x1C, "AetherDivideChallengeDataItem.m_ChallengeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
