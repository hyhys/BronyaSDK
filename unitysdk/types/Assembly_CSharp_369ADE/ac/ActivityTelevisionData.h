#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD803DB0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD803590)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD8034D0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETLEVELSCORE_OFFSET UNITYSDK_OFFSET(0xD803600)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD803640)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETLEVELROW_OFFSET UNITYSDK_OFFSET(0xD8036A0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISREVEALED_OFFSET UNITYSDK_OFFSET(0xD8036F0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xD803850)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISPRELEVELFINISHED_OFFSET UNITYSDK_OFFSET(0xD8039C0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISDEATH_OFFSET UNITYSDK_OFFSET(0xD803B20)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD803190)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_NOTCHALLENGED_OFFSET UNITYSDK_OFFSET(0xD803200)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_INITSTAGEINFO_OFFSET UNITYSDK_OFFSET(0xD803E50)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_INITLEVELINFO_OFFSET UNITYSDK_OFFSET(0xD803EE0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD803F50)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD803F60)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD803F70)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD803F80)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAXBUFFLAYER_OFFSET UNITYSDK_OFFSET(0xD803F90)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_MAXBUFFLAYER_OFFSET UNITYSDK_OFFSET(0xD803FA0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xD803FB0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xD803FC0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_QUESTLIST_OFFSET UNITYSDK_OFFSET(0xD803FD0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xD804020)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_SEASON_OFFSET UNITYSDK_OFFSET(0xD804030)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_PROGRESSMISSIONID_OFFSET UNITYSDK_OFFSET(0xD803800)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAZEBUFFMULLIST_OFFSET UNITYSDK_OFFSET(0xD804040)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xD804090)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_ROW_OFFSET UNITYSDK_OFFSET(0xD8040A0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_QUESTROW_OFFSET UNITYSDK_OFFSET(0xD8040B0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_QUESTROW_OFFSET UNITYSDK_OFFSET(0xD8040C0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_LEVELROW_OFFSET UNITYSDK_OFFSET(0xD8040D0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_LEVELROW_OFFSET UNITYSDK_OFFSET(0xD8040E0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xD803CA0)
#define RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xD8040F0)

