#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoNativeEditBox__EditBoxConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoNativeEditBox__ReturnKeyType.h"
#include "unitysdk/types/NativeEdit_1C43C6/PluginMsgReceiver.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define RPG_CLIENT_MONONATIVEEDITBOX_CTOR_OFFSET UNITYSDK_OFFSET(0xEC59B00)
#define RPG_CLIENT_MONONATIVEEDITBOX_ADD_RETURNPRESSED_OFFSET UNITYSDK_OFFSET(0xEC56CA0)
#define RPG_CLIENT_MONONATIVEEDITBOX_REMOVE_RETURNPRESSED_OFFSET UNITYSDK_OFFSET(0xEC56D00)
#define RPG_CLIENT_MONONATIVEEDITBOX_GET_INPUTFIELD_OFFSET UNITYSDK_OFFSET(0xEC56D60)
#define RPG_CLIENT_MONONATIVEEDITBOX_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xEC56D70)
#define RPG_CLIENT_MONONATIVEEDITBOX_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0xEC56D80)
#define RPG_CLIENT_MONONATIVEEDITBOX_GET_KEYBOARDSHOWING_OFFSET UNITYSDK_OFFSET(0xEC56D90)
#define RPG_CLIENT_MONONATIVEEDITBOX_SET_KEYBOARDSHOWING_OFFSET UNITYSDK_OFFSET(0xEC56DA0)
#define RPG_CLIENT_MONONATIVEEDITBOX_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xEC56DB0)
#define RPG_CLIENT_MONONATIVEEDITBOX_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xEC56E10)
#define RPG_CLIENT_MONONATIVEEDITBOX_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xEC57070)
#define RPG_CLIENT_MONONATIVEEDITBOX_GETSCREENRECTFROMRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEC57150)
#define RPG_CLIENT_MONONATIVEEDITBOX_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC573F0)
#define RPG_CLIENT_MONONATIVEEDITBOX_START_OFFSET UNITYSDK_OFFSET(0xEC57590)
#define RPG_CLIENT_MONONATIVEEDITBOX_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC575E0)
#define RPG_CLIENT_MONONATIVEEDITBOX_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC57850)
#define RPG_CLIENT_MONONATIVEEDITBOX_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC578B0)
#define RPG_CLIENT_MONONATIVEEDITBOX_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xEC57A90)
#define RPG_CLIENT_MONONATIVEEDITBOX_INITIALIZENATIVEEDIT_OFFSET UNITYSDK_OFFSET(0xEC57100)
#define RPG_CLIENT_MONONATIVEEDITBOX_GETNATIVEFONTSIZE_OFFSET UNITYSDK_OFFSET(0xEC580F0)
#define RPG_CLIENT_MONONATIVEEDITBOX_PREPARENATIVEEDIT_OFFSET UNITYSDK_OFFSET(0xEC57BB0)
#define RPG_CLIENT_MONONATIVEEDITBOX_ONTEXTCHANGE_OFFSET UNITYSDK_OFFSET(0xEC582C0)
#define RPG_CLIENT_MONONATIVEEDITBOX_ONTEXTEDITEND_OFFSET UNITYSDK_OFFSET(0xEC58390)
#define RPG_CLIENT_MONONATIVEEDITBOX_ONPLUGINMSGDIRECT_OFFSET UNITYSDK_OFFSET(0xEC58420)
#define RPG_CLIENT_MONONATIVEEDITBOX_PLUGINSMESSAGEROUTINE_OFFSET UNITYSDK_OFFSET(0xEC585B0)
#define RPG_CLIENT_MONONATIVEEDITBOX_CHECKERRORJSONRET_OFFSET UNITYSDK_OFFSET(0xEC58650)
#define RPG_CLIENT_MONONATIVEEDITBOX_CREATENATIVEEDIT_OFFSET UNITYSDK_OFFSET(0xEC58740)
#define RPG_CLIENT_MONONATIVEEDITBOX_SETTEXTNATIVE_OFFSET UNITYSDK_OFFSET(0xEC56E90)
#define RPG_CLIENT_MONONATIVEEDITBOX_REMOVENATIVE_OFFSET UNITYSDK_OFFSET(0xEC57920)
#define RPG_CLIENT_MONONATIVEEDITBOX_SETNATIVEEDITRECT_OFFSET UNITYSDK_OFFSET(0xEC59680)
#define RPG_CLIENT_MONONATIVEEDITBOX_SETFOCUS_OFFSET UNITYSDK_OFFSET(0xEC57B10)
#define RPG_CLIENT_MONONATIVEEDITBOX_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xEC57640)

