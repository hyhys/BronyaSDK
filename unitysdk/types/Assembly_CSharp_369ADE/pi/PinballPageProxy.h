#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPageProxy__PinballPageHintState.h"

#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xF183050)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_CCTOR_OFFSET UNITYSDK_OFFSET(0xF184350)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF182F90)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF182FF0)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETPOPUPMENU_OFFSET UNITYSDK_OFFSET(0xF183110)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF183180)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xF1832A0)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_SHOWPAGE_OFFSET UNITYSDK_OFFSET(0xF183320)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_SHOWOPTIONS_OFFSET UNITYSDK_OFFSET(0xF1834C0)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_HIDEOPTIONS_OFFSET UNITYSDK_OFFSET(0xF183790)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETUPPOPUPMENUOPTIONS_OFFSET UNITYSDK_OFFSET(0xF183820)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_GETOPERATECOUNT_OFFSET UNITYSDK_OFFSET(0xF183A60)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_BINDACTION_OFFSET UNITYSDK_OFFSET(0xF183AB0)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETPLAYERCURSORPOS_OFFSET UNITYSDK_OFFSET(0xF183C50)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_PINBALLDEBUG_GETSELECTABLEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF183D70)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_PINBALLDEBUG_SELECTPLATEBYINDEX_OFFSET UNITYSDK_OFFSET(0xF183EE0)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_ONHIDE_OFFSET UNITYSDK_OFFSET(0xF184120)
#define RPG_CLIENT_PROP_PINBALLPAGEPROXY_ONCLICKLAUNCH_OFFSET UNITYSDK_OFFSET(0xF1842E0)

