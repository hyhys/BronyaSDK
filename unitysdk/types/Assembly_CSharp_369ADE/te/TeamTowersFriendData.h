#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6926C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF6926D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xF6928C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xF692910)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF692980)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xF6929D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xF692A70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0xF692B60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_LOGOUTTIMESPAN_OFFSET UNITYSDK_OFFSET(0xF692BC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ISMARKED_OFFSET UNITYSDK_OFFSET(0xF692C20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xF692C80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ENDLESSBESTROUND_OFFSET UNITYSDK_OFFSET(0xF692CF0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_HASENDLESSRECORD_OFFSET UNITYSDK_OFFSET(0xF692DA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xF692E00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_OVERRIDERANK_OFFSET UNITYSDK_OFFSET(0xF692E60)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersFriendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankingInfo = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerBriefDisplayData = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideRank = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6926C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF6926D0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xF6928C0u;
    static constexpr ::std::uintptr_t kRva_get_NickName = 0xF692910u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF692980u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xF6929D0u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xF692A70u;
    static constexpr ::std::uintptr_t kRva_get_IsOnline = 0xF692B60u;
    static constexpr ::std::uintptr_t kRva_get_LogoutTimeSpan = 0xF692BC0u;
    static constexpr ::std::uintptr_t kRva_get_IsMarked = 0xF692C20u;
    static constexpr ::std::uintptr_t kRva_get_Signature = 0xF692C80u;
    static constexpr ::std::uintptr_t kRva_get_EndlessBestRound = 0xF692CF0u;
    static constexpr ::std::uintptr_t kRva_get_HasEndlessRecord = 0xF692DA0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xF692E00u;
    static constexpr ::std::uintptr_t kRva_OverrideRank = 0xF692E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersFriendData_TypeDefinitionIndex = 83703u;
#pragma pack(push, 1)
class TeamTowersFriendData : public ::Il2CppObject {
public:
    ::RPG::Client::FriendRankingInfo* m_RankingInfo; // 0x10
    ::RPG::Client::PlayerBriefDisplayData* m_PlayerBriefDisplayData; // 0x18
    ::System::UInt32 m_OverrideRank; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6926C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TeamTowers::TeamTowersFriendData* (*)(::System::UInt32, ::RPG::Client::FriendRankingInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF6926D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TeamTowers::TeamTowersFriendData* Create(::System::UInt32 a1, ::RPG::Client::FriendRankingInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersFriendData* (*)(::System::UInt32, ::RPG::Client::FriendRankingInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xF6928C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NickName { static constexpr ::std::uintptr_t rva = 0xF692910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NickName"; using Fn = Fn_get_NickName; };
    ::System::String* get_NickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF692980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xF6929D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xF692A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnline { static constexpr ::std::uintptr_t rva = 0xF692B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnline"; using Fn = Fn_get_IsOnline; };
    ::System::Boolean get_IsOnline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ISONLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ISONLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogoutTimeSpan = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogoutTimeSpan { static constexpr ::std::uintptr_t rva = 0xF692BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogoutTimeSpan"; using Fn = Fn_get_LogoutTimeSpan; };
    ::System::TimeSpan get_LogoutTimeSpan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_LOGOUTTIMESPAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_LOGOUTTIMESPAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMarked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMarked { static constexpr ::std::uintptr_t rva = 0xF692C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMarked"; using Fn = Fn_get_IsMarked; };
    ::System::Boolean get_IsMarked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ISMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ISMARKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Signature = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Signature { static constexpr ::std::uintptr_t rva = 0xF692C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Signature"; using Fn = Fn_get_Signature; };
    ::System::String* get_Signature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_SIGNATURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_SIGNATURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndlessBestRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessBestRound { static constexpr ::std::uintptr_t rva = 0xF692CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessBestRound"; using Fn = Fn_get_EndlessBestRound; };
    ::System::UInt32 get_EndlessBestRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ENDLESSBESTROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_ENDLESSBESTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEndlessRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEndlessRecord { static constexpr ::std::uintptr_t rva = 0xF692DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEndlessRecord"; using Fn = Fn_get_HasEndlessRecord; };
    ::System::Boolean get_HasEndlessRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_HASENDLESSRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_HASENDLESSRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xF692E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OverrideRank { static constexpr ::std::uintptr_t rva = 0xF692E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideRank"; using Fn = Fn_OverrideRank; };
    ::System::Void OverrideRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_OVERRIDERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSFRIENDDATA_OVERRIDERANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersFriendData) == 0x28, "TeamTowersFriendData size mismatch");
static_assert(offsetof(TeamTowersFriendData, m_RankingInfo) == 0x10, "TeamTowersFriendData.m_RankingInfo offset mismatch");
static_assert(offsetof(TeamTowersFriendData, m_PlayerBriefDisplayData) == 0x18, "TeamTowersFriendData.m_PlayerBriefDisplayData offset mismatch");
static_assert(offsetof(TeamTowersFriendData, m_OverrideRank) == 0x20, "TeamTowersFriendData.m_OverrideRank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
