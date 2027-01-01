#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_STARFIGHTGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF54CBB0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_SYNCGROUPINFO_OFFSET UNITYSDK_OFFSET(0xF54D3B0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GETLEVELDATA_OFFSET UNITYSDK_OFFSET(0xF54D5C0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GETTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xF54D670)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPTITLE_OFFSET UNITYSDK_OFFSET(0xF54D870)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPDESC_OFFSET UNITYSDK_OFFSET(0xF54D8E0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPICON_OFFSET UNITYSDK_OFFSET(0xF54D950)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_PERFECTWAVE_OFFSET UNITYSDK_OFFSET(0xF54D9A0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF54D9F0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_SCHEDULEDATA_OFFSET UNITYSDK_OFFSET(0xF54DA30)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_HISTORYMAXPASSDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF54DB10)
#define RPG_CLIENT_STARFIGHTGROUPDATA_SET_HISTORYMAXPASSDIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF54DB20)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDMAXWAVE_OFFSET UNITYSDK_OFFSET(0xF54DB30)
#define RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDMAXWAVE_OFFSET UNITYSDK_OFFSET(0xF54DB40)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDMAXLEFTTURN_OFFSET UNITYSDK_OFFSET(0xF54DB50)
#define RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDMAXLEFTTURN_OFFSET UNITYSDK_OFFSET(0xF54DB60)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDCHALLENGED_OFFSET UNITYSDK_OFFSET(0xF54DB70)
#define RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDCHALLENGED_OFFSET UNITYSDK_OFFSET(0xF54DB80)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_TRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xF54D820)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_ELEMENTLIST_OFFSET UNITYSDK_OFFSET(0xF54DB90)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_EVALUATEWAVE_OFFSET UNITYSDK_OFFSET(0xF54DBE0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xF54DC30)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF54DC80)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xF54DEA0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_ISPERFECTPASS_OFFSET UNITYSDK_OFFSET(0xF54DEF0)
#define RPG_CLIENT_STARFIGHTGROUPDATA_GET_RANKLEVEL_OFFSET UNITYSDK_OFFSET(0xF54DFB0)

