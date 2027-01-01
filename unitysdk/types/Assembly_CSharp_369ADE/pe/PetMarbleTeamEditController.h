#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dm/DMCPMMBEDOL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lc/LCEGGGCLLDC.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF4B60)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEF58A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETAVAILABLEPETMARBLES_OFFSET UNITYSDK_OFFSET(0xEEF5C10)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_EXIT_OFFSET UNITYSDK_OFFSET(0xEEF5CC0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELFREADY_OFFSET UNITYSDK_OFFSET(0xEEF5EA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELFMARBLESELECTED_OFFSET UNITYSDK_OFFSET(0xEEF6000)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELECTEDMARBLEAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEF6220)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETCURSELECTEDMARBLE_OFFSET UNITYSDK_OFFSET(0xEEF67A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETPETMARBLEAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEF6820)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_DOSTART_OFFSET UNITYSDK_OFFSET(0xEEF6880)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ISMARBLEINTEAM_OFFSET UNITYSDK_OFFSET(0xEEF64D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETPLAYERINDEXBYUID_OFFSET UNITYSDK_OFFSET(0xEEF69D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_INITAVAILABLEPETMARBLES_OFFSET UNITYSDK_OFFSET(0xEEF4FB0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_RESOLVEMARBLEBYPETID_OFFSET UNITYSDK_OFFSET(0xEEF6B40)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONALLYTEAMCHANGED_OFFSET UNITYSDK_OFFSET(0xEEF6BD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONSELFTEAMCHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7400)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONTEAMEDITSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7560)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF75C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ALLYTEAMPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF7600)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ENEMYTEAMPLAYER_OFFSET UNITYSDK_OFFSET(0xEEF7640)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_BRIDGE_OFFSET UNITYSDK_OFFSET(0xEEF7680)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_STATE_OFFSET UNITYSDK_OFFSET(0xEEF76C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_COUNTDOWNSECONDS_OFFSET UNITYSDK_OFFSET(0xEEF7810)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ISTEAMEDITTIMELIMITED_OFFSET UNITYSDK_OFFSET(0xEEF7960)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_CURSELECTEDMARBLE_OFFSET UNITYSDK_OFFSET(0xEEF7AB0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SET_CURSELECTEDMARBLE_OFFSET UNITYSDK_OFFSET(0xEEF7AC0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONSELFPLAYERINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7AD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONSELFPLAYERINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7B30)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONALLYTEAMINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7B90)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONALLYTEAMINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7BF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONTEAMEDITSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7C50)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONTEAMEDITSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7CB0)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONSELECTEDMARBLECHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7D10)
#define RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONSELECTEDMARBLECHANGED_OFFSET UNITYSDK_OFFSET(0xEEF7D70)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleTeamEditController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78126u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarbleManager = 0x10u;
    static constexpr ::std::size_t kField_m_Context = 0x18u;
    static constexpr ::std::size_t kField_OnAllyTeamInfoChanged = 0x38u;
    static constexpr ::std::size_t kField_OnTeamEditStateChanged = 0x40u;
    static constexpr ::std::size_t kField_OnSelectedMarbleChanged = 0x48u;
    static constexpr ::std::size_t kField_m_CurSelectedMarble_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AvailablePetMarbles = 0x58u;
    static constexpr ::std::size_t kField_OnSelfPlayerInfoChanged = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF4B60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEF58A0u;
    static constexpr ::std::uintptr_t kRva_GetAvailablePetMarbles = 0xEEF5C10u;
    static constexpr ::std::uintptr_t kRva_Exit = 0xEEF5CC0u;
    static constexpr ::std::uintptr_t kRva_SetSelfReady = 0xEEF5EA0u;
    static constexpr ::std::uintptr_t kRva_SetSelfMarbleSelected = 0xEEF6000u;
    static constexpr ::std::uintptr_t kRva_SetSelectedMarbleAppearance = 0xEEF6220u;
    static constexpr ::std::uintptr_t kRva_SetCurSelectedMarble = 0xEEF67A0u;
    static constexpr ::std::uintptr_t kRva_GetPetMarbleAppearance = 0xEEF6820u;
    static constexpr ::std::uintptr_t kRva_DoStart = 0xEEF6880u;
    static constexpr ::std::uintptr_t kRva_IsMarbleInTeam = 0xEEF64D0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerIndexByUid = 0xEEF69D0u;
    static constexpr ::std::uintptr_t kRva_m_InitAvailablePetMarbles = 0xEEF4FB0u;
    static constexpr ::std::uintptr_t kRva_m_ResolveMarbleByPetId = 0xEEF6B40u;
    static constexpr ::std::uintptr_t kRva_m_OnAllyTeamChanged = 0xEEF6BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnSelfTeamChanged = 0xEEF7400u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamEditStateChanged = 0xEEF7560u;
    static constexpr ::std::uintptr_t kRva_get_SelfPlayer = 0xEEF75C0u;
    static constexpr ::std::uintptr_t kRva_get_AllyTeamPlayer = 0xEEF7600u;
    static constexpr ::std::uintptr_t kRva_get_EnemyTeamPlayer = 0xEEF7640u;
    static constexpr ::std::uintptr_t kRva_get_Bridge = 0xEEF7680u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xEEF76C0u;
    static constexpr ::std::uintptr_t kRva_get_CountdownSeconds = 0xEEF7810u;
    static constexpr ::std::uintptr_t kRva_get_IsTeamEditTimeLimited = 0xEEF7960u;
    static constexpr ::std::uintptr_t kRva_get_CurSelectedMarble = 0xEEF7AB0u;
    static constexpr ::std::uintptr_t kRva_set_CurSelectedMarble = 0xEEF7AC0u;
    static constexpr ::std::uintptr_t kRva_add_OnSelfPlayerInfoChanged = 0xEEF7AD0u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelfPlayerInfoChanged = 0xEEF7B30u;
    static constexpr ::std::uintptr_t kRva_add_OnAllyTeamInfoChanged = 0xEEF7B90u;
    static constexpr ::std::uintptr_t kRva_remove_OnAllyTeamInfoChanged = 0xEEF7BF0u;
    static constexpr ::std::uintptr_t kRva_add_OnTeamEditStateChanged = 0xEEF7C50u;
    static constexpr ::std::uintptr_t kRva_remove_OnTeamEditStateChanged = 0xEEF7CB0u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectedMarbleChanged = 0xEEF7D10u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectedMarbleChanged = 0xEEF7D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleTeamEditController_TypeDefinitionIndex = 78126u;
