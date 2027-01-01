#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateAreaType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATESTATISTICSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E3B10)
#define RPG_CLIENT_FATESTATISTICSINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE2E3B20)
#define RPG_CLIENT_FATESTATISTICSINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE2E4920)
#define RPG_CLIENT_FATESTATISTICSINFO_SYNCSETTLEINFO_OFFSET UNITYSDK_OFFSET(0xE2E3B90)
#define RPG_CLIENT_FATESTATISTICSINFO_SYNCDIFFICULTYINFO_OFFSET UNITYSDK_OFFSET(0xE2E4380)
#define RPG_CLIENT_FATESTATISTICSINFO_CREATEDIFFICULTYDATAITEM_OFFSET UNITYSDK_OFFSET(0xE2E49E0)
#define RPG_CLIENT_FATESTATISTICSINFO_GETTRAINAREANAME_OFFSET UNITYSDK_OFFSET(0xE2E4B70)
#define RPG_CLIENT_FATESTATISTICSINFO_GET_MAXPASSEDDIFF_OFFSET UNITYSDK_OFFSET(0xE2E4CC0)
#define RPG_CLIENT_FATESTATISTICSINFO_SET_MAXPASSEDDIFF_OFFSET UNITYSDK_OFFSET(0xE2E4CD0)
#define RPG_CLIENT_FATESTATISTICSINFO_GET_PLAYERTITLE_OFFSET UNITYSDK_OFFSET(0xE2E4CE0)
#define RPG_CLIENT_FATESTATISTICSINFO_SET_PLAYERTITLE_OFFSET UNITYSDK_OFFSET(0xE2E4CF0)
#define RPG_CLIENT_FATESTATISTICSINFO_GET_DIFFDATALIST_OFFSET UNITYSDK_OFFSET(0xE2E4D00)
#define RPG_CLIENT_FATESTATISTICSINFO_GET_SETTLEDATALIST_OFFSET UNITYSDK_OFFSET(0xE2E4D40)
#define RPG_CLIENT_FATESTATISTICSINFO_GET_LASTSETTLETEAMAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE2E4D80)
#define RPG_CLIENT_FATESTATISTICSINFO_GET_LASTSETTLEAREATYPE_OFFSET UNITYSDK_OFFSET(0xE2E4DC0)
#define RPG_CLIENT_FATESTATISTICSINFO_SYNCDIFFICULTYINFO_B_4_1_OFFSET UNITYSDK_OFFSET(0xE2E4E00)

