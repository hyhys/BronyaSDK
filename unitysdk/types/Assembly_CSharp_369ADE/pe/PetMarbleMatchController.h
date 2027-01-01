#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetMarbleMatchState.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEEBCF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CREATE_OFFSET UNITYSDK_OFFSET(0xEEEBDE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SWITCHMODEPROMISE_OFFSET UNITYSDK_OFFSET(0xEEEBE70)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_EXITPROMISE_OFFSET UNITYSDK_OFFSET(0xEEEC480)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEEC4D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETSELFPLAYER_OFFSET UNITYSDK_OFFSET(0xEEEC5D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETCOOPPLAYER_OFFSET UNITYSDK_OFFSET(0xEEEC620)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GETLEVELMODE_OFFSET UNITYSDK_OFFSET(0xEEEC670)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_REFRESHUI_OFFSET UNITYSDK_OFFSET(0xEEEC6B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETMATCHSTATE_OFFSET UNITYSDK_OFFSET(0xEEEC710)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_STARTMATCH_OFFSET UNITYSDK_OFFSET(0xEEEC760)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ENDMATCH_OFFSET UNITYSDK_OFFSET(0xEEEC8C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETSELFREADY_OFFSET UNITYSDK_OFFSET(0xEEECA20)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETUIREFRESHACTION_OFFSET UNITYSDK_OFFSET(0xEEECB80)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ONATTENTION_OFFSET UNITYSDK_OFFSET(0xEEECBD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_STARTBATTLE_OFFSET UNITYSDK_OFFSET(0xEEECCE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_EXITMARBLEMATCH_OFFSET UNITYSDK_OFFSET(0xEEECE30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CREATEMATCHMODE_OFFSET UNITYSDK_OFFSET(0xEEECF40)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GETMATCHMODE_OFFSET UNITYSDK_OFFSET(0xEEECFF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_LEAVECURRENTMODE_OFFSET UNITYSDK_OFFSET(0xEEEC1E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ENTERNEWMODE_OFFSET UNITYSDK_OFFSET(0xEEED150)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ONCONTEXTCHANGED_OFFSET UNITYSDK_OFFSET(0xEEED310)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_CURRENTMODETYPE_OFFSET UNITYSDK_OFFSET(0xEEEC090)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0xEEED470)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0xEEED480)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_ALLYTEAMPLAYER_OFFSET UNITYSDK_OFFSET(0xEEED490)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_ALLYTEAMPLAYER_OFFSET UNITYSDK_OFFSET(0xEEED4A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_MATCHSTATE_OFFSET UNITYSDK_OFFSET(0xEEED4B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_MATCHSTATE_OFFSET UNITYSDK_OFFSET(0xEEED4C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_LEAVECURRENTMODE_B_19_0_OFFSET UNITYSDK_OFFSET(0xEEED4D0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleMatchController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78102u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelfPlayer_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MatchModes = 0x18u;
    static constexpr ::std::size_t kField_m_LevelMode = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentMatchMode = 0x28u;
    static constexpr ::std::size_t kField_m_AllyTeamPlayer_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UIRefreshAction = 0x38u;
    static constexpr ::std::size_t kField_m_MatchState_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEEBCF0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEEBDE0u;
    static constexpr ::std::uintptr_t kRva_SwitchModePromise = 0xEEEBE70u;
    static constexpr ::std::uintptr_t kRva_ExitPromise = 0xEEEC480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEEC4D0u;
    static constexpr ::std::uintptr_t kRva_SetSelfPlayer = 0xEEEC5D0u;
    static constexpr int kSlot_SetSelfPlayer = 4;
    static constexpr ::std::uintptr_t kRva_SetCoopPlayer = 0xEEEC620u;
    static constexpr int kSlot_SetCoopPlayer = 5;
    static constexpr ::std::uintptr_t kRva_GetLevelMode = 0xEEEC670u;
    static constexpr int kSlot_GetLevelMode = 6;
    static constexpr ::std::uintptr_t kRva_RefreshUI = 0xEEEC6B0u;
    static constexpr int kSlot_RefreshUI = 7;
    static constexpr ::std::uintptr_t kRva_SetMatchState = 0xEEEC710u;
    static constexpr int kSlot_SetMatchState = 8;
    static constexpr ::std::uintptr_t kRva_StartMatch = 0xEEEC760u;
    static constexpr ::std::uintptr_t kRva_EndMatch = 0xEEEC8C0u;
    static constexpr ::std::uintptr_t kRva_SetSelfReady = 0xEEECA20u;
    static constexpr ::std::uintptr_t kRva_SetUIRefreshAction = 0xEEECB80u;
    static constexpr ::std::uintptr_t kRva_OnAttention = 0xEEECBD0u;
    static constexpr ::std::uintptr_t kRva_StartBattle = 0xEEECCE0u;
    static constexpr ::std::uintptr_t kRva_ExitMarbleMatch = 0xEEECE30u;
    static constexpr ::std::uintptr_t kRva_m_CreateMatchMode = 0xEEECF40u;
    static constexpr ::std::uintptr_t kRva_m_GetMatchMode = 0xEEECFF0u;
    static constexpr ::std::uintptr_t kRva_m_LeaveCurrentMode = 0xEEEC1E0u;
    static constexpr ::std::uintptr_t kRva_m_EnterNewMode = 0xEEED150u;
    static constexpr ::std::uintptr_t kRva_m_OnContextChanged = 0xEEED310u;
    static constexpr ::std::uintptr_t kRva_get_CurrentModeType = 0xEEEC090u;
    static constexpr ::std::uintptr_t kRva_get_SelfPlayer = 0xEEED470u;
    static constexpr ::std::uintptr_t kRva_set_SelfPlayer = 0xEEED480u;
    static constexpr ::std::uintptr_t kRva_get_AllyTeamPlayer = 0xEEED490u;
    static constexpr ::std::uintptr_t kRva_set_AllyTeamPlayer = 0xEEED4A0u;
    static constexpr ::std::uintptr_t kRva_get_MatchState = 0xEEED4B0u;
    static constexpr ::std::uintptr_t kRva_set_MatchState = 0xEEED4C0u;
    static constexpr ::std::uintptr_t kRva_u_u_LeaveCurrentMode_b_u_19_0 = 0xEEED4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleMatchController_TypeDefinitionIndex = 78102u;