namespace RPG::Client {
namespace offsets {
struct ActivityTelevisionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64586u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_QuestRow_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ScheduleData = 0x20u;
    static constexpr ::std::size_t kField_m_Row_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MaxBuffLayer_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Season_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD803DB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD803590u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD8034D0u;
    static constexpr ::std::uintptr_t kRva_GetLevelScore = 0xD803600u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD803640u;
    static constexpr ::std::uintptr_t kRva_GetLevelRow = 0xD8036A0u;
    static constexpr ::std::uintptr_t kRva_IsRevealed = 0xD8036F0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xD803850u;
    static constexpr ::std::uintptr_t kRva_IsPreLevelFinished = 0xD8039C0u;
    static constexpr ::std::uintptr_t kRva_IsDeath = 0xD803B20u;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xD803190u;
    static constexpr ::std::uintptr_t kRva_NotChallenged = 0xD803200u;
    static constexpr ::std::uintptr_t kRva_m_InitStageInfo = 0xD803E50u;
    static constexpr ::std::uintptr_t kRva_m_InitLevelInfo = 0xD803EE0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD803F50u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD803F60u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xD803F70u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xD803F80u;
    static constexpr ::std::uintptr_t kRva_get_MaxBuffLayer = 0xD803F90u;
    static constexpr ::std::uintptr_t kRva_set_MaxBuffLayer = 0xD803FA0u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xD803FB0u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xD803FC0u;
    static constexpr ::std::uintptr_t kRva_get_QuestList = 0xD803FD0u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xD804020u;
    static constexpr ::std::uintptr_t kRva_set_Season = 0xD804030u;
    static constexpr ::std::uintptr_t kRva_get_ProgressMissionID = 0xD803800u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffMulList = 0xD804040u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xD804090u;
    static constexpr ::std::uintptr_t kRva_set_Row = 0xD8040A0u;
    static constexpr ::std::uintptr_t kRva_get_QuestRow = 0xD8040B0u;
    static constexpr ::std::uintptr_t kRva_set_QuestRow = 0xD8040C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelRow = 0xD8040D0u;
    static constexpr ::std::uintptr_t kRva_set_LevelRow = 0xD8040E0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xD803CA0u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xD8040F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTelevisionData_TypeDefinitionIndex = 64586u;
#pragma pack(push, 1)
class ActivityTelevisionData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityTelevisionData__u_u_c;
    ::RPG::GameCore::ActivityTelevisionLevelRow* m_LevelRow_k_u_BackingField; // 0x10
    ::RPG::GameCore::ActivityTelevisionQuestRow* m_QuestRow_k_u_BackingField; // 0x18
    ::RPG::Client::ScheduleData* m_ScheduleData; // 0x20
    ::RPG::GameCore::ActivityTelevisionStageRow* m_Row_k_u_BackingField; // 0x28
    ::System::UInt32 m_ID_k_u_BackingField; // 0x30
    ::System::UInt32 m_MaxBuffLayer_k_u_BackingField; // 0x34
    ::System::UInt32 m_Season_k_u_BackingField; // 0x38
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x3C
    ::System::UInt32 m_Score_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD803DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityTelevisionStageRow*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD803590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::RPG::GameCore::ActivityTelevisionStageRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ActivityTelevisionStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityTelevisionData* (*)(::System::UInt32, ::RPG::GameCore::ActivityTelevisionStageRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD8034D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityTelevisionData* Create(::System::UInt32 a1, ::RPG::GameCore::ActivityTelevisionStageRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTelevisionData* (*)(::System::UInt32, ::RPG::GameCore::ActivityTelevisionStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLevelScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelScore { static constexpr ::std::uintptr_t rva = 0xD803600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelScore"; using Fn = Fn_GetLevelScore; };
    ::System::UInt32 GetLevelScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETLEVELSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETLEVELSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD803640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLevelRow = ::RPG::GameCore::ActivityTelevisionLevelRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelRow { static constexpr ::std::uintptr_t rva = 0xD8036A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelRow"; using Fn = Fn_GetLevelRow; };
    ::RPG::GameCore::ActivityTelevisionLevelRow* GetLevelRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETLEVELROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityTelevisionLevelRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETLEVELROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRevealed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRevealed { static constexpr ::std::uintptr_t rva = 0xD8036F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRevealed"; using Fn = Fn_IsRevealed; };
    ::System::Boolean IsRevealed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISREVEALED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISREVEALED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xD803850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPreLevelFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPreLevelFinished { static constexpr ::std::uintptr_t rva = 0xD8039C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPreLevelFinished"; using Fn = Fn_IsPreLevelFinished; };
    ::System::Boolean IsPreLevelFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISPRELEVELFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISPRELEVELFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDeath = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDeath { static constexpr ::std::uintptr_t rva = 0xD803B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDeath"; using Fn = Fn_IsDeath; };
    ::System::Boolean IsDeath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISDEATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISDEATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD803190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    ::System::Boolean IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NotChallenged { static constexpr ::std::uintptr_t rva = 0xD803200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotChallenged"; using Fn = Fn_NotChallenged; };
    ::System::Boolean NotChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_NOTCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_NOTCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStageInfo = ::System::Void (*)(void*, ::RPG::GameCore::ActivityTelevisionStageRow*, const ::MethodInfo*);
    struct Hook_m_InitStageInfo { static constexpr ::std::uintptr_t rva = 0xD803E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStageInfo"; using Fn = Fn_m_InitStageInfo; };
    ::System::Void m_InitStageInfo(::RPG::GameCore::ActivityTelevisionStageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_INITSTAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityTelevisionStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_INITSTAGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitLevelInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLevelInfo { static constexpr ::std::uintptr_t rva = 0xD803EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLevelInfo"; using Fn = Fn_m_InitLevelInfo; };
    ::System::Void m_InitLevelInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_INITLEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_INITLEVELINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD803F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD803F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xD803F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xD803F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxBuffLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxBuffLayer { static constexpr ::std::uintptr_t rva = 0xD803F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxBuffLayer"; using Fn = Fn_get_MaxBuffLayer; };
    ::System::UInt32 get_MaxBuffLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAXBUFFLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAXBUFFLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxBuffLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxBuffLayer { static constexpr ::std::uintptr_t rva = 0xD803FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxBuffLayer"; using Fn = Fn_set_MaxBuffLayer; };
    ::System::Void set_MaxBuffLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_MAXBUFFLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_MAXBUFFLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xD803FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xD803FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestList { static constexpr ::std::uintptr_t rva = 0xD803FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestList"; using Fn = Fn_get_QuestList; };
    ::Il2CppArray<::System::UInt32>* get_QuestList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_QUESTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_QUESTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Season = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xD804020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::System::UInt32 get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Season = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Season { static constexpr ::std::uintptr_t rva = 0xD804030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Season"; using Fn = Fn_set_Season; };
    ::System::Void set_Season(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_SEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_SEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressMissionID { static constexpr ::std::uintptr_t rva = 0xD803800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressMissionID"; using Fn = Fn_get_ProgressMissionID; };
    ::System::UInt32 get_ProgressMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_PROGRESSMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_PROGRESSMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffMulList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffMulList { static constexpr ::std::uintptr_t rva = 0xD804040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffMulList"; using Fn = Fn_get_MazeBuffMulList; };
    ::Il2CppArray<::System::UInt32>* get_MazeBuffMulList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAZEBUFFMULLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAZEBUFFMULLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::ActivityTelevisionStageRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xD804090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::ActivityTelevisionStageRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityTelevisionStageRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Row = ::System::Void (*)(void*, ::RPG::GameCore::ActivityTelevisionStageRow*, const ::MethodInfo*);
    struct Hook_set_Row { static constexpr ::std::uintptr_t rva = 0xD8040A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Row"; using Fn = Fn_set_Row; };
    ::System::Void set_Row(::RPG::GameCore::ActivityTelevisionStageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_ROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityTelevisionStageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_ROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestRow = ::RPG::GameCore::ActivityTelevisionQuestRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestRow { static constexpr ::std::uintptr_t rva = 0xD8040B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestRow"; using Fn = Fn_get_QuestRow; };
    ::RPG::GameCore::ActivityTelevisionQuestRow* get_QuestRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_QUESTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityTelevisionQuestRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_QUESTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestRow = ::System::Void (*)(void*, ::RPG::GameCore::ActivityTelevisionQuestRow*, const ::MethodInfo*);
    struct Hook_set_QuestRow { static constexpr ::std::uintptr_t rva = 0xD8040C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestRow"; using Fn = Fn_set_QuestRow; };
    ::System::Void set_QuestRow(::RPG::GameCore::ActivityTelevisionQuestRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_QUESTROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityTelevisionQuestRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_QUESTROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelRow = ::RPG::GameCore::ActivityTelevisionLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelRow { static constexpr ::std::uintptr_t rva = 0xD8040D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelRow"; using Fn = Fn_get_LevelRow; };
    ::RPG::GameCore::ActivityTelevisionLevelRow* get_LevelRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_LEVELROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityTelevisionLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_LEVELROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelRow = ::System::Void (*)(void*, ::RPG::GameCore::ActivityTelevisionLevelRow*, const ::MethodInfo*);
    struct Hook_set_LevelRow { static constexpr ::std::uintptr_t rva = 0xD8040E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelRow"; using Fn = Fn_set_LevelRow; };
    ::System::Void set_LevelRow(::RPG::GameCore::ActivityTelevisionLevelRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_LEVELROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityTelevisionLevelRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_SET_LEVELROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xD803CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xD8040F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONDATA_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTelevisionData) == 0x48, "ActivityTelevisionData size mismatch");
static_assert(offsetof(ActivityTelevisionData, m_LevelRow_k_u_BackingField) == 0x10, "ActivityTelevisionData.m_LevelRow_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionData, m_QuestRow_k_u_BackingField) == 0x18, "ActivityTelevisionData.m_QuestRow_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionData, m_ScheduleData) == 0x20, "ActivityTelevisionData.m_ScheduleData offset mismatch");
static_assert(offsetof(ActivityTelevisionData, m_Row_k_u_BackingField) == 0x28, "ActivityTelevisionData.m_Row_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionData, m_ID_k_u_BackingField) == 0x30, "ActivityTelevisionData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionData, m_MaxBuffLayer_k_u_BackingField) == 0x34, "ActivityTelevisionData.m_MaxBuffLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionData, m_Season_k_u_BackingField) == 0x38, "ActivityTelevisionData.m_Season_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionData, m_MaxLevel_k_u_BackingField) == 0x3C, "ActivityTelevisionData.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionData, m_Score_k_u_BackingField) == 0x40, "ActivityTelevisionData.m_Score_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
