#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF694AC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_ONBTNDEADCLICKED_OFFSET UNITYSDK_OFFSET(0xF694B30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETREVIVESPEEDUPINTERVAL_OFFSET UNITYSDK_OFFSET(0xF694C00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETSKILLVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF694C50)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETWILLUNLOCKSKILLVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF694FE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_INITSKILLVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF694D10)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETNICKNAME_OFFSET UNITYSDK_OFFSET(0xF6950A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xF695230)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xF695420)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_HP_OFFSET UNITYSDK_OFFSET(0xF695490)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0xF695500)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0xF695560)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISLEAVE_OFFSET UNITYSDK_OFFSET(0xF695610)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REVIVEPROGRESS_OFFSET UNITYSDK_OFFSET(0xF695680)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REVIVEPROGRESSPRE_OFFSET UNITYSDK_OFFSET(0xF6956E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_CURHEIGHT_OFFSET UNITYSDK_OFFSET(0xF695740)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_TARGETHEIGHT_OFFSET UNITYSDK_OFFSET(0xF695850)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISINVINCIBLE_OFFSET UNITYSDK_OFFSET(0xF6958A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISINFEVER_OFFSET UNITYSDK_OFFSET(0xF695910)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REMAINCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xF695980)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_STOPREFRESHCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xF695AC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_SET_STOPREFRESHCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xF695AD0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0xF695AE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xF695B40)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_NEXTBRICKICONPATH_OFFSET UNITYSDK_OFFSET(0xF695BA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISLOCALPLAYER_OFFSET UNITYSDK_OFFSET(0xF695C80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_DAMAGE_OFFSET UNITYSDK_OFFSET(0xF695CC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xF695D30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLAYERENTITY_OFFSET UNITYSDK_OFFSET(0xF694B90)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGamePlayerViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83741u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlatformInfo = 0x10u;
    static constexpr ::std::size_t kField_m_NickName = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerGame = 0x20u;
    static constexpr ::std::size_t kField_m_HeadIconPath = 0x28u;
    static constexpr ::std::size_t kField_m_SkillViewModels = 0x30u;
    static constexpr ::std::size_t kField_HeightLineViewModel = 0x38u;
    static constexpr ::std::size_t kField_m_IsLocalPlayer = 0x40u;
    static constexpr ::std::size_t kField_m_StopRefreshCountdown_k_u_BackingField = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF694AC0u;
    static constexpr ::std::uintptr_t kRva_OnBtnDeadClicked = 0xF694B30u;
    static constexpr ::std::uintptr_t kRva_GetReviveSpeedUpInterval = 0xF694C00u;
    static constexpr ::std::uintptr_t kRva_GetSkillViewModels = 0xF694C50u;
    static constexpr ::std::uintptr_t kRva_GetWillUnlockSkillViewModel = 0xF694FE0u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillViewModels = 0xF694D10u;
    static constexpr ::std::uintptr_t kRva_m_GetNickName = 0xF6950A0u;
    static constexpr ::std::uintptr_t kRva_m_GetHeadIconPath = 0xF695230u;
    static constexpr ::std::uintptr_t kRva_get_PlayerUID = 0xF695420u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xF695490u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0xF695500u;
    static constexpr ::std::uintptr_t kRva_get_IsDead = 0xF695560u;
    static constexpr ::std::uintptr_t kRva_get_IsLeave = 0xF695610u;
    static constexpr ::std::uintptr_t kRva_get_ReviveProgress = 0xF695680u;
    static constexpr ::std::uintptr_t kRva_get_ReviveProgressPre = 0xF6956E0u;
    static constexpr ::std::uintptr_t kRva_get_CurHeight = 0xF695740u;
    static constexpr ::std::uintptr_t kRva_get_TargetHeight = 0xF695850u;
    static constexpr ::std::uintptr_t kRva_get_IsInvincible = 0xF6958A0u;
    static constexpr ::std::uintptr_t kRva_get_IsInFever = 0xF695910u;
    static constexpr ::std::uintptr_t kRva_get_RemainCountdown = 0xF695980u;
    static constexpr ::std::uintptr_t kRva_get_StopRefreshCountdown = 0xF695AC0u;
    static constexpr ::std::uintptr_t kRva_set_StopRefreshCountdown = 0xF695AD0u;
    static constexpr ::std::uintptr_t kRva_get_NickName = 0xF695AE0u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xF695B40u;
    static constexpr ::std::uintptr_t kRva_get_NextBrickIconPath = 0xF695BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocalPlayer = 0xF695C80u;
    static constexpr ::std::uintptr_t kRva_get_Damage = 0xF695CC0u;
    static constexpr ::std::uintptr_t kRva_get_PlatformInfo = 0xF695D30u;
    static constexpr ::std::uintptr_t kRva_get_u_PlayerEntity = 0xF694B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGamePlayerViewModel_TypeDefinitionIndex = 83741u;