namespace RPG::Client {
namespace offsets {
struct StarFightGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71129u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankTextIDs = 0x10u;
    static constexpr ::std::size_t kField_m_LevelData = 0x18u;
    static constexpr ::std::size_t kField_m_GroupRow = 0x20u;
    static constexpr ::std::size_t kField_m_HardMaxWave_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GroupID = 0x2Cu;
    static constexpr ::std::size_t kField_m_HistoryMaxPassDifficulty_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_WaveNewRecord = 0x34u;
    static constexpr ::std::size_t kField_PerfectNewRecord = 0x35u;
    static constexpr ::std::size_t kField_m_HardChallenged_k_u_BackingField = 0x36u;
    static constexpr ::std::size_t kField_m_HardMaxLeftTurn_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF54CBB0u;
    static constexpr ::std::uintptr_t kRva_SyncGroupInfo = 0xF54D3B0u;
    static constexpr ::std::uintptr_t kRva_GetLevelData = 0xF54D5C0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatars = 0xF54D670u;
    static constexpr ::std::uintptr_t kRva_get_GroupTitle = 0xF54D870u;
    static constexpr ::std::uintptr_t kRva_get_GroupDesc = 0xF54D8E0u;
    static constexpr ::std::uintptr_t kRva_get_GroupIcon = 0xF54D950u;
    static constexpr ::std::uintptr_t kRva_get_PerfectWave = 0xF54D9A0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF54D9F0u;
    static constexpr ::std::uintptr_t kRva_get_ScheduleData = 0xF54DA30u;
    static constexpr ::std::uintptr_t kRva_get_HistoryMaxPassDifficulty = 0xF54DB10u;
    static constexpr ::std::uintptr_t kRva_set_HistoryMaxPassDifficulty = 0xF54DB20u;
    static constexpr ::std::uintptr_t kRva_get_HardMaxWave = 0xF54DB30u;
    static constexpr ::std::uintptr_t kRva_set_HardMaxWave = 0xF54DB40u;
    static constexpr ::std::uintptr_t kRva_get_HardMaxLeftTurn = 0xF54DB50u;
    static constexpr ::std::uintptr_t kRva_set_HardMaxLeftTurn = 0xF54DB60u;
    static constexpr ::std::uintptr_t kRva_get_HardChallenged = 0xF54DB70u;
    static constexpr ::std::uintptr_t kRva_set_HardChallenged = 0xF54DB80u;
    static constexpr ::std::uintptr_t kRva_get_TrialAvatar = 0xF54D820u;
    static constexpr ::std::uintptr_t kRva_get_ElementList = 0xF54DB90u;
    static constexpr ::std::uintptr_t kRva_get_EvaluateWave = 0xF54DBE0u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xF54DC30u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF54DC80u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xF54DEA0u;
    static constexpr ::std::uintptr_t kRva_get_IsPerfectPass = 0xF54DEF0u;
    static constexpr ::std::uintptr_t kRva_get_RankLevel = 0xF54DFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StarFightGroupData_TypeDefinitionIndex = 71129u;
#pragma pack(push, 1)
class StarFightGroupData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TextID>* m_RankTextIDs; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::StarFightLevelData*>* m_LevelData; // 0x18
    ::RPG::GameCore::ActivityStarFightGroupRow* m_GroupRow; // 0x20
    ::System::UInt32 m_HardMaxWave_k_u_BackingField; // 0x28
    ::System::UInt32 m_GroupID; // 0x2C
    ::System::Int32 m_HistoryMaxPassDifficulty_k_u_BackingField; // 0x30
    ::System::Boolean WaveNewRecord; // 0x34
    ::System::Boolean PerfectNewRecord; // 0x35
    ::System::Boolean m_HardChallenged_k_u_BackingField; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::System::UInt32 m_HardMaxLeftTurn_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF54CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGroupInfo = ::System::Void (*)(void*, ::JFGCABMMKAB*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncGroupInfo { static constexpr ::std::uintptr_t rva = 0xF54D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGroupInfo"; using Fn = Fn_SyncGroupInfo; };
    ::System::Void SyncGroupInfo(::JFGCABMMKAB* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_SYNCGROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFGCABMMKAB*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_SYNCGROUPINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetLevelData = ::RPG::Client::StarFightLevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLevelData { static constexpr ::std::uintptr_t rva = 0xF54D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelData"; using Fn = Fn_GetLevelData; };
    ::RPG::Client::StarFightLevelData* GetLevelData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GETLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StarFightLevelData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GETLEVELDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatars { static constexpr ::std::uintptr_t rva = 0xF54D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatars"; using Fn = Fn_GetTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GETTRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GETTRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupTitle { static constexpr ::std::uintptr_t rva = 0xF54D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupTitle"; using Fn = Fn_get_GroupTitle; };
    ::RPG::Client::TextID get_GroupTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupDesc { static constexpr ::std::uintptr_t rva = 0xF54D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupDesc"; using Fn = Fn_get_GroupDesc; };
    ::RPG::Client::TextID get_GroupDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupIcon { static constexpr ::std::uintptr_t rva = 0xF54D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupIcon"; using Fn = Fn_get_GroupIcon; };
    ::System::String* get_GroupIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerfectWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerfectWave { static constexpr ::std::uintptr_t rva = 0xF54D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerfectWave"; using Fn = Fn_get_PerfectWave; };
    ::System::UInt32 get_PerfectWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_PERFECTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_PERFECTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF54D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ScheduleData = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScheduleData { static constexpr ::std::uintptr_t rva = 0xF54DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScheduleData"; using Fn = Fn_get_ScheduleData; };
    ::RPG::Client::ScheduleData* get_ScheduleData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_SCHEDULEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_SCHEDULEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HistoryMaxPassDifficulty = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryMaxPassDifficulty { static constexpr ::std::uintptr_t rva = 0xF54DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryMaxPassDifficulty"; using Fn = Fn_get_HistoryMaxPassDifficulty; };
    ::System::Int32 get_HistoryMaxPassDifficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_HISTORYMAXPASSDIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_HISTORYMAXPASSDIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryMaxPassDifficulty = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_HistoryMaxPassDifficulty { static constexpr ::std::uintptr_t rva = 0xF54DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryMaxPassDifficulty"; using Fn = Fn_set_HistoryMaxPassDifficulty; };
    ::System::Void set_HistoryMaxPassDifficulty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_SET_HISTORYMAXPASSDIFFICULTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_SET_HISTORYMAXPASSDIFFICULTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HardMaxWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardMaxWave { static constexpr ::std::uintptr_t rva = 0xF54DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardMaxWave"; using Fn = Fn_get_HardMaxWave; };
    ::System::UInt32 get_HardMaxWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDMAXWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDMAXWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HardMaxWave = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HardMaxWave { static constexpr ::std::uintptr_t rva = 0xF54DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HardMaxWave"; using Fn = Fn_set_HardMaxWave; };
    ::System::Void set_HardMaxWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDMAXWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDMAXWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HardMaxLeftTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardMaxLeftTurn { static constexpr ::std::uintptr_t rva = 0xF54DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardMaxLeftTurn"; using Fn = Fn_get_HardMaxLeftTurn; };
    ::System::UInt32 get_HardMaxLeftTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDMAXLEFTTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDMAXLEFTTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HardMaxLeftTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HardMaxLeftTurn { static constexpr ::std::uintptr_t rva = 0xF54DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HardMaxLeftTurn"; using Fn = Fn_set_HardMaxLeftTurn; };
    ::System::Void set_HardMaxLeftTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDMAXLEFTTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDMAXLEFTTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HardChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HardChallenged { static constexpr ::std::uintptr_t rva = 0xF54DB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HardChallenged"; using Fn = Fn_get_HardChallenged; };
    ::System::Boolean get_HardChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_HARDCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HardChallenged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HardChallenged { static constexpr ::std::uintptr_t rva = 0xF54DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HardChallenged"; using Fn = Fn_set_HardChallenged; };
    ::System::Void set_HardChallenged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDCHALLENGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_SET_HARDCHALLENGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrialAvatar = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialAvatar { static constexpr ::std::uintptr_t rva = 0xF54D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialAvatar"; using Fn = Fn_get_TrialAvatar; };
    ::Il2CppArray<::System::UInt32>* get_TrialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_TRIALAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_TRIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElementList = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElementList { static constexpr ::std::uintptr_t rva = 0xF54DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElementList"; using Fn = Fn_get_ElementList; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_ElementList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_ELEMENTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_ELEMENTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EvaluateWave = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EvaluateWave { static constexpr ::std::uintptr_t rva = 0xF54DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EvaluateWave"; using Fn = Fn_get_EvaluateWave; };
    ::Il2CppArray<::System::UInt32>* get_EvaluateWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_EVALUATEWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_EVALUATEWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::StarFightSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xF54DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::StarFightSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::StarFightSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF54DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xF54DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPerfectPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfectPass { static constexpr ::std::uintptr_t rva = 0xF54DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerfectPass"; using Fn = Fn_get_IsPerfectPass; };
    ::System::Boolean get_IsPerfectPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_ISPERFECTPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_ISPERFECTPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankLevel { static constexpr ::std::uintptr_t rva = 0xF54DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankLevel"; using Fn = Fn_get_RankLevel; };
    ::System::UInt32 get_RankLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTGROUPDATA_GET_RANKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTGROUPDATA_GET_RANKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StarFightGroupData) == 0x40, "StarFightGroupData size mismatch");
static_assert(offsetof(StarFightGroupData, m_RankTextIDs) == 0x10, "StarFightGroupData.m_RankTextIDs offset mismatch");
static_assert(offsetof(StarFightGroupData, m_LevelData) == 0x18, "StarFightGroupData.m_LevelData offset mismatch");
static_assert(offsetof(StarFightGroupData, m_GroupRow) == 0x20, "StarFightGroupData.m_GroupRow offset mismatch");
static_assert(offsetof(StarFightGroupData, m_HardMaxWave_k_u_BackingField) == 0x28, "StarFightGroupData.m_HardMaxWave_k_u_BackingField offset mismatch");
static_assert(offsetof(StarFightGroupData, m_GroupID) == 0x2C, "StarFightGroupData.m_GroupID offset mismatch");
static_assert(offsetof(StarFightGroupData, m_HistoryMaxPassDifficulty_k_u_BackingField) == 0x30, "StarFightGroupData.m_HistoryMaxPassDifficulty_k_u_BackingField offset mismatch");
static_assert(offsetof(StarFightGroupData, WaveNewRecord) == 0x34, "StarFightGroupData.WaveNewRecord offset mismatch");
static_assert(offsetof(StarFightGroupData, PerfectNewRecord) == 0x35, "StarFightGroupData.PerfectNewRecord offset mismatch");
static_assert(offsetof(StarFightGroupData, m_HardChallenged_k_u_BackingField) == 0x36, "StarFightGroupData.m_HardChallenged_k_u_BackingField offset mismatch");
static_assert(offsetof(StarFightGroupData, m_HardMaxLeftTurn_k_u_BackingField) == 0x38, "StarFightGroupData.m_HardMaxLeftTurn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
