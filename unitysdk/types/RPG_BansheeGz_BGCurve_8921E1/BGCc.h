#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B5130)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_ADD_CHANGEDPARAMS_OFFSET UNITYSDK_OFFSET(0x1E4B3B00)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_REMOVE_CHANGEDPARAMS_OFFSET UNITYSDK_OFFSET(0x1E4B2720)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_INFO_OFFSET UNITYSDK_OFFSET(0x1E4C3FD0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_WARNING_OFFSET UNITYSDK_OFFSET(0x1E4C3FE0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4C3FF0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SHOWHANDLES_OFFSET UNITYSDK_OFFSET(0x1E4C4000)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HIDDEN_OFFSET UNITYSDK_OFFSET(0x1E4C4010)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_SET_HIDDEN_OFFSET UNITYSDK_OFFSET(0x1E4C4020)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SUPPORTHANDLES_OFFSET UNITYSDK_OFFSET(0x1E4C4030)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SUPPORTHANDLESSETTINGS_OFFSET UNITYSDK_OFFSET(0x1E4C4040)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HIDEHANDLESININSPECTOR_OFFSET UNITYSDK_OFFSET(0x1E4C4050)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_CURVE_OFFSET UNITYSDK_OFFSET(0x1E4A8F20)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_SETPARENT_OFFSET UNITYSDK_OFFSET(0x1E4C4060)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENT_OFFSET_2 UNITYSDK_OFFSET(0x1E4C4070)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_CCNAME_OFFSET UNITYSDK_OFFSET(0x1E4C4120)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_SET_CCNAME_OFFSET UNITYSDK_OFFSET(0x1E4C4190)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1E4C41E0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HELPURL_OFFSET UNITYSDK_OFFSET(0x1E4C4360)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_START_OFFSET UNITYSDK_OFFSET(0x1E4C44B0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1E4C44C0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_HASERROR_OFFSET UNITYSDK_OFFSET(0x1E4C44D0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_HASWARNING_OFFSET UNITYSDK_OFFSET(0x1E4C4560)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CHOSEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E4AE860)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_FIRECHANGEDPARAMS_OFFSET UNITYSDK_OFFSET(0x1E4A8540)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_ADDEDINEDITOR_OFFSET UNITYSDK_OFFSET(0x1E4C45F0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENTCLASS_OFFSET UNITYSDK_OFFSET(0x1E4C4600)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENTCLASS_OFFSET_2 UNITYSDK_OFFSET(0x1E4C4620)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CHECKREQUIRED_OFFSET UNITYSDK_OFFSET(0x1E4C4840)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_ISSINGLE_OFFSET UNITYSDK_OFFSET(0x1E4C4A70)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_TRANSACTION_OFFSET UNITYSDK_OFFSET(0x1E4C4B40)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1E4C4220)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETHELPURL_OFFSET UNITYSDK_OFFSET(0x1E4C4390)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CONTEXTMENUITEMS_OFFSET UNITYSDK_OFFSET(0x1E4C4BE0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_CONTEXTMENUVALIDATE_OFFSET UNITYSDK_OFFSET(0x1E4C4BF0)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_WHYDISABLED_OFFSET UNITYSDK_OFFSET(0x1E4C4D20)
#define BANSHEEGZ_BGSPLINE_CURVE_BGCC_SHOWERROR_OFFSET UNITYSDK_OFFSET(0x1E4C4CA0)