#pragma pack(push, 1)
class PetMarbleTeamEditController : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityMarble::IMarbleManager* m_MarbleManager; // 0x10
    ::LCEGGGCLLDC m_Context; // 0x18
    ::System::Action* OnAllyTeamInfoChanged; // 0x38
    ::System::Action* OnTeamEditStateChanged; // 0x40
    ::System::Action* OnSelectedMarbleChanged; // 0x48
    ::RPG::Client::PetMarble::PetMarbleData* m_CurSelectedMarble_k_u_BackingField; // 0x50
    ::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* m_AvailablePetMarbles; // 0x58
    ::System::Action* OnSelfPlayerInfoChanged; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LCEGGGCLLDC, ::RPG::Client::ActivityMarble::IMarbleManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LCEGGGCLLDC a1, ::RPG::Client::ActivityMarble::IMarbleManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCEGGGCLLDC, ::RPG::Client::ActivityMarble::IMarbleManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEF58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailablePetMarbles = ::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailablePetMarbles { static constexpr ::std::uintptr_t rva = 0xEEF5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailablePetMarbles"; using Fn = Fn_GetAvailablePetMarbles; };
    ::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* GetAvailablePetMarbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETAVAILABLEPETMARBLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PetMarble::PetMarbleData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETAVAILABLEPETMARBLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xEEF5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelfReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelfReady { static constexpr ::std::uintptr_t rva = 0xEEF5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelfReady"; using Fn = Fn_SetSelfReady; };
    ::System::Void SetSelfReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELFREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELFREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSelfMarbleSelected = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelfMarbleSelected { static constexpr ::std::uintptr_t rva = 0xEEF6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelfMarbleSelected"; using Fn = Fn_SetSelfMarbleSelected; };
    ::System::Void SetSelfMarbleSelected(::RPG::Client::PetMarble::PetMarbleData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELFMARBLESELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELFMARBLESELECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSelectedMarbleAppearance = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSelectedMarbleAppearance { static constexpr ::std::uintptr_t rva = 0xEEF6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectedMarbleAppearance"; using Fn = Fn_SetSelectedMarbleAppearance; };
    ::System::Void SetSelectedMarbleAppearance(::RPG::Client::PetMarble::PetMarbleData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELECTEDMARBLEAPPEARANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETSELECTEDMARBLEAPPEARANCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCurSelectedMarble = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurSelectedMarble { static constexpr ::std::uintptr_t rva = 0xEEF67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurSelectedMarble"; using Fn = Fn_SetCurSelectedMarble; };
    ::System::Void SetCurSelectedMarble(::RPG::Client::PetMarble::PetMarbleData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETCURSELECTEDMARBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SETCURSELECTEDMARBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPetMarbleAppearance = ::RPG::Client::Pet::IPetAppearance* (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, const ::MethodInfo*);
    struct Hook_GetPetMarbleAppearance { static constexpr ::std::uintptr_t rva = 0xEEF6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetMarbleAppearance"; using Fn = Fn_GetPetMarbleAppearance; };
    ::RPG::Client::Pet::IPetAppearance* GetPetMarbleAppearance(::RPG::Client::PetMarble::PetMarbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETPETMARBLEAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetAppearance* (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETPETMARBLEAPPEARANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoStart { static constexpr ::std::uintptr_t rva = 0xEEF6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoStart"; using Fn = Fn_DoStart; };
    ::System::Void DoStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_DOSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_DOSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMarbleInTeam = ::System::Boolean (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, const ::MethodInfo*);
    struct Hook_IsMarbleInTeam { static constexpr ::std::uintptr_t rva = 0xEEF64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMarbleInTeam"; using Fn = Fn_IsMarbleInTeam; };
    ::System::Boolean IsMarbleInTeam(::RPG::Client::PetMarble::PetMarbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ISMARBLEINTEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ISMARBLEINTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerIndexByUid = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerIndexByUid { static constexpr ::std::uintptr_t rva = 0xEEF69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerIndexByUid"; using Fn = Fn_GetPlayerIndexByUid; };
    ::System::UInt32 GetPlayerIndexByUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETPLAYERINDEXBYUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GETPLAYERINDEXBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAvailablePetMarbles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAvailablePetMarbles { static constexpr ::std::uintptr_t rva = 0xEEF4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAvailablePetMarbles"; using Fn = Fn_m_InitAvailablePetMarbles; };
    ::System::Void m_InitAvailablePetMarbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_INITAVAILABLEPETMARBLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_INITAVAILABLEPETMARBLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResolveMarbleByPetId = ::RPG::Client::PetMarble::PetMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ResolveMarbleByPetId { static constexpr ::std::uintptr_t rva = 0xEEF6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveMarbleByPetId"; using Fn = Fn_m_ResolveMarbleByPetId; };
    ::RPG::Client::PetMarble::PetMarbleData* m_ResolveMarbleByPetId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_RESOLVEMARBLEBYPETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_RESOLVEMARBLEBYPETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAllyTeamChanged = ::System::Void (*)(void*, ::DMCPMMBEDOL, const ::MethodInfo*);
    struct Hook_m_OnAllyTeamChanged { static constexpr ::std::uintptr_t rva = 0xEEF6BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAllyTeamChanged"; using Fn = Fn_m_OnAllyTeamChanged; };
    ::System::Void m_OnAllyTeamChanged(::DMCPMMBEDOL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONALLYTEAMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMCPMMBEDOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONALLYTEAMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSelfTeamChanged = ::System::Void (*)(void*, ::DMCPMMBEDOL, const ::MethodInfo*);
    struct Hook_m_OnSelfTeamChanged { static constexpr ::std::uintptr_t rva = 0xEEF7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelfTeamChanged"; using Fn = Fn_m_OnSelfTeamChanged; };
    ::System::Void m_OnSelfTeamChanged(::DMCPMMBEDOL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONSELFTEAMCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DMCPMMBEDOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONSELFTEAMCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamEditStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTeamEditStateChanged { static constexpr ::std::uintptr_t rva = 0xEEF7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamEditStateChanged"; using Fn = Fn_m_OnTeamEditStateChanged; };
    ::System::Void m_OnTeamEditStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONTEAMEDITSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ONTEAMEDITSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfPlayer { static constexpr ::std::uintptr_t rva = 0xEEF75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfPlayer"; using Fn = Fn_get_SelfPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_SelfPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_SELFPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_SELFPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllyTeamPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyTeamPlayer { static constexpr ::std::uintptr_t rva = 0xEEF7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyTeamPlayer"; using Fn = Fn_get_AllyTeamPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_AllyTeamPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ALLYTEAMPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ALLYTEAMPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyTeamPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyTeamPlayer { static constexpr ::std::uintptr_t rva = 0xEEF7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyTeamPlayer"; using Fn = Fn_get_EnemyTeamPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_EnemyTeamPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ENEMYTEAMPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ENEMYTEAMPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bridge = ::PICFCJAFLNF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bridge { static constexpr ::std::uintptr_t rva = 0xEEF7680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bridge"; using Fn = Fn_get_Bridge; };
    ::PICFCJAFLNF* get_Bridge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_BRIDGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PICFCJAFLNF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_BRIDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::PetMarble::PetMarbleTeamEditState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xEEF76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::PetMarble::PetMarbleTeamEditState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleTeamEditState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountdownSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountdownSeconds { static constexpr ::std::uintptr_t rva = 0xEEF7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountdownSeconds"; using Fn = Fn_get_CountdownSeconds; };
    ::System::Single get_CountdownSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_COUNTDOWNSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_COUNTDOWNSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTeamEditTimeLimited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeamEditTimeLimited { static constexpr ::std::uintptr_t rva = 0xEEF7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeamEditTimeLimited"; using Fn = Fn_get_IsTeamEditTimeLimited; };
    ::System::Boolean get_IsTeamEditTimeLimited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ISTEAMEDITTIMELIMITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_ISTEAMEDITTIMELIMITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSelectedMarble = ::RPG::Client::PetMarble::PetMarbleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSelectedMarble { static constexpr ::std::uintptr_t rva = 0xEEF7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSelectedMarble"; using Fn = Fn_get_CurSelectedMarble; };
    ::RPG::Client::PetMarble::PetMarbleData* get_CurSelectedMarble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_CURSELECTEDMARBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_GET_CURSELECTEDMARBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurSelectedMarble = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, const ::MethodInfo*);
    struct Hook_set_CurSelectedMarble { static constexpr ::std::uintptr_t rva = 0xEEF7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurSelectedMarble"; using Fn = Fn_set_CurSelectedMarble; };
    ::System::Void set_CurSelectedMarble(::RPG::Client::PetMarble::PetMarbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SET_CURSELECTEDMARBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_SET_CURSELECTEDMARBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSelfPlayerInfoChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSelfPlayerInfoChanged { static constexpr ::std::uintptr_t rva = 0xEEF7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelfPlayerInfoChanged"; using Fn = Fn_add_OnSelfPlayerInfoChanged; };
    ::System::Void add_OnSelfPlayerInfoChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONSELFPLAYERINFOCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONSELFPLAYERINFOCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelfPlayerInfoChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSelfPlayerInfoChanged { static constexpr ::std::uintptr_t rva = 0xEEF7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelfPlayerInfoChanged"; using Fn = Fn_remove_OnSelfPlayerInfoChanged; };
    ::System::Void remove_OnSelfPlayerInfoChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONSELFPLAYERINFOCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONSELFPLAYERINFOCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnAllyTeamInfoChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnAllyTeamInfoChanged { static constexpr ::std::uintptr_t rva = 0xEEF7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnAllyTeamInfoChanged"; using Fn = Fn_add_OnAllyTeamInfoChanged; };
    ::System::Void add_OnAllyTeamInfoChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONALLYTEAMINFOCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONALLYTEAMINFOCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnAllyTeamInfoChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnAllyTeamInfoChanged { static constexpr ::std::uintptr_t rva = 0xEEF7BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnAllyTeamInfoChanged"; using Fn = Fn_remove_OnAllyTeamInfoChanged; };
    ::System::Void remove_OnAllyTeamInfoChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONALLYTEAMINFOCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONALLYTEAMINFOCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnTeamEditStateChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnTeamEditStateChanged { static constexpr ::std::uintptr_t rva = 0xEEF7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnTeamEditStateChanged"; using Fn = Fn_add_OnTeamEditStateChanged; };
    ::System::Void add_OnTeamEditStateChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONTEAMEDITSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONTEAMEDITSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnTeamEditStateChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnTeamEditStateChanged { static constexpr ::std::uintptr_t rva = 0xEEF7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnTeamEditStateChanged"; using Fn = Fn_remove_OnTeamEditStateChanged; };
    ::System::Void remove_OnTeamEditStateChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONTEAMEDITSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONTEAMEDITSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnSelectedMarbleChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSelectedMarbleChanged { static constexpr ::std::uintptr_t rva = 0xEEF7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectedMarbleChanged"; using Fn = Fn_add_OnSelectedMarbleChanged; };
    ::System::Void add_OnSelectedMarbleChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONSELECTEDMARBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_ADD_ONSELECTEDMARBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectedMarbleChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSelectedMarbleChanged { static constexpr ::std::uintptr_t rva = 0xEEF7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectedMarbleChanged"; using Fn = Fn_remove_OnSelectedMarbleChanged; };
    ::System::Void remove_OnSelectedMarbleChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONSELECTEDMARBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLETEAMEDITCONTROLLER_REMOVE_ONSELECTEDMARBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleTeamEditController) == 0x68, "PetMarbleTeamEditController size mismatch");
static_assert(offsetof(PetMarbleTeamEditController, m_MarbleManager) == 0x10, "PetMarbleTeamEditController.m_MarbleManager offset mismatch");
static_assert(offsetof(PetMarbleTeamEditController, m_Context) == 0x18, "PetMarbleTeamEditController.m_Context offset mismatch");
static_assert(offsetof(PetMarbleTeamEditController, OnAllyTeamInfoChanged) == 0x38, "PetMarbleTeamEditController.OnAllyTeamInfoChanged offset mismatch");
static_assert(offsetof(PetMarbleTeamEditController, OnTeamEditStateChanged) == 0x40, "PetMarbleTeamEditController.OnTeamEditStateChanged offset mismatch");
static_assert(offsetof(PetMarbleTeamEditController, OnSelectedMarbleChanged) == 0x48, "PetMarbleTeamEditController.OnSelectedMarbleChanged offset mismatch");
static_assert(offsetof(PetMarbleTeamEditController, m_CurSelectedMarble_k_u_BackingField) == 0x50, "PetMarbleTeamEditController.m_CurSelectedMarble_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleTeamEditController, m_AvailablePetMarbles) == 0x58, "PetMarbleTeamEditController.m_AvailablePetMarbles offset mismatch");
static_assert(offsetof(PetMarbleTeamEditController, OnSelfPlayerInfoChanged) == 0x60, "PetMarbleTeamEditController.OnSelfPlayerInfoChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
