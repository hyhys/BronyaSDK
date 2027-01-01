#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/dl/DLCJPINDIAC__GBDAFCKHJEK.h"

#define RPG_CLIENT_FRIENDRANKINGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE375310)
#define RPG_CLIENT_FRIENDRANKINGINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0xE374B10)
#define RPG_CLIENT_FRIENDRANKINGINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0xE374B20)
#define RPG_CLIENT_FRIENDRANKINGINFO_GET_SYNCTIME_OFFSET UNITYSDK_OFFSET(0xE374B30)
#define RPG_CLIENT_FRIENDRANKINGINFO_SET_SYNCTIME_OFFSET UNITYSDK_OFFSET(0xE374B40)
#define RPG_CLIENT_FRIENDRANKINGINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE374B50)
#define RPG_CLIENT_FRIENDRANKINGINFO_GETPVPSCORE_OFFSET UNITYSDK_OFFSET(0xE374CE0)
#define RPG_CLIENT_FRIENDRANKINGINFO_ISSETTLED_OFFSET UNITYSDK_OFFSET(0xE374D70)
#define RPG_CLIENT_FRIENDRANKINGINFO_GETRANKICON_OFFSET UNITYSDK_OFFSET(0xE374E50)

namespace RPG::Client {
namespace offsets {
struct FriendRankingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69438u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MarbleCommonInfo = 0x10u;
    static constexpr ::std::size_t kField_TeamTowersCommonInfo = 0x18u;
    static constexpr ::std::size_t kField_MatchThreeCommonInfo = 0x20u;
    static constexpr ::std::size_t kField_DiceCombatCommonInfo = 0x28u;
    static constexpr ::std::size_t kField_m_CachedRankIcon = 0x30u;
    static constexpr ::std::size_t kField_Rank = 0x38u;
    static constexpr ::std::size_t kField_InfoCase = 0x3Cu;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SyncTime_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE375310u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xE374B10u;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0xE374B20u;
    static constexpr ::std::uintptr_t kRva_get_SyncTime = 0xE374B30u;
    static constexpr ::std::uintptr_t kRva_set_SyncTime = 0xE374B40u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE374B50u;
    static constexpr ::std::uintptr_t kRva_GetPvpScore = 0xE374CE0u;
    static constexpr ::std::uintptr_t kRva_IsSettled = 0xE374D70u;
    static constexpr ::std::uintptr_t kRva_GetRankIcon = 0xE374E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendRankingInfo_TypeDefinitionIndex = 69438u;
#pragma pack(push, 1)
class FriendRankingInfo : public ::Il2CppObject {
public:
    ::PLICOOFLBIB* MarbleCommonInfo; // 0x10
    ::GKJHNGLHOBA* TeamTowersCommonInfo; // 0x18
    ::DGLBOFKGGLL* MatchThreeCommonInfo; // 0x20
    ::BCKBEMGGGIF* DiceCombatCommonInfo; // 0x28
    ::System::String* m_CachedRankIcon; // 0x30
    ::System::UInt32 Rank; // 0x38
    ::DLCJPINDIAC__GBDAFCKHJEK InfoCase; // 0x3C
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x40
    ::System::UInt32 m_SyncTime_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE375310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xE374B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0xE374B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SyncTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncTime { static constexpr ::std::uintptr_t rva = 0xE374B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SyncTime"; using Fn = Fn_get_SyncTime; };
    ::System::UInt32 get_SyncTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_GET_SYNCTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_GET_SYNCTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SyncTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SyncTime { static constexpr ::std::uintptr_t rva = 0xE374B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SyncTime"; using Fn = Fn_set_SyncTime; };
    ::System::Void set_SyncTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_SET_SYNCTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_SET_SYNCTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DLCJPINDIAC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE374B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DLCJPINDIAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLCJPINDIAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPvpScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPvpScore { static constexpr ::std::uintptr_t rva = 0xE374CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPvpScore"; using Fn = Fn_GetPvpScore; };
    ::System::UInt32 GetPvpScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_GETPVPSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_GETPVPSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSettled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSettled { static constexpr ::std::uintptr_t rva = 0xE374D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSettled"; using Fn = Fn_IsSettled; };
    ::System::Boolean IsSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_ISSETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_ISSETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRankIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankIcon { static constexpr ::std::uintptr_t rva = 0xE374E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankIcon"; using Fn = Fn_GetRankIcon; };
    ::System::String* GetRankIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDRANKINGINFO_GETRANKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDRANKINGINFO_GETRANKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendRankingInfo) == 0x48, "FriendRankingInfo size mismatch");
static_assert(offsetof(FriendRankingInfo, MarbleCommonInfo) == 0x10, "FriendRankingInfo.MarbleCommonInfo offset mismatch");
static_assert(offsetof(FriendRankingInfo, TeamTowersCommonInfo) == 0x18, "FriendRankingInfo.TeamTowersCommonInfo offset mismatch");
static_assert(offsetof(FriendRankingInfo, MatchThreeCommonInfo) == 0x20, "FriendRankingInfo.MatchThreeCommonInfo offset mismatch");
static_assert(offsetof(FriendRankingInfo, DiceCombatCommonInfo) == 0x28, "FriendRankingInfo.DiceCombatCommonInfo offset mismatch");
static_assert(offsetof(FriendRankingInfo, m_CachedRankIcon) == 0x30, "FriendRankingInfo.m_CachedRankIcon offset mismatch");
static_assert(offsetof(FriendRankingInfo, Rank) == 0x38, "FriendRankingInfo.Rank offset mismatch");
static_assert(offsetof(FriendRankingInfo, InfoCase) == 0x3C, "FriendRankingInfo.InfoCase offset mismatch");
static_assert(offsetof(FriendRankingInfo, m_Uid_k_u_BackingField) == 0x40, "FriendRankingInfo.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendRankingInfo, m_SyncTime_k_u_BackingField) == 0x44, "FriendRankingInfo.m_SyncTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
