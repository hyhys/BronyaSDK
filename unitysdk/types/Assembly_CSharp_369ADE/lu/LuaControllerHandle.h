#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xDF7A370)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BIND_OFFSET UNITYSDK_OFFSET(0xDF79320)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBIND_OFFSET UNITYSDK_OFFSET(0xDF793B0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDF794C0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_GET_UICONTROLLER_OFFSET UNITYSDK_OFFSET(0xDF79510)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_SET_UICONTROLLER_OFFSET UNITYSDK_OFFSET(0xDF79520)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXIT_OFFSET UNITYSDK_OFFSET(0xDF79530)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXITAFTERFRAMES_OFFSET UNITYSDK_OFFSET(0xDF79660)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_SETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xDF79720)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xDF79770)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBINDONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xDF79880)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_INVOKEONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xDF798F0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDONFADEINANIMEND_OFFSET UNITYSDK_OFFSET(0xDF799E0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBINDONFADEINANIMEND_OFFSET UNITYSDK_OFFSET(0xDF79AF0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_INVOKEONFADEINANIMEND_OFFSET UNITYSDK_OFFSET(0xDF78E10)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_ADDONBACKPRESSEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDF79B60)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNTOCS_OFFSET UNITYSDK_OFFSET(0xDF79CD0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNHOLDTOCS_OFFSET UNITYSDK_OFFSET(0xDF79DB0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNSHORTDOWNCLICKTOCS_OFFSET UNITYSDK_OFFSET(0xDF79EA0)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNRELEASETOCS_OFFSET UNITYSDK_OFFSET(0xDF79F80)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDCUSTOMFADEINANIMNAME_OFFSET UNITYSDK_OFFSET(0xDF7A060)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDCUSTOMFADEOUTANIMNAME_OFFSET UNITYSDK_OFFSET(0xDF7A140)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDREDDOT_OFFSET UNITYSDK_OFFSET(0xDF7A220)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDREDDOT_OFFSET_2 UNITYSDK_OFFSET(0xDF7A280)
#define RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXITAFTERFRAMES_B_9_0_OFFSET UNITYSDK_OFFSET(0xDF7A480)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct LuaControllerHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86391u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIController_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OnFadeInAnimEndCallbacks = 0x18u;
    static constexpr ::std::size_t kField_m_OnBackPressedCallbacks = 0x20u;
    static constexpr ::std::size_t kField_m_Table = 0x28u;
    static constexpr ::std::size_t kField_m_OnStartExitCallbacks = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF7A370u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xDF79320u;
    static constexpr ::std::uintptr_t kRva_Unbind = 0xDF793B0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xDF794C0u;
    static constexpr ::std::uintptr_t kRva_get_UIController = 0xDF79510u;
    static constexpr ::std::uintptr_t kRva_set_UIController = 0xDF79520u;
    static constexpr ::std::uintptr_t kRva_Exit = 0xDF79530u;
    static constexpr ::std::uintptr_t kRva_ExitAfterFrames = 0xDF79660u;
    static constexpr ::std::uintptr_t kRva_SetExitAfterTransition = 0xDF79720u;
    static constexpr ::std::uintptr_t kRva_BindOnStartExit = 0xDF79770u;
    static constexpr ::std::uintptr_t kRva_UnbindOnStartExit = 0xDF79880u;
    static constexpr ::std::uintptr_t kRva_InvokeOnStartExit = 0xDF798F0u;
    static constexpr ::std::uintptr_t kRva_BindOnFadeInAnimEnd = 0xDF799E0u;
    static constexpr ::std::uintptr_t kRva_UnbindOnFadeInAnimEnd = 0xDF79AF0u;
    static constexpr ::std::uintptr_t kRva_InvokeOnFadeInAnimEnd = 0xDF78E10u;
    static constexpr ::std::uintptr_t kRva_AddOnBackPressedCallback = 0xDF79B60u;
    static constexpr ::std::uintptr_t kRva_BindBtnToCs = 0xDF79CD0u;
    static constexpr ::std::uintptr_t kRva_BindBtnHoldToCs = 0xDF79DB0u;
    static constexpr ::std::uintptr_t kRva_BindBtnShortDownClickToCs = 0xDF79EA0u;
    static constexpr ::std::uintptr_t kRva_BindBtnReleaseToCs = 0xDF79F80u;
    static constexpr ::std::uintptr_t kRva_BindCustomFadeInAnimName = 0xDF7A060u;
    static constexpr ::std::uintptr_t kRva_BindCustomFadeOutAnimName = 0xDF7A140u;
    static constexpr ::std::uintptr_t kRva_BindRedDot = 0xDF7A220u;
    static constexpr ::std::uintptr_t kRva_BindRedDot_2 = 0xDF7A280u;
    static constexpr ::std::uintptr_t kRva_m_ExitAfterFrames_b_u_9_0 = 0xDF7A480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaControllerHandle_TypeDefinitionIndex = 86391u;