namespace RPG::Client {
namespace offsets {
struct MonoNativeEditBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74352u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_returnKeyType = 0x20u;
    static constexpr ::std::size_t kField_useInputFieldFont = 0x24u;
    static constexpr ::std::size_t kField_updateIntervalSecond = 0x28u;
    static constexpr ::std::size_t kField_returnPressed = 0x30u;
    static constexpr ::std::size_t kField_onReturnPressed = 0x38u;
    static constexpr ::std::size_t kField__hasNativeEditCreated = 0x40u;
    static constexpr ::std::size_t kField__inputField = 0x48u;
    static constexpr ::std::size_t kField__uiCamera = 0x50u;
    static constexpr ::std::size_t kField__textComponent = 0x58u;
    static constexpr ::std::size_t kField__focusOnCreate = 0x60u;
    static constexpr ::std::size_t kField__visibleOnCreate = 0x61u;
    static constexpr ::std::size_t kField__timeFromLastUpdate = 0x64u;
    static constexpr ::std::size_t kField__visible_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField__keyboardShowing_k_u_BackingField = 0x69u;
    static constexpr ::std::size_t kField_mConfig = 0x70u;
    static constexpr ::std::size_t kField__isVisibleBeforeApplicationPause = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC59B00u;
    static constexpr ::std::uintptr_t kRva_add_returnPressed = 0xEC56CA0u;
    static constexpr ::std::uintptr_t kRva_remove_returnPressed = 0xEC56D00u;
    static constexpr ::std::uintptr_t kRva_get_inputField = 0xEC56D60u;
    static constexpr ::std::uintptr_t kRva_get_visible = 0xEC56D70u;
    static constexpr ::std::uintptr_t kRva_set_visible = 0xEC56D80u;
    static constexpr ::std::uintptr_t kRva_get_keyboardShowing = 0xEC56D90u;
    static constexpr ::std::uintptr_t kRva_set_keyboardShowing = 0xEC56DA0u;
    static constexpr ::std::uintptr_t kRva_get_text = 0xEC56DB0u;
    static constexpr ::std::uintptr_t kRva_set_text = 0xEC56E10u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xEC57070u;
    static constexpr ::std::uintptr_t kRva_GetScreenRectFromRectTransform = 0xEC57150u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC573F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC57590u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC575E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC57850u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC578B0u;
    static constexpr int kSlot_OnDestroy = 5;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0xEC57A90u;
    static constexpr ::std::uintptr_t kRva_InitializeNativeEdit = 0xEC57100u;
    static constexpr ::std::uintptr_t kRva_GetNativeFontSize = 0xEC580F0u;
    static constexpr ::std::uintptr_t kRva_PrepareNativeEdit = 0xEC57BB0u;
    static constexpr ::std::uintptr_t kRva_onTextChange = 0xEC582C0u;
    static constexpr ::std::uintptr_t kRva_onTextEditEnd = 0xEC58390u;
    static constexpr ::std::uintptr_t kRva_OnPluginMsgDirect = 0xEC58420u;
    static constexpr int kSlot_OnPluginMsgDirect = 6;
    static constexpr ::std::uintptr_t kRva_PluginsMessageRoutine = 0xEC585B0u;
    static constexpr ::std::uintptr_t kRva_CheckErrorJsonRet = 0xEC58650u;
    static constexpr ::std::uintptr_t kRva_CreateNativeEdit = 0xEC58740u;
    static constexpr ::std::uintptr_t kRva_SetTextNative = 0xEC56E90u;
    static constexpr ::std::uintptr_t kRva_RemoveNative = 0xEC57920u;
    static constexpr ::std::uintptr_t kRva_SetNativeEditRect = 0xEC59680u;
    static constexpr ::std::uintptr_t kRva_SetFocus = 0xEC57B10u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xEC57640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoNativeEditBox_TypeDefinitionIndex = 74352u;
#pragma pack(push, 1)
class MonoNativeEditBox : public ::PluginMsgReceiver {
public:
    using EditBoxConfig = ::RPG::Client::MonoNativeEditBox__EditBoxConfig;
    using ReturnKeyType = ::RPG::Client::MonoNativeEditBox__ReturnKeyType;
    using m_PluginsMessageRoutine_d_u_59 = ::RPG::Client::MonoNativeEditBox__m_PluginsMessageRoutine_d_u_59;
    ::RPG::Client::MonoNativeEditBox__ReturnKeyType returnKeyType; // 0x20
    ::System::Boolean useInputFieldFont; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single updateIntervalSecond; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Action* returnPressed; // 0x30
    ::UnityEngine::Events::UnityEvent* onReturnPressed; // 0x38
    ::System::Boolean _hasNativeEditCreated; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::UI::InputField* _inputField; // 0x48
    ::UnityEngine::Camera* _uiCamera; // 0x50
    ::UnityEngine::UI::Text* _textComponent; // 0x58
    ::System::Boolean _focusOnCreate; // 0x60
    ::System::Boolean _visibleOnCreate; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Single _timeFromLastUpdate; // 0x64
    ::System::Boolean _visible_k_u_BackingField; // 0x68
    ::System::Boolean _keyboardShowing_k_u_BackingField; // 0x69
    ::std::uint8_t _pad_0x6A[0x6];
    ::RPG::Client::MonoNativeEditBox__EditBoxConfig mConfig; // 0x70
    ::System::Boolean _isVisibleBeforeApplicationPause; // 0xD8
    ::std::uint8_t _tail_pad_0xD9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC59B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_returnPressed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_returnPressed { static constexpr ::std::uintptr_t rva = 0xEC56CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_returnPressed"; using Fn = Fn_add_returnPressed; };
    ::System::Void add_returnPressed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_ADD_RETURNPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_ADD_RETURNPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_returnPressed = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_returnPressed { static constexpr ::std::uintptr_t rva = 0xEC56D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_returnPressed"; using Fn = Fn_remove_returnPressed; };
    ::System::Void remove_returnPressed(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_REMOVE_RETURNPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_REMOVE_RETURNPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_inputField = ::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_inputField { static constexpr ::std::uintptr_t rva = 0xEC56D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inputField"; using Fn = Fn_get_inputField; };
    ::UnityEngine::UI::InputField* get_inputField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_GET_INPUTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::InputField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_GET_INPUTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_visible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_visible { static constexpr ::std::uintptr_t rva = 0xEC56D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visible"; using Fn = Fn_get_visible; };
    ::System::Boolean get_visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_GET_VISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_visible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_visible { static constexpr ::std::uintptr_t rva = 0xEC56D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_visible"; using Fn = Fn_set_visible; };
    ::System::Void set_visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_SET_VISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_keyboardShowing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_keyboardShowing { static constexpr ::std::uintptr_t rva = 0xEC56D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_keyboardShowing"; using Fn = Fn_get_keyboardShowing; };
    ::System::Boolean get_keyboardShowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_GET_KEYBOARDSHOWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_GET_KEYBOARDSHOWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_keyboardShowing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_keyboardShowing { static constexpr ::std::uintptr_t rva = 0xEC56DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_keyboardShowing"; using Fn = Fn_set_keyboardShowing; };
    ::System::Void set_keyboardShowing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_SET_KEYBOARDSHOWING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_SET_KEYBOARDSHOWING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0xEC56DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0xEC56E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xEC57070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScreenRectFromRectTransform = ::UnityEngine::Rect (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetScreenRectFromRectTransform { static constexpr ::std::uintptr_t rva = 0xEC57150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenRectFromRectTransform"; using Fn = Fn_GetScreenRectFromRectTransform; };
    ::UnityEngine::Rect GetScreenRectFromRectTransform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_GETSCREENRECTFROMRECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_GETSCREENRECTFROMRECTTRANSFORM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC573F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC57590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC575E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC57850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC578B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xEC57A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitializeNativeEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeNativeEdit { static constexpr ::std::uintptr_t rva = 0xEC57100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeNativeEdit"; using Fn = Fn_InitializeNativeEdit; };
    ::System::Void InitializeNativeEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_INITIALIZENATIVEEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_INITIALIZENATIVEEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNativeFontSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetNativeFontSize { static constexpr ::std::uintptr_t rva = 0xEC580F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNativeFontSize"; using Fn = Fn_GetNativeFontSize; };
    ::System::Single GetNativeFontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_GETNATIVEFONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_GETNATIVEFONTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareNativeEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PrepareNativeEdit { static constexpr ::std::uintptr_t rva = 0xEC57BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareNativeEdit"; using Fn = Fn_PrepareNativeEdit; };
    ::System::Void PrepareNativeEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_PREPARENATIVEEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_PREPARENATIVEEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_onTextChange = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_onTextChange { static constexpr ::std::uintptr_t rva = 0xEC582C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onTextChange"; using Fn = Fn_onTextChange; };
    ::System::Void onTextChange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_ONTEXTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_ONTEXTCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_onTextEditEnd = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_onTextEditEnd { static constexpr ::std::uintptr_t rva = 0xEC58390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onTextEditEnd"; using Fn = Fn_onTextEditEnd; };
    ::System::Void onTextEditEnd(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_ONTEXTEDITEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_ONTEXTEDITEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPluginMsgDirect = ::System::Void (*)(void*, ::JsonObject*, const ::MethodInfo*);
    struct Hook_OnPluginMsgDirect { static constexpr ::std::uintptr_t rva = 0xEC58420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnPluginMsgDirect"; using Fn = Fn_OnPluginMsgDirect; };
    ::System::Void OnPluginMsgDirect(::JsonObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_ONPLUGINMSGDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JsonObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_ONPLUGINMSGDIRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginMsgDirect(::JsonObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PluginsMessageRoutine = ::System::Collections::IEnumerator* (*)(void*, ::JsonObject*, const ::MethodInfo*);
    struct Hook_PluginsMessageRoutine { static constexpr ::std::uintptr_t rva = 0xEC585B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginsMessageRoutine"; using Fn = Fn_PluginsMessageRoutine; };
    ::System::Collections::IEnumerator* PluginsMessageRoutine(::JsonObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_PLUGINSMESSAGEROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::JsonObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_PLUGINSMESSAGEROUTINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckErrorJsonRet = ::System::Boolean (*)(void*, ::JsonObject*, const ::MethodInfo*);
    struct Hook_CheckErrorJsonRet { static constexpr ::std::uintptr_t rva = 0xEC58650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckErrorJsonRet"; using Fn = Fn_CheckErrorJsonRet; };
    ::System::Boolean CheckErrorJsonRet(::JsonObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_CHECKERRORJSONRET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JsonObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_CHECKERRORJSONRET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateNativeEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateNativeEdit { static constexpr ::std::uintptr_t rva = 0xEC58740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateNativeEdit"; using Fn = Fn_CreateNativeEdit; };
    ::System::Void CreateNativeEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_CREATENATIVEEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_CREATENATIVEEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextNative = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTextNative { static constexpr ::std::uintptr_t rva = 0xEC56E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextNative"; using Fn = Fn_SetTextNative; };
    ::System::Void SetTextNative(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_SETTEXTNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_SETTEXTNATIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveNative { static constexpr ::std::uintptr_t rva = 0xEC57920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNative"; using Fn = Fn_RemoveNative; };
    ::System::Void RemoveNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_REMOVENATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_REMOVENATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNativeEditRect = ::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_SetNativeEditRect { static constexpr ::std::uintptr_t rva = 0xEC59680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNativeEditRect"; using Fn = Fn_SetNativeEditRect; };
    ::System::Void SetNativeEditRect(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_SETNATIVEEDITRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_SETNATIVEEDITRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFocus { static constexpr ::std::uintptr_t rva = 0xEC57B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFocus"; using Fn = Fn_SetFocus; };
    ::System::Void SetFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_SETFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_SETFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xEC57640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONONATIVEEDITBOX_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONONATIVEEDITBOX_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoNativeEditBox) == 0xE0, "MonoNativeEditBox size mismatch");
static_assert(offsetof(MonoNativeEditBox, returnKeyType) == 0x20, "MonoNativeEditBox.returnKeyType offset mismatch");
static_assert(offsetof(MonoNativeEditBox, useInputFieldFont) == 0x24, "MonoNativeEditBox.useInputFieldFont offset mismatch");
static_assert(offsetof(MonoNativeEditBox, updateIntervalSecond) == 0x28, "MonoNativeEditBox.updateIntervalSecond offset mismatch");
static_assert(offsetof(MonoNativeEditBox, returnPressed) == 0x30, "MonoNativeEditBox.returnPressed offset mismatch");
static_assert(offsetof(MonoNativeEditBox, onReturnPressed) == 0x38, "MonoNativeEditBox.onReturnPressed offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _hasNativeEditCreated) == 0x40, "MonoNativeEditBox._hasNativeEditCreated offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _inputField) == 0x48, "MonoNativeEditBox._inputField offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _uiCamera) == 0x50, "MonoNativeEditBox._uiCamera offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _textComponent) == 0x58, "MonoNativeEditBox._textComponent offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _focusOnCreate) == 0x60, "MonoNativeEditBox._focusOnCreate offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _visibleOnCreate) == 0x61, "MonoNativeEditBox._visibleOnCreate offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _timeFromLastUpdate) == 0x64, "MonoNativeEditBox._timeFromLastUpdate offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _visible_k_u_BackingField) == 0x68, "MonoNativeEditBox._visible_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _keyboardShowing_k_u_BackingField) == 0x69, "MonoNativeEditBox._keyboardShowing_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoNativeEditBox, mConfig) == 0x70, "MonoNativeEditBox.mConfig offset mismatch");
static_assert(offsetof(MonoNativeEditBox, _isVisibleBeforeApplicationPause) == 0xD8, "MonoNativeEditBox._isVisibleBeforeApplicationPause offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
