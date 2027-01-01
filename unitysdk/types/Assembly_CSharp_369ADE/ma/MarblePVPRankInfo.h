#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MultiPlayerGameMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD71D350)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD71D360)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xD724450)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_REFRESHSCORE_OFFSET UNITYSDK_OFFSET(0xD7244C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GETRANKUPPROGRESS_OFFSET UNITYSDK_OFFSET(0xD724750)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_HASRANKCONFIG_OFFSET UNITYSDK_OFFSET(0xD724900)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xD724950)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_RANK_OFFSET UNITYSDK_OFFSET(0xD7249A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD7249F0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_RANKICON_OFFSET UNITYSDK_OFFSET(0xD724A50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_SMALLRANKICON_OFFSET UNITYSDK_OFFSET(0xD724AC0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_BIGRANKICON_OFFSET UNITYSDK_OFFSET(0xD724B30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_MINSCORE_OFFSET UNITYSDK_OFFSET(0xD7246E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xD7243E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_ISRANKMAX_OFFSET UNITYSDK_OFFSET(0xD724BA0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xD724BF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_SET_CURSCORE_OFFSET UNITYSDK_OFFSET(0xD724C00)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePVPRankInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79590u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurRankConfig = 0x10u;
    static constexpr ::std::size_t kField_m_NextRankConfg = 0x18u;
    static constexpr ::std::size_t kField_m_CurScore_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GameMode = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD71D350u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD71D360u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD724450u;
    static constexpr ::std::uintptr_t kRva_RefreshScore = 0xD7244C0u;
    static constexpr ::std::uintptr_t kRva_GetRankUpProgress = 0xD724750u;
    static constexpr ::std::uintptr_t kRva_get_HasRankConfig = 0xD724900u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD724950u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xD7249A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD7249F0u;
    static constexpr ::std::uintptr_t kRva_get_RankIcon = 0xD724A50u;
    static constexpr ::std::uintptr_t kRva_get_SmallRankIcon = 0xD724AC0u;
    static constexpr ::std::uintptr_t kRva_get_BigRankIcon = 0xD724B30u;
    static constexpr ::std::uintptr_t kRva_get_MinScore = 0xD7246E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxScore = 0xD7243E0u;
    static constexpr ::std::uintptr_t kRva_get_IsRankMax = 0xD724BA0u;
    static constexpr ::std::uintptr_t kRva_get_CurScore = 0xD724BF0u;
    static constexpr ::std::uintptr_t kRva_set_CurScore = 0xD724C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePVPRankInfo_TypeDefinitionIndex = 79590u;
#pragma pack(push, 1)
class MarblePVPRankInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::MarblePVPRankConfigRow* m_CurRankConfig; // 0x10
    ::RPG::GameCore::MarblePVPRankConfigRow* m_NextRankConfg; // 0x18
    ::System::UInt32 m_CurScore_k_u_BackingField; // 0x20
    ::RPG::GameCore::MultiPlayerGameMode m_GameMode; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD71D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MultiPlayerGameMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MultiPlayerGameMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD71D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(::RPG::GameCore::MultiPlayerGameMode, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD724450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityMarble::MarblePVPRankInfo* Create(::RPG::GameCore::MultiPlayerGameMode a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(::RPG::GameCore::MultiPlayerGameMode, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RefreshScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RefreshScore { static constexpr ::std::uintptr_t rva = 0xD7244C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshScore"; using Fn = Fn_RefreshScore; };
    ::System::Void RefreshScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_REFRESHSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_REFRESHSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRankUpProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankUpProgress { static constexpr ::std::uintptr_t rva = 0xD724750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankUpProgress"; using Fn = Fn_GetRankUpProgress; };
    ::System::Single GetRankUpProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GETRANKUPPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GETRANKUPPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasRankConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRankConfig { static constexpr ::std::uintptr_t rva = 0xD724900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRankConfig"; using Fn = Fn_get_HasRankConfig; };
    ::System::Boolean get_HasRankConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_HASRANKCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_HASRANKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD724950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xD7249A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD7249F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankIcon { static constexpr ::std::uintptr_t rva = 0xD724A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankIcon"; using Fn = Fn_get_RankIcon; };
    ::System::String* get_RankIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_RANKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_RANKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SmallRankIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallRankIcon { static constexpr ::std::uintptr_t rva = 0xD724AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallRankIcon"; using Fn = Fn_get_SmallRankIcon; };
    ::System::String* get_SmallRankIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_SMALLRANKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_SMALLRANKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BigRankIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BigRankIcon { static constexpr ::std::uintptr_t rva = 0xD724B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigRankIcon"; using Fn = Fn_get_BigRankIcon; };
    ::System::String* get_BigRankIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_BIGRANKICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_BIGRANKICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinScore { static constexpr ::std::uintptr_t rva = 0xD7246E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinScore"; using Fn = Fn_get_MinScore; };
    ::System::UInt32 get_MinScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_MINSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_MINSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScore { static constexpr ::std::uintptr_t rva = 0xD7243E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScore"; using Fn = Fn_get_MaxScore; };
    ::System::UInt32 get_MaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_MAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRankMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRankMax { static constexpr ::std::uintptr_t rva = 0xD724BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRankMax"; using Fn = Fn_get_IsRankMax; };
    ::System::Boolean get_IsRankMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_ISRANKMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_ISRANKMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurScore { static constexpr ::std::uintptr_t rva = 0xD724BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurScore"; using Fn = Fn_get_CurScore; };
    ::System::UInt32 get_CurScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_CURSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_GET_CURSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurScore { static constexpr ::std::uintptr_t rva = 0xD724C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurScore"; using Fn = Fn_set_CurScore; };
    ::System::Void set_CurScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_SET_CURSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPVPRANKINFO_SET_CURSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePVPRankInfo) == 0x28, "MarblePVPRankInfo size mismatch");
static_assert(offsetof(MarblePVPRankInfo, m_CurRankConfig) == 0x10, "MarblePVPRankInfo.m_CurRankConfig offset mismatch");
static_assert(offsetof(MarblePVPRankInfo, m_NextRankConfg) == 0x18, "MarblePVPRankInfo.m_NextRankConfg offset mismatch");
static_assert(offsetof(MarblePVPRankInfo, m_CurScore_k_u_BackingField) == 0x20, "MarblePVPRankInfo.m_CurScore_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePVPRankInfo, m_GameMode) == 0x24, "MarblePVPRankInfo.m_GameMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
