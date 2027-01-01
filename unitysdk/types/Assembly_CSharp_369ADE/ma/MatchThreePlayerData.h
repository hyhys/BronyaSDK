#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEPLAYERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9B6220)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE9B66B0)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCDATA_OFFSET UNITYSDK_OFFSET(0xE9B98D0)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_UPDATEBIRDBYLEVEL_OFFSET UNITYSDK_OFFSET(0xE9B80B0)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GETBIRD_OFFSET UNITYSDK_OFFSET(0xE9B9FF0)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GETALLBIRD_OFFSET UNITYSDK_OFFSET(0xE9BDA30)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GETBASICSTAT_OFFSET UNITYSDK_OFFSET(0xE9BDC60)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GETACHIEVEMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xE9BDD40)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GETACHIEVEMENTSTAT_OFFSET UNITYSDK_OFFSET(0xE9BDE90)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_INITBIRDDATA_OFFSET UNITYSDK_OFFSET(0xE9BCAC0)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCBIRDRECORD_OFFSET UNITYSDK_OFFSET(0xE9BCC80)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCBASICSTATS_OFFSET UNITYSDK_OFFSET(0xE9BCFE0)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCACHIEVEMENTSTATS_OFFSET UNITYSDK_OFFSET(0xE9BD520)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xE9BDF20)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xE9BDF30)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xE9BDF40)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xE9BDF50)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_BASICSTATS_OFFSET UNITYSDK_OFFSET(0xE9BDF60)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_BASICSTATS_OFFSET UNITYSDK_OFFSET(0xE9BDF70)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_ACHIEVEMENTSTATS_OFFSET UNITYSDK_OFFSET(0xE9BDF80)
#define RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_ACHIEVEMENTSTATS_OFFSET UNITYSDK_OFFSET(0xE9BDF90)