#pragma pack(push, 1)
class LuaControllerHandle : public ::Il2CppObject {
public:
    ::RPG::Client::LuaUIController* m_UIController_k_u_BackingField; // 0x10
    ::Il2CppList<::System::Action*>* m_OnFadeInAnimEndCallbacks; // 0x18
    ::Il2CppObject* m_OnBackPressedCallbacks; // 0x20
    ::XLua::LuaTable* m_Table; // 0x28
    ::Il2CppList<::System::Action*>* m_OnStartExitCallbacks; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF7A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::XLua::LuaTable*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xDF79320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::XLua::LuaTable* a1, ::RPG::Client::UIController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Unbind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unbind { static constexpr ::std::uintptr_t rva = 0xDF793B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbind"; using Fn = Fn_Unbind; };
    ::System::Void Unbind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xDF794C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIController = ::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIController { static constexpr ::std::uintptr_t rva = 0xDF79510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIController"; using Fn = Fn_get_UIController; };
    ::RPG::Client::LuaUIController* get_UIController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_GET_UICONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_GET_UICONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIController = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_set_UIController { static constexpr ::std::uintptr_t rva = 0xDF79520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIController"; using Fn = Fn_set_UIController; };
    ::System::Void set_UIController(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_SET_UICONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_SET_UICONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xDF79530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitAfterFrames = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ExitAfterFrames { static constexpr ::std::uintptr_t rva = 0xDF79660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitAfterFrames"; using Fn = Fn_ExitAfterFrames; };
    ::System::Void ExitAfterFrames(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXITAFTERFRAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXITAFTERFRAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetExitAfterTransition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xDF79720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExitAfterTransition"; using Fn = Fn_SetExitAfterTransition; };
    ::System::Void SetExitAfterTransition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_SETEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_SETEXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindOnStartExit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindOnStartExit { static constexpr ::std::uintptr_t rva = 0xDF79770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindOnStartExit"; using Fn = Fn_BindOnStartExit; };
    ::System::Void BindOnStartExit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDONSTARTEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindOnStartExit = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnbindOnStartExit { static constexpr ::std::uintptr_t rva = 0xDF79880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindOnStartExit"; using Fn = Fn_UnbindOnStartExit; };
    ::System::Void UnbindOnStartExit(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBINDONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBINDONSTARTEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeOnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeOnStartExit { static constexpr ::std::uintptr_t rva = 0xDF798F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnStartExit"; using Fn = Fn_InvokeOnStartExit; };
    ::System::Void InvokeOnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_INVOKEONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_INVOKEONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindOnFadeInAnimEnd = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindOnFadeInAnimEnd { static constexpr ::std::uintptr_t rva = 0xDF799E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindOnFadeInAnimEnd"; using Fn = Fn_BindOnFadeInAnimEnd; };
    ::System::Void BindOnFadeInAnimEnd(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDONFADEINANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDONFADEINANIMEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnbindOnFadeInAnimEnd = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_UnbindOnFadeInAnimEnd { static constexpr ::std::uintptr_t rva = 0xDF79AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnbindOnFadeInAnimEnd"; using Fn = Fn_UnbindOnFadeInAnimEnd; };
    ::System::Void UnbindOnFadeInAnimEnd(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBINDONFADEINANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_UNBINDONFADEINANIMEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeOnFadeInAnimEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeOnFadeInAnimEnd { static constexpr ::std::uintptr_t rva = 0xDF78E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeOnFadeInAnimEnd"; using Fn = Fn_InvokeOnFadeInAnimEnd; };
    ::System::Void InvokeOnFadeInAnimEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_INVOKEONFADEINANIMEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_INVOKEONFADEINANIMEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOnBackPressedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddOnBackPressedCallback { static constexpr ::std::uintptr_t rva = 0xDF79B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOnBackPressedCallback"; using Fn = Fn_AddOnBackPressedCallback; };
    ::System::Void AddOnBackPressedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_ADDONBACKPRESSEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_ADDONBACKPRESSEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindBtnToCs = ::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindBtnToCs { static constexpr ::std::uintptr_t rva = 0xDF79CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBtnToCs"; using Fn = Fn_BindBtnToCs; };
    ::System::Void BindBtnToCs(::UnityEngine::UI::Button* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNTOCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNTOCS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindBtnHoldToCs = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindBtnHoldToCs { static constexpr ::std::uintptr_t rva = 0xDF79DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBtnHoldToCs"; using Fn = Fn_BindBtnHoldToCs; };
    ::System::Void BindBtnHoldToCs(::UnityEngine::GameObject* a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNHOLDTOCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNHOLDTOCS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BindBtnShortDownClickToCs = ::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindBtnShortDownClickToCs { static constexpr ::std::uintptr_t rva = 0xDF79EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBtnShortDownClickToCs"; using Fn = Fn_BindBtnShortDownClickToCs; };
    ::System::Void BindBtnShortDownClickToCs(::UnityEngine::UI::Button* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNSHORTDOWNCLICKTOCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNSHORTDOWNCLICKTOCS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindBtnReleaseToCs = ::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindBtnReleaseToCs { static constexpr ::std::uintptr_t rva = 0xDF79F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindBtnReleaseToCs"; using Fn = Fn_BindBtnReleaseToCs; };
    ::System::Void BindBtnReleaseToCs(::UnityEngine::UI::Button* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNRELEASETOCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDBTNRELEASETOCS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindCustomFadeInAnimName = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindCustomFadeInAnimName { static constexpr ::std::uintptr_t rva = 0xDF7A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCustomFadeInAnimName"; using Fn = Fn_BindCustomFadeInAnimName; };
    ::System::Void BindCustomFadeInAnimName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDCUSTOMFADEINANIMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDCUSTOMFADEINANIMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindCustomFadeOutAnimName = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindCustomFadeOutAnimName { static constexpr ::std::uintptr_t rva = 0xDF7A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCustomFadeOutAnimName"; using Fn = Fn_BindCustomFadeOutAnimName; };
    ::System::Void BindCustomFadeOutAnimName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDCUSTOMFADEOUTANIMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDCUSTOMFADEOUTANIMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindRedDot = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BindRedDot { static constexpr ::std::uintptr_t rva = 0xDF7A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindRedDot"; using Fn = Fn_BindRedDot; };
    ::System::Void BindRedDot(::System::String* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDREDDOT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindRedDot_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BindRedDot_2 { static constexpr ::std::uintptr_t rva = 0xDF7A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindRedDot"; using Fn = Fn_BindRedDot_2; };
    ::System::Void BindRedDot_2(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDREDDOT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_BINDREDDOT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ExitAfterFrames_b_u_9_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitAfterFrames_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDF7A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExitAfterFrames>b__9_0"; using Fn = Fn_m_ExitAfterFrames_b_u_9_0; };
    ::System::Void m_ExitAfterFrames_b_u_9_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXITAFTERFRAMES_B_9_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_LUACONTROLLERHANDLE_EXITAFTERFRAMES_B_9_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaControllerHandle) == 0x38, "LuaControllerHandle size mismatch");
static_assert(offsetof(LuaControllerHandle, m_UIController_k_u_BackingField) == 0x10, "LuaControllerHandle.m_UIController_k_u_BackingField offset mismatch");
static_assert(offsetof(LuaControllerHandle, m_OnFadeInAnimEndCallbacks) == 0x18, "LuaControllerHandle.m_OnFadeInAnimEndCallbacks offset mismatch");
static_assert(offsetof(LuaControllerHandle, m_OnBackPressedCallbacks) == 0x20, "LuaControllerHandle.m_OnBackPressedCallbacks offset mismatch");
static_assert(offsetof(LuaControllerHandle, m_Table) == 0x28, "LuaControllerHandle.m_Table offset mismatch");
static_assert(offsetof(LuaControllerHandle, m_OnStartExitCallbacks) == 0x30, "LuaControllerHandle.m_OnStartExitCallbacks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