#pragma pack(push, 1)
class TeamTowersGamePlayerViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::PlayerPlatformInfo* m_PlatformInfo; // 0x10
    ::System::String* m_NickName; // 0x18
    ::ODCELNBAEIB* m_OwnerGame; // 0x20
    ::System::String* m_HeadIconPath; // 0x28
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGamePlayerSkillViewModel*>* m_SkillViewModels; // 0x30
    ::RPG::Client::TeamTowers::TeamTowersHeightLineViewModel* HeightLineViewModel; // 0x38
    ::System::Boolean m_IsLocalPlayer; // 0x40
    ::System::Boolean m_StopRefreshCountdown_k_u_BackingField; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF694AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::ODCELNBAEIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBtnDeadClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBtnDeadClicked { static constexpr ::std::uintptr_t rva = 0xF694B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBtnDeadClicked"; using Fn = Fn_OnBtnDeadClicked; };
    ::System::Void OnBtnDeadClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_ONBTNDEADCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_ONBTNDEADCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReviveSpeedUpInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetReviveSpeedUpInterval { static constexpr ::std::uintptr_t rva = 0xF694C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReviveSpeedUpInterval"; using Fn = Fn_GetReviveSpeedUpInterval; };
    ::System::Single GetReviveSpeedUpInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETREVIVESPEEDUPINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETREVIVESPEEDUPINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillViewModels = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGamePlayerSkillViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillViewModels { static constexpr ::std::uintptr_t rva = 0xF694C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillViewModels"; using Fn = Fn_GetSkillViewModels; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGamePlayerSkillViewModel*>* GetSkillViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETSKILLVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGamePlayerSkillViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETSKILLVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWillUnlockSkillViewModel = ::RPG::Client::TeamTowers::TeamTowersGamePlayerSkillViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWillUnlockSkillViewModel { static constexpr ::std::uintptr_t rva = 0xF694FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWillUnlockSkillViewModel"; using Fn = Fn_GetWillUnlockSkillViewModel; };
    ::RPG::Client::TeamTowers::TeamTowersGamePlayerSkillViewModel* GetWillUnlockSkillViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETWILLUNLOCKSKILLVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersGamePlayerSkillViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETWILLUNLOCKSKILLVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSkillViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillViewModels { static constexpr ::std::uintptr_t rva = 0xF694D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillViewModels"; using Fn = Fn_m_InitSkillViewModels; };
    ::System::Void m_InitSkillViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_INITSKILLVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_INITSKILLVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNickName { static constexpr ::std::uintptr_t rva = 0xF6950A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNickName"; using Fn = Fn_m_GetNickName; };
    ::System::String* m_GetNickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETNICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETNICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHeadIconPath { static constexpr ::std::uintptr_t rva = 0xF695230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHeadIconPath"; using Fn = Fn_m_GetHeadIconPath; };
    ::System::String* m_GetHeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETHEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GETHEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerUID { static constexpr ::std::uintptr_t rva = 0xF695420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerUID"; using Fn = Fn_get_PlayerUID; };
    ::System::UInt32 get_PlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xF695490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::UInt32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0xF695500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::UInt32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDead { static constexpr ::std::uintptr_t rva = 0xF695560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDead"; using Fn = Fn_get_IsDead; };
    ::System::Boolean get_IsDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLeave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLeave { static constexpr ::std::uintptr_t rva = 0xF695610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLeave"; using Fn = Fn_get_IsLeave; };
    ::System::Boolean get_IsLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISLEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReviveProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviveProgress { static constexpr ::std::uintptr_t rva = 0xF695680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReviveProgress"; using Fn = Fn_get_ReviveProgress; };
    ::System::Single get_ReviveProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REVIVEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REVIVEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReviveProgressPre = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReviveProgressPre { static constexpr ::std::uintptr_t rva = 0xF6956E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReviveProgressPre"; using Fn = Fn_get_ReviveProgressPre; };
    ::System::Single get_ReviveProgressPre(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REVIVEPROGRESSPRE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REVIVEPROGRESSPRE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurHeight { static constexpr ::std::uintptr_t rva = 0xF695740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurHeight"; using Fn = Fn_get_CurHeight; };
    ::System::UInt32 get_CurHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_CURHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_CURHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetHeight { static constexpr ::std::uintptr_t rva = 0xF695850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetHeight"; using Fn = Fn_get_TargetHeight; };
    ::System::UInt32 get_TargetHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_TARGETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_TARGETHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInvincible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInvincible { static constexpr ::std::uintptr_t rva = 0xF6958A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInvincible"; using Fn = Fn_get_IsInvincible; };
    ::System::Boolean get_IsInvincible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISINVINCIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISINVINCIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInFever = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFever { static constexpr ::std::uintptr_t rva = 0xF695910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFever"; using Fn = Fn_get_IsInFever; };
    ::System::Boolean get_IsInFever(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISINFEVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISINFEVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RemainCountdown = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainCountdown { static constexpr ::std::uintptr_t rva = 0xF695980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainCountdown"; using Fn = Fn_get_RemainCountdown; };
    ::System::Single get_RemainCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REMAINCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_REMAINCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StopRefreshCountdown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StopRefreshCountdown { static constexpr ::std::uintptr_t rva = 0xF695AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StopRefreshCountdown"; using Fn = Fn_get_StopRefreshCountdown; };
    ::System::Boolean get_StopRefreshCountdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_STOPREFRESHCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_STOPREFRESHCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StopRefreshCountdown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_StopRefreshCountdown { static constexpr ::std::uintptr_t rva = 0xF695AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StopRefreshCountdown"; using Fn = Fn_set_StopRefreshCountdown; };
    ::System::Void set_StopRefreshCountdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_SET_STOPREFRESHCOUNTDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_SET_STOPREFRESHCOUNTDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NickName { static constexpr ::std::uintptr_t rva = 0xF695AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NickName"; using Fn = Fn_get_NickName; };
    ::System::String* get_NickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_NICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_NICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xF695B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextBrickIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextBrickIconPath { static constexpr ::std::uintptr_t rva = 0xF695BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextBrickIconPath"; using Fn = Fn_get_NextBrickIconPath; };
    ::System::String* get_NextBrickIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_NEXTBRICKICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_NEXTBRICKICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocalPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocalPlayer { static constexpr ::std::uintptr_t rva = 0xF695C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocalPlayer"; using Fn = Fn_get_IsLocalPlayer; };
    ::System::Boolean get_IsLocalPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISLOCALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_ISLOCALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Damage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Damage { static constexpr ::std::uintptr_t rva = 0xF695CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Damage"; using Fn = Fn_get_Damage; };
    ::System::UInt32 get_Damage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_DAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_DAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformInfo { static constexpr ::std::uintptr_t rva = 0xF695D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformInfo"; using Fn = Fn_get_PlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* get_PlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PlayerEntity = ::HNLKNLJBHDD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PlayerEntity { static constexpr ::std::uintptr_t rva = 0xF694B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PlayerEntity"; using Fn = Fn_get_u_PlayerEntity; };
    ::HNLKNLJBHDD* get_u_PlayerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLAYERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLKNLJBHDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERVIEWMODEL_GET_PLAYERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGamePlayerViewModel) == 0x48, "TeamTowersGamePlayerViewModel size mismatch");
static_assert(offsetof(TeamTowersGamePlayerViewModel, m_PlatformInfo) == 0x10, "TeamTowersGamePlayerViewModel.m_PlatformInfo offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerViewModel, m_NickName) == 0x18, "TeamTowersGamePlayerViewModel.m_NickName offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerViewModel, m_OwnerGame) == 0x20, "TeamTowersGamePlayerViewModel.m_OwnerGame offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerViewModel, m_HeadIconPath) == 0x28, "TeamTowersGamePlayerViewModel.m_HeadIconPath offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerViewModel, m_SkillViewModels) == 0x30, "TeamTowersGamePlayerViewModel.m_SkillViewModels offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerViewModel, HeightLineViewModel) == 0x38, "TeamTowersGamePlayerViewModel.HeightLineViewModel offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerViewModel, m_IsLocalPlayer) == 0x40, "TeamTowersGamePlayerViewModel.m_IsLocalPlayer offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerViewModel, m_StopRefreshCountdown_k_u_BackingField) == 0x41, "TeamTowersGamePlayerViewModel.m_StopRefreshCountdown_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
