#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELTOOLS_CLEARPREFS_OFFSET UNITYSDK_OFFSET(0xDDE1D10)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETTEAMSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE1E50)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMAXHP_OFFSET UNITYSDK_OFFSET(0xDDE1EB0)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMINHP_OFFSET UNITYSDK_OFFSET(0xDDE1F10)
#define RPG_CLIENT_CHIMERADUELTOOLS_CLAMPHP_OFFSET UNITYSDK_OFFSET(0xDDE1F70)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMAXATTACK_OFFSET UNITYSDK_OFFSET(0xDDE2070)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMINATTACK_OFFSET UNITYSDK_OFFSET(0xDDE20D0)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTCRITICALHITDAMAGE_OFFSET UNITYSDK_OFFSET(0xDDE2130)
#define RPG_CLIENT_CHIMERADUELTOOLS_CLAMPATTACK_OFFSET UNITYSDK_OFFSET(0xDDE2190)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETMAXTALKBUBBLEDURATION_OFFSET UNITYSDK_OFFSET(0xDDE2290)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETMAXTRASHTALKDURATION_OFFSET UNITYSDK_OFFSET(0xDDE2620)
#define RPG_CLIENT_CHIMERADUELTOOLS_STARTGAME_OFFSET UNITYSDK_OFFSET(0xDDE2730)
#define RPG_CLIENT_CHIMERADUELTOOLS_TRIGGERCUSTOMSTRING_OFFSET UNITYSDK_OFFSET(0xDDE2890)
#define RPG_CLIENT_CHIMERADUELTOOLS_TRIGGERCUSTOMSTRING_OFFSET_2 UNITYSDK_OFFSET(0xDDE27C0)
#define RPG_CLIENT_CHIMERADUELTOOLS_STARTSHOWCASEBATTLE_OFFSET UNITYSDK_OFFSET(0xDDE29E0)
#define RPG_CLIENT_CHIMERADUELTOOLS_GETORCREATETEMPAVATARDATA_OFFSET UNITYSDK_OFFSET(0xDDE2EA0)
#define RPG_CLIENT_CHIMERADUELTOOLS_CREATEVSMANIKINUI3DENTITY_OFFSET UNITYSDK_OFFSET(0xDDE2F00)
#define RPG_CLIENT_CHIMERADUELTOOLS_SWITCHSPEEDAUDIOSTATE_OFFSET UNITYSDK_OFFSET(0xDDE2FE0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelTools_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65931u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ClearPrefs = 0xDDE1D10u;
    static constexpr ::std::uintptr_t kRva_GetTeamSlotCount = 0xDDE1E50u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMaxHP = 0xDDE1EB0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMinHP = 0xDDE1F10u;
    static constexpr ::std::uintptr_t kRva_ClampHP = 0xDDE1F70u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMaxAttack = 0xDDE2070u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMinAttack = 0xDDE20D0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultCriticalHitDamage = 0xDDE2130u;
    static constexpr ::std::uintptr_t kRva_ClampAttack = 0xDDE2190u;
    static constexpr ::std::uintptr_t kRva_GetMaxTalkBubbleDuration = 0xDDE2290u;
    static constexpr ::std::uintptr_t kRva_GetMaxTrashTalkDuration = 0xDDE2620u;
    static constexpr ::std::uintptr_t kRva_StartGame = 0xDDE2730u;
    static constexpr ::std::uintptr_t kRva_m_TriggerCustomString = 0xDDE2890u;
    static constexpr ::std::uintptr_t kRva_TriggerCustomString = 0xDDE27C0u;
    static constexpr ::std::uintptr_t kRva_StartShowcaseBattle = 0xDDE29E0u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateTempAvatarData = 0xDDE2EA0u;
    static constexpr ::std::uintptr_t kRva_CreateVSManikinUI3DEntity = 0xDDE2F00u;
    static constexpr ::std::uintptr_t kRva_SwitchSpeedAudioState = 0xDDE2FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelTools_TypeDefinitionIndex = 65931u;
