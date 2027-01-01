#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD6960C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xD695CF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GETREWARDICONPATH_OFFSET UNITYSDK_OFFSET(0xD6960D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GETREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD696190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_DUNGEONID_OFFSET UNITYSDK_OFFSET(0xD696210)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_DUNGEONID_OFFSET UNITYSDK_OFFSET(0xD696220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_UNLOCKCHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD696230)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_UNLOCKCHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD696240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD696250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD696260)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CHESTPERHOURINCREASE_OFFSET UNITYSDK_OFFSET(0xD696270)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CHESTPERHOURINCREASE_OFFSET UNITYSDK_OFFSET(0xD696280)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CRYSTALPERHOURINCREASE_OFFSET UNITYSDK_OFFSET(0xD696290)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CRYSTALPERHOURINCREASE_OFFSET UNITYSDK_OFFSET(0xD6962A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_TICKETPERHOURINCREASE_OFFSET UNITYSDK_OFFSET(0xD6962B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_TICKETPERHOURINCREASE_OFFSET UNITYSDK_OFFSET(0xD6962C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_MAXHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6962D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_MAXHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6962E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BATTLETIME_OFFSET UNITYSDK_OFFSET(0xD6962F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BATTLETIME_OFFSET UNITYSDK_OFFSET(0xD696300)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD696310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD696320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD696330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD696340)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BOSSFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD696350)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BOSSFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD696360)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BOSSICONPATH_OFFSET UNITYSDK_OFFSET(0xD696370)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BOSSICONPATH_OFFSET UNITYSDK_OFFSET(0xD696380)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_MONSTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD696390)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_MONSTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xD6963A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CHATPHASE_OFFSET UNITYSDK_OFFSET(0xD6963B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CHATPHASE_OFFSET UNITYSDK_OFFSET(0xD6963C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD6963D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD6963E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_INCOMEHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6963F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_INCOMEHPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD696400)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_RECOMMONDTAGLIST_OFFSET UNITYSDK_OFFSET(0xD696410)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_RECOMMONDTAGLIST_OFFSET UNITYSDK_OFFSET(0xD696420)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xD696430)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xD696440)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78769u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommondTagList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BossIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BGMState_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MonsterFigurePath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BossFigurePath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_UnlockChapterIndex_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ChestPerHourIncrease_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_DungeonId_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_MaxHpProgress_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IncomeHpProgress_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_BattleTime_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_CrystalPerHourIncrease_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_ChatPhase_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_TicketPerHourIncrease_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6960C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD695CF0u;
    static constexpr ::std::uintptr_t kRva_GetRewardIconPath = 0xD6960D0u;
    static constexpr ::std::uintptr_t kRva_GetRewardCount = 0xD696190u;
    static constexpr ::std::uintptr_t kRva_get_DungeonId = 0xD696210u;
    static constexpr ::std::uintptr_t kRva_set_DungeonId = 0xD696220u;
    static constexpr ::std::uintptr_t kRva_get_UnlockChapterIndex = 0xD696230u;
    static constexpr ::std::uintptr_t kRva_set_UnlockChapterIndex = 0xD696240u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xD696250u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xD696260u;
    static constexpr ::std::uintptr_t kRva_get_ChestPerHourIncrease = 0xD696270u;
    static constexpr ::std::uintptr_t kRva_set_ChestPerHourIncrease = 0xD696280u;
    static constexpr ::std::uintptr_t kRva_get_CrystalPerHourIncrease = 0xD696290u;
    static constexpr ::std::uintptr_t kRva_set_CrystalPerHourIncrease = 0xD6962A0u;
    static constexpr ::std::uintptr_t kRva_get_TicketPerHourIncrease = 0xD6962B0u;
    static constexpr ::std::uintptr_t kRva_set_TicketPerHourIncrease = 0xD6962C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHpProgress = 0xD6962D0u;
    static constexpr ::std::uintptr_t kRva_set_MaxHpProgress = 0xD6962E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTime = 0xD6962F0u;
    static constexpr ::std::uintptr_t kRva_set_BattleTime = 0xD696300u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD696310u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD696320u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD696330u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD696340u;
    static constexpr ::std::uintptr_t kRva_get_BossFigurePath = 0xD696350u;
    static constexpr ::std::uintptr_t kRva_set_BossFigurePath = 0xD696360u;
    static constexpr ::std::uintptr_t kRva_get_BossIconPath = 0xD696370u;
    static constexpr ::std::uintptr_t kRva_set_BossIconPath = 0xD696380u;
    static constexpr ::std::uintptr_t kRva_get_MonsterFigurePath = 0xD696390u;
    static constexpr ::std::uintptr_t kRva_set_MonsterFigurePath = 0xD6963A0u;
    static constexpr ::std::uintptr_t kRva_get_ChatPhase = 0xD6963B0u;
    static constexpr ::std::uintptr_t kRva_set_ChatPhase = 0xD6963C0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD6963D0u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xD6963E0u;
    static constexpr ::std::uintptr_t kRva_get_IncomeHpProgress = 0xD6963F0u;
    static constexpr ::std::uintptr_t kRva_set_IncomeHpProgress = 0xD696400u;
    static constexpr ::std::uintptr_t kRva_get_RecommondTagList = 0xD696410u;
    static constexpr ::std::uintptr_t kRva_set_RecommondTagList = 0xD696420u;
    static constexpr ::std::uintptr_t kRva_get_BGMState = 0xD696430u;
    static constexpr ::std::uintptr_t kRva_set_BGMState = 0xD696440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonConfig_TypeDefinitionIndex = 78769u;