namespace RPG::Client {
namespace offsets {
struct FateStatisticsInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66764u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastSettleTeamAvatarList = 0x10u;
    static constexpr ::std::size_t kField_m_DiffDataList = 0x18u;
    static constexpr ::std::size_t kField_m_SettleDataList = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerTitle_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxPassedDiff_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LastSettleAreaType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E3B10u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE2E3B20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE2E4920u;
    static constexpr ::std::uintptr_t kRva_m_SyncSettleInfo = 0xE2E3B90u;
    static constexpr ::std::uintptr_t kRva_m_SyncDifficultyInfo = 0xE2E4380u;
    static constexpr ::std::uintptr_t kRva_m_CreateDifficultyDataItem = 0xE2E49E0u;
    static constexpr ::std::uintptr_t kRva_m_GetTrainAreaName = 0xE2E4B70u;
    static constexpr ::std::uintptr_t kRva_get_MaxPassedDiff = 0xE2E4CC0u;
    static constexpr ::std::uintptr_t kRva_set_MaxPassedDiff = 0xE2E4CD0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerTitle = 0xE2E4CE0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerTitle = 0xE2E4CF0u;
    static constexpr ::std::uintptr_t kRva_get_DiffDataList = 0xE2E4D00u;
    static constexpr ::std::uintptr_t kRva_get_SettleDataList = 0xE2E4D40u;
    static constexpr ::std::uintptr_t kRva_get_LastSettleTeamAvatarList = 0xE2E4D80u;
    static constexpr ::std::uintptr_t kRva_get_LastSettleAreaType = 0xE2E4DC0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncDifficultyInfo_b_u_4_1 = 0xE2E4E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatisticsInfo_TypeDefinitionIndex = 66764u;
#pragma pack(push, 1)
class FateStatisticsInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateStatisticsInfo__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::FateStatisticsInfo__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_LastSettleTeamAvatarList; // 0x10
    ::Il2CppList<::RPG::Client::FateStatisticsDifficultyDataItem*>* m_DiffDataList; // 0x18
    ::Il2CppList<::RPG::Client::FateStatisticsGameSettleDataItem*>* m_SettleDataList; // 0x20
    ::RPG::Client::TextID m_PlayerTitle_k_u_BackingField; // 0x28
    ::System::UInt32 m_MaxPassedDiff_k_u_BackingField; // 0x38
    ::RPG::GameCore::FateAreaType m_LastSettleAreaType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HIJCLODMBPO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE2E3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HIJCLODMBPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJCLODMBPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE2E4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncSettleInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncSettleInfo { static constexpr ::std::uintptr_t rva = 0xE2E3B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSettleInfo"; using Fn = Fn_m_SyncSettleInfo; };
    ::System::Void m_SyncSettleInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_SYNCSETTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_SYNCSETTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncDifficultyInfo = ::System::Void (*)(void*, ::HIJCLODMBPO*, const ::MethodInfo*);
    struct Hook_m_SyncDifficultyInfo { static constexpr ::std::uintptr_t rva = 0xE2E4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncDifficultyInfo"; using Fn = Fn_m_SyncDifficultyInfo; };
    ::System::Void m_SyncDifficultyInfo(::HIJCLODMBPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_SYNCDIFFICULTYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJCLODMBPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_SYNCDIFFICULTYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateDifficultyDataItem = ::System::Void (*)(void*, ::HJHMNDBJPND*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateDifficultyDataItem { static constexpr ::std::uintptr_t rva = 0xE2E49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDifficultyDataItem"; using Fn = Fn_m_CreateDifficultyDataItem; };
    ::System::Void m_CreateDifficultyDataItem(::HJHMNDBJPND* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_CREATEDIFFICULTYDATAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJHMNDBJPND*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_CREATEDIFFICULTYDATAITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetTrainAreaName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTrainAreaName { static constexpr ::std::uintptr_t rva = 0xE2E4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTrainAreaName"; using Fn = Fn_m_GetTrainAreaName; };
    ::System::String* m_GetTrainAreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_GETTRAINAREANAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_GETTRAINAREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxPassedDiff = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPassedDiff { static constexpr ::std::uintptr_t rva = 0xE2E4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPassedDiff"; using Fn = Fn_get_MaxPassedDiff; };
    ::System::UInt32 get_MaxPassedDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_GET_MAXPASSEDDIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_GET_MAXPASSEDDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxPassedDiff = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxPassedDiff { static constexpr ::std::uintptr_t rva = 0xE2E4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPassedDiff"; using Fn = Fn_set_MaxPassedDiff; };
    ::System::Void set_MaxPassedDiff(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_SET_MAXPASSEDDIFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_SET_MAXPASSEDDIFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerTitle { static constexpr ::std::uintptr_t rva = 0xE2E4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerTitle"; using Fn = Fn_get_PlayerTitle; };
    ::RPG::Client::TextID get_PlayerTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_GET_PLAYERTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_GET_PLAYERTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlayerTitle { static constexpr ::std::uintptr_t rva = 0xE2E4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerTitle"; using Fn = Fn_set_PlayerTitle; };
    ::System::Void set_PlayerTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_SET_PLAYERTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_SET_PLAYERTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiffDataList = ::Il2CppList<::RPG::Client::FateStatisticsDifficultyDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiffDataList { static constexpr ::std::uintptr_t rva = 0xE2E4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiffDataList"; using Fn = Fn_get_DiffDataList; };
    ::Il2CppList<::RPG::Client::FateStatisticsDifficultyDataItem*>* get_DiffDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_GET_DIFFDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateStatisticsDifficultyDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_GET_DIFFDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SettleDataList = ::Il2CppList<::RPG::Client::FateStatisticsGameSettleDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleDataList { static constexpr ::std::uintptr_t rva = 0xE2E4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleDataList"; using Fn = Fn_get_SettleDataList; };
    ::Il2CppList<::RPG::Client::FateStatisticsGameSettleDataItem*>* get_SettleDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_GET_SETTLEDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateStatisticsGameSettleDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_GET_SETTLEDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastSettleTeamAvatarList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSettleTeamAvatarList { static constexpr ::std::uintptr_t rva = 0xE2E4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSettleTeamAvatarList"; using Fn = Fn_get_LastSettleTeamAvatarList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_LastSettleTeamAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_GET_LASTSETTLETEAMAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_GET_LASTSETTLETEAMAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastSettleAreaType = ::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSettleAreaType { static constexpr ::std::uintptr_t rva = 0xE2E4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSettleAreaType"; using Fn = Fn_get_LastSettleAreaType; };
    ::RPG::GameCore::FateAreaType get_LastSettleAreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_GET_LASTSETTLEAREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_GET_LASTSETTLEAREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncDifficultyInfo_b_u_4_1 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SyncDifficultyInfo_b_u_4_1 { static constexpr ::std::uintptr_t rva = 0xE2E4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncDifficultyInfo>b__4_1"; using Fn = Fn_u_u_SyncDifficultyInfo_b_u_4_1; };
    ::System::String* u_u_SyncDifficultyInfo_b_u_4_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSINFO_SYNCDIFFICULTYINFO_B_4_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSINFO_SYNCDIFFICULTYINFO_B_4_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatisticsInfo) == 0x40, "FateStatisticsInfo size mismatch");
static_assert(offsetof(FateStatisticsInfo, m_LastSettleTeamAvatarList) == 0x10, "FateStatisticsInfo.m_LastSettleTeamAvatarList offset mismatch");
static_assert(offsetof(FateStatisticsInfo, m_DiffDataList) == 0x18, "FateStatisticsInfo.m_DiffDataList offset mismatch");
static_assert(offsetof(FateStatisticsInfo, m_SettleDataList) == 0x20, "FateStatisticsInfo.m_SettleDataList offset mismatch");
static_assert(offsetof(FateStatisticsInfo, m_PlayerTitle_k_u_BackingField) == 0x28, "FateStatisticsInfo.m_PlayerTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(FateStatisticsInfo, m_MaxPassedDiff_k_u_BackingField) == 0x38, "FateStatisticsInfo.m_MaxPassedDiff_k_u_BackingField offset mismatch");
static_assert(offsetof(FateStatisticsInfo, m_LastSettleAreaType) == 0x3C, "FateStatisticsInfo.m_LastSettleAreaType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