#pragma pack(push, 1)
class ChimeraDuelTools : public ::Il2CppObject {
public:
    using ShowcaseBattleSetup = ::RPG::Client::ChimeraDuelTools__ShowcaseBattleSetup;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ClearPrefs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearPrefs { static constexpr ::std::uintptr_t rva = 0xDDE1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPrefs"; using Fn = Fn_ClearPrefs; };
    static ::System::Void ClearPrefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_CLEARPREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_CLEARPREFS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTeamSlotCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetTeamSlotCount { static constexpr ::std::uintptr_t rva = 0xDDE1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamSlotCount"; using Fn = Fn_GetTeamSlotCount; };
    static ::System::UInt32 GetTeamSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETTEAMSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETTEAMSLOTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultMaxHP = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetDefaultMaxHP { static constexpr ::std::uintptr_t rva = 0xDDE1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMaxHP"; using Fn = Fn_GetDefaultMaxHP; };
    static ::System::Int32 GetDefaultMaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMAXHP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultMinHP = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetDefaultMinHP { static constexpr ::std::uintptr_t rva = 0xDDE1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMinHP"; using Fn = Fn_GetDefaultMinHP; };
    static ::System::Int32 GetDefaultMinHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMINHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMINHP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClampHP = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ClampHP { static constexpr ::std::uintptr_t rva = 0xDDE1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampHP"; using Fn = Fn_ClampHP; };
    static ::System::Int32 ClampHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_CLAMPHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_CLAMPHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultMaxAttack = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetDefaultMaxAttack { static constexpr ::std::uintptr_t rva = 0xDDE2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMaxAttack"; using Fn = Fn_GetDefaultMaxAttack; };
    static ::System::Int32 GetDefaultMaxAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMAXATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMAXATTACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultMinAttack = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetDefaultMinAttack { static constexpr ::std::uintptr_t rva = 0xDDE20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMinAttack"; using Fn = Fn_GetDefaultMinAttack; };
    static ::System::Int32 GetDefaultMinAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMINATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTMINATTACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultCriticalHitDamage = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetDefaultCriticalHitDamage { static constexpr ::std::uintptr_t rva = 0xDDE2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultCriticalHitDamage"; using Fn = Fn_GetDefaultCriticalHitDamage; };
    static ::System::Int32 GetDefaultCriticalHitDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTCRITICALHITDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETDEFAULTCRITICALHITDAMAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ClampAttack = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ClampAttack { static constexpr ::std::uintptr_t rva = 0xDDE2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClampAttack"; using Fn = Fn_ClampAttack; };
    static ::System::Int32 ClampAttack(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_CLAMPATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_CLAMPATTACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxTalkBubbleDuration = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMaxTalkBubbleDuration { static constexpr ::std::uintptr_t rva = 0xDDE2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxTalkBubbleDuration"; using Fn = Fn_GetMaxTalkBubbleDuration; };
    static ::System::Single GetMaxTalkBubbleDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETMAXTALKBUBBLEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETMAXTALKBUBBLEDURATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxTrashTalkDuration = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetMaxTrashTalkDuration { static constexpr ::std::uintptr_t rva = 0xDDE2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxTrashTalkDuration"; using Fn = Fn_GetMaxTrashTalkDuration; };
    static ::System::Single GetMaxTrashTalkDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETMAXTRASHTALKDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETMAXTRASHTALKDURATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartGame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StartGame { static constexpr ::std::uintptr_t rva = 0xDDE2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGame"; using Fn = Fn_StartGame; };
    static ::System::Void StartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_STARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_STARTGAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_TriggerCustomString = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_TriggerCustomString { static constexpr ::std::uintptr_t rva = 0xDDE2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerCustomString"; using Fn = Fn_m_TriggerCustomString; };
    static ::System::Void m_TriggerCustomString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_TRIGGERCUSTOMSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_TRIGGERCUSTOMSTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TriggerCustomString = ::System::Void (*)(::RPG::Client::ChimeraDuelCustomStringPresetType, const ::MethodInfo*);
    struct Hook_TriggerCustomString { static constexpr ::std::uintptr_t rva = 0xDDE27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerCustomString"; using Fn = Fn_TriggerCustomString; };
    static ::System::Void TriggerCustomString(::RPG::Client::ChimeraDuelCustomStringPresetType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_TRIGGERCUSTOMSTRING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ChimeraDuelCustomStringPresetType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_TRIGGERCUSTOMSTRING_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartShowcaseBattle = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StartShowcaseBattle { static constexpr ::std::uintptr_t rva = 0xDDE29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartShowcaseBattle"; using Fn = Fn_StartShowcaseBattle; };
    static ::System::Void StartShowcaseBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_STARTSHOWCASEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_STARTSHOWCASEBATTLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetOrCreateTempAvatarData = ::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOrCreateTempAvatarData { static constexpr ::std::uintptr_t rva = 0xDDE2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateTempAvatarData"; using Fn = Fn_GetOrCreateTempAvatarData; };
    static ::RPG::AvatarSystem::IAvatar* GetOrCreateTempAvatarData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_GETORCREATETEMPAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_GETORCREATETEMPAVATARDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateVSManikinUI3DEntity = ::RPG::GameCore::GameEntity* (*)(::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateVSManikinUI3DEntity { static constexpr ::std::uintptr_t rva = 0xDDE2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateVSManikinUI3DEntity"; using Fn = Fn_CreateVSManikinUI3DEntity; };
    static ::RPG::GameCore::GameEntity* CreateVSManikinUI3DEntity(::System::UInt32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_CREATEVSMANIKINUI3DENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::System::UInt32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_CREATEVSMANIKINUI3DENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SwitchSpeedAudioState = ::System::Void (*)(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelAccelerateMode, const ::MethodInfo*);
    struct Hook_SwitchSpeedAudioState { static constexpr ::std::uintptr_t rva = 0xDDE2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchSpeedAudioState"; using Fn = Fn_SwitchSpeedAudioState; };
    static ::System::Void SwitchSpeedAudioState(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelAccelerateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELTOOLS_SWITCHSPEEDAUDIOSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelAccelerateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELTOOLS_SWITCHSPEEDAUDIOSTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelTools) == 0x10, "ChimeraDuelTools size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