#pragma pack(push, 1)
class IdleLiveDungeonConfig : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig__u_u_c;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* m_RecommondTagList_k_u_BackingField; // 0x10
    ::System::String* m_BossIconPath_k_u_BackingField; // 0x18
    ::System::String* m_BGMState_k_u_BackingField; // 0x20
    ::System::String* m_MonsterFigurePath_k_u_BackingField; // 0x28
    ::System::String* m_BossFigurePath_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x48
    ::System::UInt32 m_UnlockChapterIndex_k_u_BackingField; // 0x4C
    ::System::UInt32 m_ChestPerHourIncrease_k_u_BackingField; // 0x50
    ::System::UInt32 m_DungeonId_k_u_BackingField; // 0x54
    ::System::UInt32 m_MaxHpProgress_k_u_BackingField; // 0x58
    ::System::UInt32 m_IncomeHpProgress_k_u_BackingField; // 0x5C
    ::System::UInt32 m_BattleTime_k_u_BackingField; // 0x60
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x64
    ::System::UInt32 m_CrystalPerHourIncrease_k_u_BackingField; // 0x68
    ::System::UInt32 m_ChatPhase_k_u_BackingField; // 0x6C
    ::System::UInt32 m_TicketPerHourIncrease_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6960C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD695CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRewardIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardIconPath { static constexpr ::std::uintptr_t rva = 0xD6960D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardIconPath"; using Fn = Fn_GetRewardIconPath; };
    ::System::String* GetRewardIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GETREWARDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GETREWARDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardCount { static constexpr ::std::uintptr_t rva = 0xD696190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardCount"; using Fn = Fn_GetRewardCount; };
    ::System::UInt32 GetRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GETREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GETREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DungeonId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DungeonId { static constexpr ::std::uintptr_t rva = 0xD696210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DungeonId"; using Fn = Fn_get_DungeonId; };
    ::System::UInt32 get_DungeonId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_DUNGEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_DUNGEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DungeonId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DungeonId { static constexpr ::std::uintptr_t rva = 0xD696220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DungeonId"; using Fn = Fn_set_DungeonId; };
    ::System::Void set_DungeonId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_DUNGEONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_DUNGEONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockChapterIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockChapterIndex { static constexpr ::std::uintptr_t rva = 0xD696230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockChapterIndex"; using Fn = Fn_get_UnlockChapterIndex; };
    ::System::UInt32 get_UnlockChapterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_UNLOCKCHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_UNLOCKCHAPTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockChapterIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockChapterIndex { static constexpr ::std::uintptr_t rva = 0xD696240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockChapterIndex"; using Fn = Fn_set_UnlockChapterIndex; };
    ::System::Void set_UnlockChapterIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_UNLOCKCHAPTERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_UNLOCKCHAPTERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xD696250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xD696260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChestPerHourIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestPerHourIncrease { static constexpr ::std::uintptr_t rva = 0xD696270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestPerHourIncrease"; using Fn = Fn_get_ChestPerHourIncrease; };
    ::System::UInt32 get_ChestPerHourIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CHESTPERHOURINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CHESTPERHOURINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChestPerHourIncrease = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChestPerHourIncrease { static constexpr ::std::uintptr_t rva = 0xD696280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChestPerHourIncrease"; using Fn = Fn_set_ChestPerHourIncrease; };
    ::System::Void set_ChestPerHourIncrease(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CHESTPERHOURINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CHESTPERHOURINCREASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrystalPerHourIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrystalPerHourIncrease { static constexpr ::std::uintptr_t rva = 0xD696290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrystalPerHourIncrease"; using Fn = Fn_get_CrystalPerHourIncrease; };
    ::System::UInt32 get_CrystalPerHourIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CRYSTALPERHOURINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CRYSTALPERHOURINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CrystalPerHourIncrease = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CrystalPerHourIncrease { static constexpr ::std::uintptr_t rva = 0xD6962A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrystalPerHourIncrease"; using Fn = Fn_set_CrystalPerHourIncrease; };
    ::System::Void set_CrystalPerHourIncrease(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CRYSTALPERHOURINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CRYSTALPERHOURINCREASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TicketPerHourIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketPerHourIncrease { static constexpr ::std::uintptr_t rva = 0xD6962B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TicketPerHourIncrease"; using Fn = Fn_get_TicketPerHourIncrease; };
    ::System::UInt32 get_TicketPerHourIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_TICKETPERHOURINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_TICKETPERHOURINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TicketPerHourIncrease = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TicketPerHourIncrease { static constexpr ::std::uintptr_t rva = 0xD6962C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TicketPerHourIncrease"; using Fn = Fn_set_TicketPerHourIncrease; };
    ::System::Void set_TicketPerHourIncrease(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_TICKETPERHOURINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_TICKETPERHOURINCREASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxHpProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHpProgress { static constexpr ::std::uintptr_t rva = 0xD6962D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHpProgress"; using Fn = Fn_get_MaxHpProgress; };
    ::System::UInt32 get_MaxHpProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_MAXHPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_MAXHPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxHpProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxHpProgress { static constexpr ::std::uintptr_t rva = 0xD6962E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxHpProgress"; using Fn = Fn_set_MaxHpProgress; };
    ::System::Void set_MaxHpProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_MAXHPPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_MAXHPPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTime { static constexpr ::std::uintptr_t rva = 0xD6962F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTime"; using Fn = Fn_get_BattleTime; };
    ::System::UInt32 get_BattleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BATTLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BATTLETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleTime { static constexpr ::std::uintptr_t rva = 0xD696300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleTime"; using Fn = Fn_set_BattleTime; };
    ::System::Void set_BattleTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BATTLETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BATTLETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD696310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD696320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD696330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD696340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossFigurePath { static constexpr ::std::uintptr_t rva = 0xD696350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossFigurePath"; using Fn = Fn_get_BossFigurePath; };
    ::System::String* get_BossFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BOSSFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BOSSFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossFigurePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BossFigurePath { static constexpr ::std::uintptr_t rva = 0xD696360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossFigurePath"; using Fn = Fn_set_BossFigurePath; };
    ::System::Void set_BossFigurePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BOSSFIGUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BOSSFIGUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossIconPath { static constexpr ::std::uintptr_t rva = 0xD696370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossIconPath"; using Fn = Fn_get_BossIconPath; };
    ::System::String* get_BossIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BOSSICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BOSSICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BossIconPath { static constexpr ::std::uintptr_t rva = 0xD696380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossIconPath"; using Fn = Fn_set_BossIconPath; };
    ::System::Void set_BossIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BOSSICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BOSSICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterFigurePath { static constexpr ::std::uintptr_t rva = 0xD696390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterFigurePath"; using Fn = Fn_get_MonsterFigurePath; };
    ::System::String* get_MonsterFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_MONSTERFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_MONSTERFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterFigurePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MonsterFigurePath { static constexpr ::std::uintptr_t rva = 0xD6963A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterFigurePath"; using Fn = Fn_set_MonsterFigurePath; };
    ::System::Void set_MonsterFigurePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_MONSTERFIGUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_MONSTERFIGUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChatPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatPhase { static constexpr ::std::uintptr_t rva = 0xD6963B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatPhase"; using Fn = Fn_get_ChatPhase; };
    ::System::UInt32 get_ChatPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CHATPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_CHATPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChatPhase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChatPhase { static constexpr ::std::uintptr_t rva = 0xD6963C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChatPhase"; using Fn = Fn_set_ChatPhase; };
    ::System::Void set_ChatPhase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CHATPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_CHATPHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD6963D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xD6963E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncomeHpProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomeHpProgress { static constexpr ::std::uintptr_t rva = 0xD6963F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncomeHpProgress"; using Fn = Fn_get_IncomeHpProgress; };
    ::System::UInt32 get_IncomeHpProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_INCOMEHPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_INCOMEHPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncomeHpProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_IncomeHpProgress { static constexpr ::std::uintptr_t rva = 0xD696400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomeHpProgress"; using Fn = Fn_set_IncomeHpProgress; };
    ::System::Void set_IncomeHpProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_INCOMEHPPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_INCOMEHPPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommondTagList = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommondTagList { static constexpr ::std::uintptr_t rva = 0xD696410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommondTagList"; using Fn = Fn_get_RecommondTagList; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* get_RecommondTagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_RECOMMONDTAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_RECOMMONDTAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommondTagList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>*, const ::MethodInfo*);
    struct Hook_set_RecommondTagList { static constexpr ::std::uintptr_t rva = 0xD696420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommondTagList"; using Fn = Fn_set_RecommondTagList; };
    ::System::Void set_RecommondTagList(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_RECOMMONDTAGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_RECOMMONDTAGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BGMState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMState { static constexpr ::std::uintptr_t rva = 0xD696430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMState"; using Fn = Fn_get_BGMState; };
    ::System::String* get_BGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_GET_BGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGMState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BGMState { static constexpr ::std::uintptr_t rva = 0xD696440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGMState"; using Fn = Fn_set_BGMState; };
    ::System::Void set_BGMState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BGMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONCONFIG_SET_BGMSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonConfig) == 0x88, "IdleLiveDungeonConfig size mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_RecommondTagList_k_u_BackingField) == 0x10, "IdleLiveDungeonConfig.m_RecommondTagList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_BossIconPath_k_u_BackingField) == 0x18, "IdleLiveDungeonConfig.m_BossIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_BGMState_k_u_BackingField) == 0x20, "IdleLiveDungeonConfig.m_BGMState_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_MonsterFigurePath_k_u_BackingField) == 0x28, "IdleLiveDungeonConfig.m_MonsterFigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_BossFigurePath_k_u_BackingField) == 0x30, "IdleLiveDungeonConfig.m_BossFigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_Name_k_u_BackingField) == 0x38, "IdleLiveDungeonConfig.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_StageID_k_u_BackingField) == 0x48, "IdleLiveDungeonConfig.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_UnlockChapterIndex_k_u_BackingField) == 0x4C, "IdleLiveDungeonConfig.m_UnlockChapterIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_ChestPerHourIncrease_k_u_BackingField) == 0x50, "IdleLiveDungeonConfig.m_ChestPerHourIncrease_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_DungeonId_k_u_BackingField) == 0x54, "IdleLiveDungeonConfig.m_DungeonId_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_MaxHpProgress_k_u_BackingField) == 0x58, "IdleLiveDungeonConfig.m_MaxHpProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_IncomeHpProgress_k_u_BackingField) == 0x5C, "IdleLiveDungeonConfig.m_IncomeHpProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_BattleTime_k_u_BackingField) == 0x60, "IdleLiveDungeonConfig.m_BattleTime_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_RewardID_k_u_BackingField) == 0x64, "IdleLiveDungeonConfig.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_CrystalPerHourIncrease_k_u_BackingField) == 0x68, "IdleLiveDungeonConfig.m_CrystalPerHourIncrease_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_ChatPhase_k_u_BackingField) == 0x6C, "IdleLiveDungeonConfig.m_ChatPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_TicketPerHourIncrease_k_u_BackingField) == 0x70, "IdleLiveDungeonConfig.m_TicketPerHourIncrease_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonConfig, m_Desc_k_u_BackingField) == 0x78, "IdleLiveDungeonConfig.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