namespace RPG::Client {
namespace offsets {
struct MatchThreePlayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69100u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AchievementStats_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BasicStats_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AllBird = 0x20u;
    static constexpr ::std::size_t kField_m_CurScore_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxScore_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9B6220u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9B66B0u;
    static constexpr ::std::uintptr_t kRva_SyncData = 0xE9B98D0u;
    static constexpr ::std::uintptr_t kRva_UpdateBirdByLevel = 0xE9B80B0u;
    static constexpr ::std::uintptr_t kRva_GetBird = 0xE9B9FF0u;
    static constexpr ::std::uintptr_t kRva_GetAllBird = 0xE9BDA30u;
    static constexpr ::std::uintptr_t kRva_GetBasicStat = 0xE9BDC60u;
    static constexpr ::std::uintptr_t kRva_GetAchievementCount = 0xE9BDD40u;
    static constexpr ::std::uintptr_t kRva_GetAchievementStat = 0xE9BDE90u;
    static constexpr ::std::uintptr_t kRva_m_InitBirdData = 0xE9BCAC0u;
    static constexpr ::std::uintptr_t kRva_m_SyncBirdRecord = 0xE9BCC80u;
    static constexpr ::std::uintptr_t kRva_m_SyncBasicStats = 0xE9BCFE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncAchievementStats = 0xE9BD520u;
    static constexpr ::std::uintptr_t kRva_get_CurScore = 0xE9BDF20u;
    static constexpr ::std::uintptr_t kRva_set_CurScore = 0xE9BDF30u;
    static constexpr ::std::uintptr_t kRva_get_MaxScore = 0xE9BDF40u;
    static constexpr ::std::uintptr_t kRva_set_MaxScore = 0xE9BDF50u;
    static constexpr ::std::uintptr_t kRva_get_BasicStats = 0xE9BDF60u;
    static constexpr ::std::uintptr_t kRva_set_BasicStats = 0xE9BDF70u;
    static constexpr ::std::uintptr_t kRva_get_AchievementStats = 0xE9BDF80u;
    static constexpr ::std::uintptr_t kRva_set_AchievementStats = 0xE9BDF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreePlayerData_TypeDefinitionIndex = 69100u;
#pragma pack(push, 1)
class MatchThreePlayerData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreePlayerData__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_AchievementStats_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>* m_BasicStats_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeBirdData*>* m_AllBird; // 0x20
    ::System::UInt32 m_CurScore_k_u_BackingField; // 0x28
    ::System::UInt32 m_MaxScore_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9B6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9B66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncData = ::System::Void (*)(void*, ::ALNGMGOJDOA*, const ::MethodInfo*);
    struct Hook_SyncData { static constexpr ::std::uintptr_t rva = 0xE9B98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncData"; using Fn = Fn_SyncData; };
    ::System::Void SyncData(::ALNGMGOJDOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALNGMGOJDOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateBirdByLevel = ::System::Void (*)(void*, ::RPG::Client::MatchThreeLevelData*, const ::MethodInfo*);
    struct Hook_UpdateBirdByLevel { static constexpr ::std::uintptr_t rva = 0xE9B80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBirdByLevel"; using Fn = Fn_UpdateBirdByLevel; };
    ::System::Void UpdateBirdByLevel(::RPG::Client::MatchThreeLevelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_UPDATEBIRDBYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeLevelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_UPDATEBIRDBYLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBird = ::RPG::Client::MatchThreeBirdData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBird { static constexpr ::std::uintptr_t rva = 0xE9B9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBird"; using Fn = Fn_GetBird; };
    ::RPG::Client::MatchThreeBirdData* GetBird(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GETBIRD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeBirdData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GETBIRD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllBird = ::Il2CppList<::RPG::Client::MatchThreeBirdData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBird { static constexpr ::std::uintptr_t rva = 0xE9BDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBird"; using Fn = Fn_GetAllBird; };
    ::Il2CppList<::RPG::Client::MatchThreeBirdData*>* GetAllBird(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GETALLBIRD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeBirdData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GETALLBIRD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBasicStat = ::System::UInt32 (*)(void*, ::JHGPKBIJHDE, const ::MethodInfo*);
    struct Hook_GetBasicStat { static constexpr ::std::uintptr_t rva = 0xE9BDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBasicStat"; using Fn = Fn_GetBasicStat; };
    ::System::UInt32 GetBasicStat(::JHGPKBIJHDE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GETBASICSTAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::JHGPKBIJHDE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GETBASICSTAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAchievementCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAchievementCount { static constexpr ::std::uintptr_t rva = 0xE9BDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievementCount"; using Fn = Fn_GetAchievementCount; };
    ::System::UInt32 GetAchievementCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GETACHIEVEMENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GETACHIEVEMENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAchievementStat = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAchievementStat { static constexpr ::std::uintptr_t rva = 0xE9BDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAchievementStat"; using Fn = Fn_GetAchievementStat; };
    ::System::UInt32 GetAchievementStat(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GETACHIEVEMENTSTAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GETACHIEVEMENTSTAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitBirdData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBirdData { static constexpr ::std::uintptr_t rva = 0xE9BCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBirdData"; using Fn = Fn_m_InitBirdData; };
    ::System::Void m_InitBirdData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_INITBIRDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_INITBIRDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncBirdRecord = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncBirdRecord { static constexpr ::std::uintptr_t rva = 0xE9BCC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBirdRecord"; using Fn = Fn_m_SyncBirdRecord; };
    ::System::Void m_SyncBirdRecord(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCBIRDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCBIRDRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncBasicStats = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncBasicStats { static constexpr ::std::uintptr_t rva = 0xE9BCFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBasicStats"; using Fn = Fn_m_SyncBasicStats; };
    ::System::Void m_SyncBasicStats(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCBASICSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCBASICSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAchievementStats = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncAchievementStats { static constexpr ::std::uintptr_t rva = 0xE9BD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAchievementStats"; using Fn = Fn_m_SyncAchievementStats; };
    ::System::Void m_SyncAchievementStats(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCACHIEVEMENTSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_SYNCACHIEVEMENTSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurScore { static constexpr ::std::uintptr_t rva = 0xE9BDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurScore"; using Fn = Fn_get_CurScore; };
    ::System::UInt32 get_CurScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_CURSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_CURSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurScore { static constexpr ::std::uintptr_t rva = 0xE9BDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurScore"; using Fn = Fn_set_CurScore; };
    ::System::Void set_CurScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_CURSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_CURSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScore { static constexpr ::std::uintptr_t rva = 0xE9BDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScore"; using Fn = Fn_get_MaxScore; };
    ::System::UInt32 get_MaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_MAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxScore { static constexpr ::std::uintptr_t rva = 0xE9BDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxScore"; using Fn = Fn_set_MaxScore; };
    ::System::Void set_MaxScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_MAXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_MAXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BasicStats = ::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicStats { static constexpr ::std::uintptr_t rva = 0xE9BDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicStats"; using Fn = Fn_get_BasicStats; };
    ::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>* get_BasicStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_BASICSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_BASICSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BasicStats = ::System::Void (*)(void*, ::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BasicStats { static constexpr ::std::uintptr_t rva = 0xE9BDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BasicStats"; using Fn = Fn_set_BasicStats; };
    ::System::Void set_BasicStats(::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_BASICSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::JHGPKBIJHDE, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_BASICSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchievementStats = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievementStats { static constexpr ::std::uintptr_t rva = 0xE9BDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievementStats"; using Fn = Fn_get_AchievementStats; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_AchievementStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_ACHIEVEMENTSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_GET_ACHIEVEMENTSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AchievementStats = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AchievementStats { static constexpr ::std::uintptr_t rva = 0xE9BDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AchievementStats"; using Fn = Fn_set_AchievementStats; };
    ::System::Void set_AchievementStats(::Il2CppDictionary<::System::UInt32, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_ACHIEVEMENTSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEPLAYERDATA_SET_ACHIEVEMENTSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreePlayerData) == 0x30, "MatchThreePlayerData size mismatch");
static_assert(offsetof(MatchThreePlayerData, m_AchievementStats_k_u_BackingField) == 0x10, "MatchThreePlayerData.m_AchievementStats_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreePlayerData, m_BasicStats_k_u_BackingField) == 0x18, "MatchThreePlayerData.m_BasicStats_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreePlayerData, m_AllBird) == 0x20, "MatchThreePlayerData.m_AllBird offset mismatch");
static_assert(offsetof(MatchThreePlayerData, m_CurScore_k_u_BackingField) == 0x28, "MatchThreePlayerData.m_CurScore_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreePlayerData, m_MaxScore_k_u_BackingField) == 0x2C, "MatchThreePlayerData.m_MaxScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