namespace BansheeGz::BGSpline::Curve {
namespace offsets {
struct BGCc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37570u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangedParams = 0x18u;
    static constexpr ::std::size_t kField_showHandles = 0x20u;
    static constexpr ::std::size_t kField_hidden = 0x21u;
    static constexpr ::std::size_t kField_curve = 0x28u;
    static constexpr ::std::size_t kField_parent = 0x30u;
    static constexpr ::std::size_t kField_ccName = 0x38u;
    static constexpr ::std::size_t kField_transactionLevel = 0x40u;
    static constexpr ::std::size_t kField_descriptor = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B5130u;
    static constexpr ::std::uintptr_t kRva_add_ChangedParams = 0x1E4B3B00u;
    static constexpr ::std::uintptr_t kRva_remove_ChangedParams = 0x1E4B2720u;
    static constexpr ::std::uintptr_t kRva_get_Info = 0x1E4C3FD0u;
    static constexpr int kSlot_get_Info = 4;
    static constexpr ::std::uintptr_t kRva_get_Warning = 0x1E4C3FE0u;
    static constexpr int kSlot_get_Warning = 5;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4C3FF0u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_get_ShowHandles = 0x1E4C4000u;
    static constexpr ::std::uintptr_t kRva_get_Hidden = 0x1E4C4010u;
    static constexpr ::std::uintptr_t kRva_set_Hidden = 0x1E4C4020u;
    static constexpr ::std::uintptr_t kRva_get_SupportHandles = 0x1E4C4030u;
    static constexpr int kSlot_get_SupportHandles = 7;
    static constexpr ::std::uintptr_t kRva_get_SupportHandlesSettings = 0x1E4C4040u;
    static constexpr int kSlot_get_SupportHandlesSettings = 8;
    static constexpr ::std::uintptr_t kRva_get_HideHandlesInInspector = 0x1E4C4050u;
    static constexpr int kSlot_get_HideHandlesInInspector = 9;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0x1E4A8F20u;
    static constexpr ::std::uintptr_t kRva_SetParent = 0x1E4C4060u;
    static constexpr ::std::uintptr_t kRva_GetParent_2 = 0x1E4C4070u;
    static constexpr ::std::uintptr_t kRva_get_CcName = 0x1E4C4120u;
    static constexpr ::std::uintptr_t kRva_set_CcName = 0x1E4C4190u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0x1E4C41E0u;
    static constexpr ::std::uintptr_t kRva_get_HelpURL = 0x1E4C4360u;
    static constexpr int kSlot_get_HelpURL = 10;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4C44B0u;
    static constexpr int kSlot_Start = 11;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1E4C44C0u;
    static constexpr int kSlot_OnDestroy = 12;
    static constexpr ::std::uintptr_t kRva_HasError = 0x1E4C44D0u;
    static constexpr ::std::uintptr_t kRva_HasWarning = 0x1E4C4560u;
    static constexpr ::std::uintptr_t kRva_ChoseMessage = 0x1E4AE860u;
    static constexpr ::std::uintptr_t kRva_FireChangedParams = 0x1E4A8540u;
    static constexpr ::std::uintptr_t kRva_AddedInEditor = 0x1E4C45F0u;
    static constexpr int kSlot_AddedInEditor = 13;
    static constexpr ::std::uintptr_t kRva_GetParentClass = 0x1E4C4600u;
    static constexpr ::std::uintptr_t kRva_GetParentClass_2 = 0x1E4C4620u;
    static constexpr ::std::uintptr_t kRva_CheckRequired = 0x1E4C4840u;
    static constexpr ::std::uintptr_t kRva_IsSingle = 0x1E4C4A70u;
    static constexpr ::std::uintptr_t kRva_Transaction = 0x1E4C4B40u;
    static constexpr ::std::uintptr_t kRva_GetDescriptor = 0x1E4C4220u;
    static constexpr ::std::uintptr_t kRva_GetHelpUrl = 0x1E4C4390u;
    static constexpr ::std::uintptr_t kRva_ContextMenuItems = 0x1E4C4BE0u;
    static constexpr ::std::uintptr_t kRva_ContextMenuValidate = 0x1E4C4BF0u;
    static constexpr ::std::uintptr_t kRva_WhyDisabled = 0x1E4C4D20u;
    static constexpr ::std::uintptr_t kRva_ShowError = 0x1E4C4CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCc_TypeDefinitionIndex = 37570u;
#pragma pack(push, 1)
class BGCc : public ::UnityEngine::MonoBehaviour {
public:
    using CcDescriptor = ::BansheeGz::BGSpline::Curve::BGCc__CcDescriptor;
    using CcExcludeFromMenu = ::BansheeGz::BGSpline::Curve::BGCc__CcExcludeFromMenu;
    using CcException = ::BansheeGz::BGSpline::Curve::BGCc__CcException;
    ::System::EventHandler* ChangedParams; // 0x18
    ::System::Boolean showHandles; // 0x20
    ::System::Boolean hidden; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::BansheeGz::BGSpline::Curve::BGCurve* curve; // 0x28
    ::BansheeGz::BGSpline::Curve::BGCc* parent; // 0x30
    ::System::String* ccName; // 0x38
    ::System::Int32 transactionLevel; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::BansheeGz::BGSpline::Curve::BGCc__CcDescriptor* descriptor; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ChangedParams = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_add_ChangedParams { static constexpr ::std::uintptr_t rva = 0x1E4B3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ChangedParams"; using Fn = Fn_add_ChangedParams; };
    ::System::Void add_ChangedParams(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_ADD_CHANGEDPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_ADD_CHANGEDPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ChangedParams = ::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*);
    struct Hook_remove_ChangedParams { static constexpr ::std::uintptr_t rva = 0x1E4B2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ChangedParams"; using Fn = Fn_remove_ChangedParams; };
    ::System::Void remove_ChangedParams(::System::EventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_REMOVE_CHANGEDPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::EventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_REMOVE_CHANGEDPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Info = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Info { static constexpr ::std::uintptr_t rva = 0x1E4C3FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Info"; using Fn = Fn_get_Info; };
    ::System::String* get_Info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Info() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Warning = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Warning { static constexpr ::std::uintptr_t rva = 0x1E4C3FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Warning"; using Fn = Fn_get_Warning; };
    ::System::String* get_Warning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_WARNING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_WARNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Warning() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4C3FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ShowHandles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHandles { static constexpr ::std::uintptr_t rva = 0x1E4C4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowHandles"; using Fn = Fn_get_ShowHandles; };
    ::System::Boolean get_ShowHandles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SHOWHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SHOWHANDLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hidden = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hidden { static constexpr ::std::uintptr_t rva = 0x1E4C4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hidden"; using Fn = Fn_get_Hidden; };
    ::System::Boolean get_Hidden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HIDDEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hidden = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Hidden { static constexpr ::std::uintptr_t rva = 0x1E4C4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hidden"; using Fn = Fn_set_Hidden; };
    ::System::Void set_Hidden(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_SET_HIDDEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_SET_HIDDEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SupportHandles = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandles { static constexpr ::std::uintptr_t rva = 0x1E4C4030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SupportHandles"; using Fn = Fn_get_SupportHandles; };
    ::System::Boolean get_SupportHandles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SUPPORTHANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SUPPORTHANDLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandles() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SupportHandlesSettings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportHandlesSettings { static constexpr ::std::uintptr_t rva = 0x1E4C4040u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SupportHandlesSettings"; using Fn = Fn_get_SupportHandlesSettings; };
    ::System::Boolean get_SupportHandlesSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SUPPORTHANDLESSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_SUPPORTHANDLESSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SupportHandlesSettings() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_HideHandlesInInspector = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideHandlesInInspector { static constexpr ::std::uintptr_t rva = 0x1E4C4050u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HideHandlesInInspector"; using Fn = Fn_get_HideHandlesInInspector; };
    ::System::Boolean get_HideHandlesInInspector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HIDEHANDLESININSPECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HIDEHANDLESININSPECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HideHandlesInInspector() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Curve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0x1E4A8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetParent = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCc*, const ::MethodInfo*);
    struct Hook_SetParent { static constexpr ::std::uintptr_t rva = 0x1E4C4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetParent"; using Fn = Fn_SetParent; };
    ::System::Void SetParent(::BansheeGz::BGSpline::Curve::BGCc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_SETPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_SETPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParent_2 = ::BansheeGz::BGSpline::Curve::BGCc* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetParent_2 { static constexpr ::std::uintptr_t rva = 0x1E4C4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParent"; using Fn = Fn_GetParent_2; };
    ::BansheeGz::BGSpline::Curve::BGCc* GetParent_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCc* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CcName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CcName { static constexpr ::std::uintptr_t rva = 0x1E4C4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CcName"; using Fn = Fn_get_CcName; };
    ::System::String* get_CcName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_CCNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_CCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CcName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CcName { static constexpr ::std::uintptr_t rva = 0x1E4C4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CcName"; using Fn = Fn_set_CcName; };
    ::System::Void set_CcName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_SET_CCNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_SET_CCNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Descriptor = ::BansheeGz::BGSpline::Curve::BGCc__CcDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1E4C41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    ::BansheeGz::BGSpline::Curve::BGCc__CcDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCc__CcDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HelpURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HelpURL { static constexpr ::std::uintptr_t rva = 0x1E4C4360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_HelpURL"; using Fn = Fn_get_HelpURL; };
    ::System::String* get_HelpURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HELPURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GET_HELPURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_HelpURL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4C44B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1E4C44C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_HasError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasError { static constexpr ::std::uintptr_t rva = 0x1E4C44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasError"; using Fn = Fn_HasError; };
    ::System::Boolean HasError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_HASERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_HASERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasWarning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasWarning { static constexpr ::std::uintptr_t rva = 0x1E4C4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasWarning"; using Fn = Fn_HasWarning; };
    ::System::Boolean HasWarning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_HASWARNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_HASWARNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ChoseMessage = ::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ChoseMessage { static constexpr ::std::uintptr_t rva = 0x1E4AE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChoseMessage"; using Fn = Fn_ChoseMessage; };
    ::System::String* ChoseMessage(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CHOSEMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CHOSEMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FireChangedParams = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FireChangedParams { static constexpr ::std::uintptr_t rva = 0x1E4A8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireChangedParams"; using Fn = Fn_FireChangedParams; };
    ::System::Void FireChangedParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_FIRECHANGEDPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_FIRECHANGEDPARAMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddedInEditor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddedInEditor { static constexpr ::std::uintptr_t rva = 0x1E4C45F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "AddedInEditor"; using Fn = Fn_AddedInEditor; };
    ::System::Void AddedInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_ADDEDINEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_ADDEDINEDITOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AddedInEditor() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetParentClass = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParentClass { static constexpr ::std::uintptr_t rva = 0x1E4C4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentClass"; using Fn = Fn_GetParentClass; };
    ::System::Type* GetParentClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENTCLASS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENTCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParentClass_2 = ::System::Type* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetParentClass_2 { static constexpr ::std::uintptr_t rva = 0x1E4C4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParentClass"; using Fn = Fn_GetParentClass_2; };
    static ::System::Type* GetParentClass_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENTCLASS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETPARENTCLASS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckRequired = ::System::Void (*)(::System::Type*, ::Il2CppList<::System::Type*>*, const ::MethodInfo*);
    struct Hook_CheckRequired { static constexpr ::std::uintptr_t rva = 0x1E4C4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRequired"; using Fn = Fn_CheckRequired; };
    static ::System::Void CheckRequired(::System::Type* a1, ::Il2CppList<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CHECKREQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::Il2CppList<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CHECKREQUIRED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSingle = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsSingle { static constexpr ::std::uintptr_t rva = 0x1E4C4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSingle"; using Fn = Fn_IsSingle; };
    static ::System::Boolean IsSingle(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_ISSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_ISSINGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Transaction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Transaction { static constexpr ::std::uintptr_t rva = 0x1E4C4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Transaction"; using Fn = Fn_Transaction; };
    ::System::Void Transaction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_TRANSACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_TRANSACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescriptor = ::BansheeGz::BGSpline::Curve::BGCc__CcDescriptor* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetDescriptor { static constexpr ::std::uintptr_t rva = 0x1E4C4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescriptor"; using Fn = Fn_GetDescriptor; };
    static ::BansheeGz::BGSpline::Curve::BGCc__CcDescriptor* GetDescriptor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCc__CcDescriptor* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETDESCRIPTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHelpUrl = ::UnityEngine::HelpURLAttribute* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetHelpUrl { static constexpr ::std::uintptr_t rva = 0x1E4C4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHelpUrl"; using Fn = Fn_GetHelpUrl; };
    static ::UnityEngine::HelpURLAttribute* GetHelpUrl(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETHELPURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::HelpURLAttribute* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_GETHELPURL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ContextMenuItems = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ContextMenuItems { static constexpr ::std::uintptr_t rva = 0x1E4C4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContextMenuItems"; using Fn = Fn_ContextMenuItems; };
    ::System::Boolean ContextMenuItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CONTEXTMENUITEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CONTEXTMENUITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContextMenuValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ContextMenuValidate { static constexpr ::std::uintptr_t rva = 0x1E4C4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContextMenuValidate"; using Fn = Fn_ContextMenuValidate; };
    ::System::Void ContextMenuValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_CONTEXTMENUVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_CONTEXTMENUVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WhyDisabled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WhyDisabled { static constexpr ::std::uintptr_t rva = 0x1E4C4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhyDisabled"; using Fn = Fn_WhyDisabled; };
    ::System::Void WhyDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_WHYDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_WHYDISABLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowError = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ShowError { static constexpr ::std::uintptr_t rva = 0x1E4C4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowError"; using Fn = Fn_ShowError; };
    static ::System::Void ShowError(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_CURVE_BGCC_SHOWERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_CURVE_BGCC_SHOWERROR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCc) == 0x50, "BGCc size mismatch");
static_assert(offsetof(BGCc, ChangedParams) == 0x18, "BGCc.ChangedParams offset mismatch");
static_assert(offsetof(BGCc, showHandles) == 0x20, "BGCc.showHandles offset mismatch");
static_assert(offsetof(BGCc, hidden) == 0x21, "BGCc.hidden offset mismatch");
static_assert(offsetof(BGCc, curve) == 0x28, "BGCc.curve offset mismatch");
static_assert(offsetof(BGCc, parent) == 0x30, "BGCc.parent offset mismatch");
static_assert(offsetof(BGCc, ccName) == 0x38, "BGCc.ccName offset mismatch");
static_assert(offsetof(BGCc, transactionLevel) == 0x40, "BGCc.transactionLevel offset mismatch");
static_assert(offsetof(BGCc, descriptor) == 0x48, "BGCc.descriptor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Curve