#pragma pack(push, 1)
class PetMarbleMatchController : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::PetMarble::PetMarbleMatchController__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::PetMarble::PetMarblePlayer* m_SelfPlayer_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::Client::PetMarble::PetMarbleMatchModeType, ::FEGOPJNNFML*>* m_MatchModes; // 0x18
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* m_LevelMode; // 0x20
    ::FEGOPJNNFML* m_CurrentMatchMode; // 0x28
    ::RPG::Client::PetMarble::PetMarblePlayer* m_AllyTeamPlayer_k_u_BackingField; // 0x30
    ::System::Action* m_UIRefreshAction; // 0x38
    ::RPG::Client::PetMarble::PetMarbleMatchState m_MatchState_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEEBCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::PetMarbleMatchController* (*)(::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEEBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::PetMarbleMatchController* Create(::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMatchController* (*)(::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SwitchModePromise = ::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchModeType, const ::MethodInfo*);
    struct Hook_SwitchModePromise { static constexpr ::std::uintptr_t rva = 0xEEEBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchModePromise"; using Fn = Fn_SwitchModePromise; };
    ::RPG::Client::Promises::Promise* SwitchModePromise(::RPG::Client::PetMarble::PetMarbleMatchModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SWITCHMODEPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SWITCHMODEPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitPromise = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPromise { static constexpr ::std::uintptr_t rva = 0xEEEC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitPromise"; using Fn = Fn_ExitPromise; };
    ::RPG::Client::Promises::Promise* ExitPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_EXITPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_EXITPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEEC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelfPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_SetSelfPlayer { static constexpr ::std::uintptr_t rva = 0xEEEC5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetSelfPlayer"; using Fn = Fn_SetSelfPlayer; };
    ::System::Void SetSelfPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETSELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETSELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSelfPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetCoopPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_SetCoopPlayer { static constexpr ::std::uintptr_t rva = 0xEEEC620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetCoopPlayer"; using Fn = Fn_SetCoopPlayer; };
    ::System::Void SetCoopPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETCOOPPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETCOOPPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCoopPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetLevelMode = ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelMode { static constexpr ::std::uintptr_t rva = 0xEEEC670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetLevelMode"; using Fn = Fn_GetLevelMode; };
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* GetLevelMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GETLEVELMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GETLEVELMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PetMarble::Level::IPetMarbleLevelMode* CallVirtual_GetLevelMode() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PetMarble::Level::IPetMarbleLevelMode*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RefreshUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshUI { static constexpr ::std::uintptr_t rva = 0xEEEC6B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RefreshUI"; using Fn = Fn_RefreshUI; };
    ::System::Void RefreshUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_REFRESHUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_REFRESHUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshUI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetMatchState = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchState, const ::MethodInfo*);
    struct Hook_SetMatchState { static constexpr ::std::uintptr_t rva = 0xEEEC710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SetMatchState"; using Fn = Fn_SetMatchState; };
    ::System::Void SetMatchState(::RPG::Client::PetMarble::PetMarbleMatchState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETMATCHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETMATCHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMatchState(::RPG::Client::PetMarble::PetMarbleMatchState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_StartMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartMatch { static constexpr ::std::uintptr_t rva = 0xEEEC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartMatch"; using Fn = Fn_StartMatch; };
    ::System::Void StartMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_STARTMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_STARTMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndMatch { static constexpr ::std::uintptr_t rva = 0xEEEC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndMatch"; using Fn = Fn_EndMatch; };
    ::System::Void EndMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ENDMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ENDMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelfReady = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelfReady { static constexpr ::std::uintptr_t rva = 0xEEECA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelfReady"; using Fn = Fn_SetSelfReady; };
    ::System::Void SetSelfReady(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETSELFREADY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETSELFREADY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUIRefreshAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetUIRefreshAction { static constexpr ::std::uintptr_t rva = 0xEEECB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUIRefreshAction"; using Fn = Fn_SetUIRefreshAction; };
    ::System::Void SetUIRefreshAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETUIREFRESHACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SETUIREFRESHACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAttention = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAttention { static constexpr ::std::uintptr_t rva = 0xEEECBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAttention"; using Fn = Fn_OnAttention; };
    ::System::Void OnAttention(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ONATTENTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ONATTENTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBattle { static constexpr ::std::uintptr_t rva = 0xEEECCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBattle"; using Fn = Fn_StartBattle; };
    ::System::Void StartBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_STARTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_STARTBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitMarbleMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitMarbleMatch { static constexpr ::std::uintptr_t rva = 0xEEECE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitMarbleMatch"; using Fn = Fn_ExitMarbleMatch; };
    ::System::Void ExitMarbleMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_EXITMARBLEMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_EXITMARBLEMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateMatchMode = ::FEGOPJNNFML* (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchModeType, const ::MethodInfo*);
    struct Hook_m_CreateMatchMode { static constexpr ::std::uintptr_t rva = 0xEEECF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateMatchMode"; using Fn = Fn_m_CreateMatchMode; };
    ::FEGOPJNNFML* m_CreateMatchMode(::RPG::Client::PetMarble::PetMarbleMatchModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CREATEMATCHMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEGOPJNNFML* (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_CREATEMATCHMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMatchMode = ::FEGOPJNNFML* (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchModeType, const ::MethodInfo*);
    struct Hook_m_GetMatchMode { static constexpr ::std::uintptr_t rva = 0xEEECFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMatchMode"; using Fn = Fn_m_GetMatchMode; };
    ::FEGOPJNNFML* m_GetMatchMode(::RPG::Client::PetMarble::PetMarbleMatchModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GETMATCHMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEGOPJNNFML* (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GETMATCHMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LeaveCurrentMode = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_LeaveCurrentMode { static constexpr ::std::uintptr_t rva = 0xEEEC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LeaveCurrentMode"; using Fn = Fn_m_LeaveCurrentMode; };
    ::RPG::Client::Promises::Promise* m_LeaveCurrentMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_LEAVECURRENTMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_LEAVECURRENTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterNewMode = ::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchModeType, const ::MethodInfo*);
    struct Hook_m_EnterNewMode { static constexpr ::std::uintptr_t rva = 0xEEED150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterNewMode"; using Fn = Fn_m_EnterNewMode; };
    ::RPG::Client::Promises::Promise* m_EnterNewMode(::RPG::Client::PetMarble::PetMarbleMatchModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ENTERNEWMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ENTERNEWMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnContextChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnContextChanged { static constexpr ::std::uintptr_t rva = 0xEEED310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnContextChanged"; using Fn = Fn_m_OnContextChanged; };
    ::System::Void m_OnContextChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ONCONTEXTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_ONCONTEXTCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentModeType = ::RPG::Client::PetMarble::PetMarbleMatchModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentModeType { static constexpr ::std::uintptr_t rva = 0xEEEC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentModeType"; using Fn = Fn_get_CurrentModeType; };
    ::RPG::Client::PetMarble::PetMarbleMatchModeType get_CurrentModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_CURRENTMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMatchModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_CURRENTMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfPlayer { static constexpr ::std::uintptr_t rva = 0xEEED470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfPlayer"; using Fn = Fn_get_SelfPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_SelfPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_SELFPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_SELFPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_SelfPlayer { static constexpr ::std::uintptr_t rva = 0xEEED480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfPlayer"; using Fn = Fn_set_SelfPlayer; };
    ::System::Void set_SelfPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_SELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_SELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllyTeamPlayer = ::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllyTeamPlayer { static constexpr ::std::uintptr_t rva = 0xEEED490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllyTeamPlayer"; using Fn = Fn_get_AllyTeamPlayer; };
    ::RPG::Client::PetMarble::PetMarblePlayer* get_AllyTeamPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_ALLYTEAMPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarblePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_ALLYTEAMPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllyTeamPlayer = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*);
    struct Hook_set_AllyTeamPlayer { static constexpr ::std::uintptr_t rva = 0xEEED4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllyTeamPlayer"; using Fn = Fn_set_AllyTeamPlayer; };
    ::System::Void set_AllyTeamPlayer(::RPG::Client::PetMarble::PetMarblePlayer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_ALLYTEAMPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarblePlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_ALLYTEAMPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MatchState = ::RPG::Client::PetMarble::PetMarbleMatchState (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchState { static constexpr ::std::uintptr_t rva = 0xEEED4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchState"; using Fn = Fn_get_MatchState; };
    ::RPG::Client::PetMarble::PetMarbleMatchState get_MatchState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_MATCHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMatchState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_GET_MATCHSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchState = ::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchState, const ::MethodInfo*);
    struct Hook_set_MatchState { static constexpr ::std::uintptr_t rva = 0xEEED4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchState"; using Fn = Fn_set_MatchState; };
    ::System::Void set_MatchState(::RPG::Client::PetMarble::PetMarbleMatchState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_MATCHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PetMarble::PetMarbleMatchState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_SET_MATCHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_LeaveCurrentMode_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_LeaveCurrentMode_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xEEED4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LeaveCurrentMode>b__19_0"; using Fn = Fn_u_u_LeaveCurrentMode_b_u_19_0; };
    ::System::Void u_u_LeaveCurrentMode_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_LEAVECURRENTMODE_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_LEAVECURRENTMODE_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleMatchController) == 0x48, "PetMarbleMatchController size mismatch");
static_assert(offsetof(PetMarbleMatchController, m_SelfPlayer_k_u_BackingField) == 0x10, "PetMarbleMatchController.m_SelfPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleMatchController, m_MatchModes) == 0x18, "PetMarbleMatchController.m_MatchModes offset mismatch");
static_assert(offsetof(PetMarbleMatchController, m_LevelMode) == 0x20, "PetMarbleMatchController.m_LevelMode offset mismatch");
static_assert(offsetof(PetMarbleMatchController, m_CurrentMatchMode) == 0x28, "PetMarbleMatchController.m_CurrentMatchMode offset mismatch");
static_assert(offsetof(PetMarbleMatchController, m_AllyTeamPlayer_k_u_BackingField) == 0x30, "PetMarbleMatchController.m_AllyTeamPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleMatchController, m_UIRefreshAction) == 0x38, "PetMarbleMatchController.m_UIRefreshAction offset mismatch");
static_assert(offsetof(PetMarbleMatchController, m_MatchState_k_u_BackingField) == 0x40, "PetMarbleMatchController.m_MatchState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
