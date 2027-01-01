#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE30CF70)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE30BFF0)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xE30CF80)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0xE30CF90)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETSCORE_OFFSET UNITYSDK_OFFSET(0xE30B9E0)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE30BAA0)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARICON_OFFSET UNITYSDK_OFFSET(0xE30BBA0)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARMINIICON_OFFSET UNITYSDK_OFFSET(0xE30BCC0)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARNAME_OFFSET UNITYSDK_OFFSET(0xE30BE10)
#define RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_QUALIFYTIP_OFFSET UNITYSDK_OFFSET(0xE30BF70)

namespace RPG::Client {
namespace offsets {
struct FightFestScorePhaseExtraData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66811u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ScoreRow = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE30CF70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE30BFF0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerInfo = 0xE30CF80u;
    static constexpr ::std::uintptr_t kRva_set_PlayerInfo = 0xE30CF90u;
    static constexpr ::std::uintptr_t kRva_get_TargetScore = 0xE30B9E0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE30BAA0u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarIcon = 0xE30BBA0u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarMiniIcon = 0xE30BCC0u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatarName = 0xE30BE10u;
    static constexpr ::std::uintptr_t kRva_get_QualifyTip = 0xE30BF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightFestScorePhaseExtraData_TypeDefinitionIndex = 66811u;
#pragma pack(push, 1)
class FightFestScorePhaseExtraData : public ::Il2CppObject {
public:
    ::RPG::Client::FightFestPlayerInfo* m_PlayerInfo_k_u_BackingField; // 0x10
    ::RPG::GameCore::FightFestScorePhaseRow* m_ScoreRow; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE30CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FightFestScorePhaseExtraData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE30BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FightFestScorePhaseExtraData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestScorePhaseExtraData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PlayerInfo = ::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xE30CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerInfo"; using Fn = Fn_get_PlayerInfo; };
    ::RPG::Client::FightFestPlayerInfo* get_PlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_PLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FightFestPlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_PLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerInfo = ::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*);
    struct Hook_set_PlayerInfo { static constexpr ::std::uintptr_t rva = 0xE30CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerInfo"; using Fn = Fn_set_PlayerInfo; };
    ::System::Void set_PlayerInfo(::RPG::Client::FightFestPlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_SET_PLAYERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FightFestPlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_SET_PLAYERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetScore { static constexpr ::std::uintptr_t rva = 0xE30B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetScore"; using Fn = Fn_get_TargetScore; };
    ::System::UInt32 get_TargetScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE30BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarIcon { static constexpr ::std::uintptr_t rva = 0xE30BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarIcon"; using Fn = Fn_get_TargetAvatarIcon; };
    ::System::String* get_TargetAvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarMiniIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarMiniIcon { static constexpr ::std::uintptr_t rva = 0xE30BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarMiniIcon"; using Fn = Fn_get_TargetAvatarMiniIcon; };
    ::System::String* get_TargetAvatarMiniIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARMINIICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARMINIICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetAvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatarName { static constexpr ::std::uintptr_t rva = 0xE30BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatarName"; using Fn = Fn_get_TargetAvatarName; };
    ::RPG::Client::TextID get_TargetAvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_TARGETAVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QualifyTip = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_QualifyTip { static constexpr ::std::uintptr_t rva = 0xE30BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QualifyTip"; using Fn = Fn_get_QualifyTip; };
    ::RPG::Client::TextID get_QualifyTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_QUALIFYTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTFESTSCOREPHASEEXTRADATA_GET_QUALIFYTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightFestScorePhaseExtraData) == 0x20, "FightFestScorePhaseExtraData size mismatch");
static_assert(offsetof(FightFestScorePhaseExtraData, m_PlayerInfo_k_u_BackingField) == 0x10, "FightFestScorePhaseExtraData.m_PlayerInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FightFestScorePhaseExtraData, m_ScoreRow) == 0x18, "FightFestScorePhaseExtraData.m_ScoreRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