namespace RPG::Client::Prop {
namespace offsets {
struct PinballPageProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83405u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnToOption = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerBoard = 0x18u;
    static constexpr ::std::size_t kField_m_ExitCallback = 0x20u;
    static constexpr ::std::size_t kField_m_LaunchCallback = 0x28u;
    static constexpr ::std::size_t kField_PlayerCursorAttachTransform = 0x30u;
    static constexpr ::std::size_t kField_m_Options = 0x38u;
    static constexpr ::std::size_t kField_m_PopupMenu = 0x40u;
    static constexpr ::std::size_t kField_m_OnLoadCallback = 0x48u;
    static constexpr ::std::size_t kField_PageHintState = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x577B0u;
    static constexpr ::std::uint32_t kStatic_m_BtnTextIDs = 0x577B8u;
    static constexpr ::std::uint32_t kStatic_m_BtnAssetPath = 0x577C0u;
    static constexpr ::std::uint32_t kStatic_m_UniqueID = 0x12DA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF183050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF184350u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF182F90u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xF182FF0u;
    static constexpr ::std::uintptr_t kRva_SetPopupMenu = 0xF183110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF183180u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xF1832A0u;
    static constexpr ::std::uintptr_t kRva_ShowPage = 0xF183320u;
    static constexpr ::std::uintptr_t kRva_ShowOptions = 0xF1834C0u;
    static constexpr ::std::uintptr_t kRva_HideOptions = 0xF183790u;
    static constexpr ::std::uintptr_t kRva_SetupPopupMenuOptions = 0xF183820u;
    static constexpr ::std::uintptr_t kRva_GetOperateCount = 0xF183A60u;
    static constexpr ::std::uintptr_t kRva_BindAction = 0xF183AB0u;
    static constexpr ::std::uintptr_t kRva_SetPlayerCursorPos = 0xF183C50u;
    static constexpr ::std::uintptr_t kRva_PinballDebug_GetSelectableItemCount = 0xF183D70u;
    static constexpr ::std::uintptr_t kRva_PinballDebug_SelectPlateByIndex = 0xF183EE0u;
    static constexpr ::std::uintptr_t kRva_m_OnHide = 0xF184120u;
    static constexpr ::std::uintptr_t kRva_m_OnClickLaunch = 0xF1842E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinballPageProxy_TypeDefinitionIndex = 83405u;
#pragma pack(push, 1)
class PinballPageProxy : public ::Il2CppObject {
public:
    using PinballPageFloatBtnType = ::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType;
    using PinballPageHintState = ::RPG::Client::Prop::PinballPageProxy__PinballPageHintState;
    ::Il2CppDictionary<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType, ::RPG::Client::PopupMenuProxy__Option*>* m_BtnToOption; // 0x10
    ::RPG::Client::Prop::PinballPuzzleBoard* m_OwnerBoard; // 0x18
    ::System::Action* m_ExitCallback; // 0x20
    ::System::Action* m_LaunchCallback; // 0x28
    ::UnityEngine::Transform* PlayerCursorAttachTransform; // 0x30
    ::Il2CppList<::RPG::Client::PopupMenuProxy__Option*>* m_Options; // 0x38
    ::RPG::Client::PopupMenuProxy* m_PopupMenu; // 0x40
    ::System::Action* m_OnLoadCallback; // 0x48
    ::RPG::Client::Prop::PinballPageProxy__PinballPageHintState PageHintState; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::Prop::PinballPageProxy** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::Prop::PinballPageProxy**>(::Il2CppClass::GetStaticFieldFromIndex(PinballPageProxy_TypeDefinitionIndex, 0x577B0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType, ::RPG::Client::TextID>** StaticGet_m_BtnTextIDs() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType, ::RPG::Client::TextID>**>(::Il2CppClass::GetStaticFieldFromIndex(PinballPageProxy_TypeDefinitionIndex, 0x577B8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType, ::System::String*>** StaticGet_m_BtnAssetPath() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(PinballPageProxy_TypeDefinitionIndex, 0x577C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UniqueID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PinballPageProxy_TypeDefinitionIndex, 0x12DA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF183050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF184350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::Prop::PinballPageProxy* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF182F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::Prop::PinballPageProxy* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::PinballPageProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::Prop::PinballPageProxy*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xF182FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::Prop::PinballPageProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Prop::PinballPageProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPopupMenu = ::System::Void (*)(void*, ::RPG::Client::PopupMenuProxy*, const ::MethodInfo*);
    struct Hook_SetPopupMenu { static constexpr ::std::uintptr_t rva = 0xF183110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPopupMenu"; using Fn = Fn_SetPopupMenu; };
    ::System::Void SetPopupMenu(::RPG::Client::PopupMenuProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETPOPUPMENU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PopupMenuProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETPOPUPMENU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF183180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleBoard*, ::System::Action*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF1832A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::PinballPuzzleBoard* a1, ::System::Action* a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPuzzleBoard*, ::System::Action*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ShowPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPage { static constexpr ::std::uintptr_t rva = 0xF183320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPage"; using Fn = Fn_ShowPage; };
    ::System::Void ShowPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_SHOWPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_SHOWPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowOptions { static constexpr ::std::uintptr_t rva = 0xF1834C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOptions"; using Fn = Fn_ShowOptions; };
    ::System::Void ShowOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_SHOWOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_SHOWOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideOptions { static constexpr ::std::uintptr_t rva = 0xF183790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOptions"; using Fn = Fn_HideOptions; };
    ::System::Void HideOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_HIDEOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_HIDEOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupPopupMenuOptions = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType>*, const ::MethodInfo*);
    struct Hook_SetupPopupMenuOptions { static constexpr ::std::uintptr_t rva = 0xF183820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupPopupMenuOptions"; using Fn = Fn_SetupPopupMenuOptions; };
    ::System::Void SetupPopupMenuOptions(::Il2CppList<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETUPPOPUPMENUOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETUPPOPUPMENUOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOperateCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOperateCount { static constexpr ::std::uintptr_t rva = 0xF183A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOperateCount"; using Fn = Fn_GetOperateCount; };
    ::System::Int32 GetOperateCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_GETOPERATECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_GETOPERATECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BindAction = ::System::Void (*)(void*, ::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindAction { static constexpr ::std::uintptr_t rva = 0xF183AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindAction"; using Fn = Fn_BindAction; };
    ::System::Void BindAction(::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_BINDACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PinballPageProxy__PinballPageFloatBtnType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_BINDACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPlayerCursorPos = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetPlayerCursorPos { static constexpr ::std::uintptr_t rva = 0xF183C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayerCursorPos"; using Fn = Fn_SetPlayerCursorPos; };
    ::System::Void SetPlayerCursorPos(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETPLAYERCURSORPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_SETPLAYERCURSORPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PinballDebug_GetSelectableItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PinballDebug_GetSelectableItemCount { static constexpr ::std::uintptr_t rva = 0xF183D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinballDebug_GetSelectableItemCount"; using Fn = Fn_PinballDebug_GetSelectableItemCount; };
    ::System::Int32 PinballDebug_GetSelectableItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_PINBALLDEBUG_GETSELECTABLEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_PINBALLDEBUG_GETSELECTABLEITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PinballDebug_SelectPlateByIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PinballDebug_SelectPlateByIndex { static constexpr ::std::uintptr_t rva = 0xF183EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinballDebug_SelectPlateByIndex"; using Fn = Fn_PinballDebug_SelectPlateByIndex; };
    ::System::Void PinballDebug_SelectPlateByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_PINBALLDEBUG_SELECTPLATEBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_PINBALLDEBUG_SELECTPLATEBYINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHide = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHide { static constexpr ::std::uintptr_t rva = 0xF184120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHide"; using Fn = Fn_m_OnHide; };
    ::System::Void m_OnHide(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_ONHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_ONHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClickLaunch = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClickLaunch { static constexpr ::std::uintptr_t rva = 0xF1842E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickLaunch"; using Fn = Fn_m_OnClickLaunch; };
    ::System::Void m_OnClickLaunch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PINBALLPAGEPROXY_ONCLICKLAUNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PINBALLPAGEPROXY_ONCLICKLAUNCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinballPageProxy) == 0x58, "PinballPageProxy size mismatch");
static_assert(offsetof(PinballPageProxy, m_BtnToOption) == 0x10, "PinballPageProxy.m_BtnToOption offset mismatch");
static_assert(offsetof(PinballPageProxy, m_OwnerBoard) == 0x18, "PinballPageProxy.m_OwnerBoard offset mismatch");
static_assert(offsetof(PinballPageProxy, m_ExitCallback) == 0x20, "PinballPageProxy.m_ExitCallback offset mismatch");
static_assert(offsetof(PinballPageProxy, m_LaunchCallback) == 0x28, "PinballPageProxy.m_LaunchCallback offset mismatch");
static_assert(offsetof(PinballPageProxy, PlayerCursorAttachTransform) == 0x30, "PinballPageProxy.PlayerCursorAttachTransform offset mismatch");
static_assert(offsetof(PinballPageProxy, m_Options) == 0x38, "PinballPageProxy.m_Options offset mismatch");
static_assert(offsetof(PinballPageProxy, m_PopupMenu) == 0x40, "PinballPageProxy.m_PopupMenu offset mismatch");
static_assert(offsetof(PinballPageProxy, m_OnLoadCallback) == 0x48, "PinballPageProxy.m_OnLoadCallback offset mismatch");
static_assert(offsetof(PinballPageProxy, PageHintState) == 0x50, "PinballPageProxy.PageHintState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
