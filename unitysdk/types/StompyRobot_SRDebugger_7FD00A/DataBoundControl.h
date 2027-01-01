#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/OptionsControlBase.h"

#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F00A50)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_PROPERTY_OFFSET UNITYSDK_OFFSET(0x20F04BA0)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_ISREADONLY_OFFSET UNITYSDK_OFFSET(0x20F04BB0)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x20F04BC0)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_SET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x20F04BD0)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_BIND_OFFSET UNITYSDK_OFFSET(0x20EE5230)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F04DC0)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_BINDCONTROL_OFFSET UNITYSDK_OFFSET(0x20F04BE0)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_UPDATEVALUE_OFFSET UNITYSDK_OFFSET(0x20F00660)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0x20F01320)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONBIND_OFFSET UNITYSDK_OFFSET(0x20F00960)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_START_OFFSET UNITYSDK_OFFSET(0x20F00610)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20F04DD0)
#define SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20F04F50)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct DataBoundControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39611u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hasStarted = 0x78u;
    static constexpr ::std::size_t kField__isReadOnly = 0x79u;
    static constexpr ::std::size_t kField__prevValue = 0x80u;
    static constexpr ::std::size_t kField__prop = 0x88u;
    static constexpr ::std::size_t kField_m_PropertyName_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F00A50u;
    static constexpr ::std::uintptr_t kRva_get_Property = 0x20F04BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsReadOnly = 0x20F04BB0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0x20F04BC0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyName = 0x20F04BD0u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x20EE5230u;
    static constexpr ::std::uintptr_t kRva_OnValueChanged = 0x20F04DC0u;
    static constexpr ::std::uintptr_t kRva_BindControl = 0x20F04BE0u;
    static constexpr ::std::uintptr_t kRva_UpdateValue = 0x20F00660u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0x20F01320u;
    static constexpr int kSlot_Refresh = 12;
    static constexpr ::std::uintptr_t kRva_OnBind = 0x20F00960u;
    static constexpr int kSlot_OnBind = 13;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F00610u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20F04DD0u;
    static constexpr int kSlot_OnEnable = 8;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20F04F50u;
    static constexpr int kSlot_OnDisable = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataBoundControl_TypeDefinitionIndex = 39611u;
#pragma pack(push, 1)
class DataBoundControl : public ::SRDebugger::UI::Controls::OptionsControlBase {
public:
    ::System::Boolean _hasStarted; // 0x78
    ::System::Boolean _isReadOnly; // 0x79
    ::std::uint8_t _pad_0x7A[0x6];
    ::Il2CppObject* _prevValue; // 0x80
    ::SRF::Helpers::PropertyReference* _prop; // 0x88
    ::System::String* m_PropertyName_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F00A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Property = ::SRF::Helpers::PropertyReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Property { static constexpr ::std::uintptr_t rva = 0x20F04BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Property"; using Fn = Fn_get_Property; };
    ::SRF::Helpers::PropertyReference* get_Property(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_PROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRF::Helpers::PropertyReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_PROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReadOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReadOnly { static constexpr ::std::uintptr_t rva = 0x20F04BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReadOnly"; using Fn = Fn_get_IsReadOnly; };
    ::System::Boolean get_IsReadOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_ISREADONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_ISREADONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropertyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0x20F04BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::System::String* get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_PROPERTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PropertyName { static constexpr ::std::uintptr_t rva = 0x20F04BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyName"; using Fn = Fn_set_PropertyName; };
    ::System::Void set_PropertyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_SET_PROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_SET_PROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::System::String*, ::SRF::Helpers::PropertyReference*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x20EE5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::System::String* a1, ::SRF::Helpers::PropertyReference* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::SRF::Helpers::PropertyReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_BIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnValueChanged = ::System::Void (*)(void*, ::SRF::Helpers::PropertyReference*, const ::MethodInfo*);
    struct Hook_OnValueChanged { static constexpr ::std::uintptr_t rva = 0x20F04DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChanged"; using Fn = Fn_OnValueChanged; };
    ::System::Void OnValueChanged(::SRF::Helpers::PropertyReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRF::Helpers::PropertyReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindControl = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BindControl { static constexpr ::std::uintptr_t rva = 0x20F04BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindControl"; using Fn = Fn_BindControl; };
    ::System::Void BindControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_BINDCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_BINDCONTROL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateValue = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateValue { static constexpr ::std::uintptr_t rva = 0x20F00660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateValue"; using Fn = Fn_UpdateValue; };
    ::System::Void UpdateValue(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_UPDATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_UPDATEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0x20F01320u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnBind = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_OnBind { static constexpr ::std::uintptr_t rva = 0x20F00960u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnBind"; using Fn = Fn_OnBind; };
    ::System::Void OnBind(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONBIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBind(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F00610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20F04DD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20F04F50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATABOUNDCONTROL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataBoundControl) == 0x98, "DataBoundControl size mismatch");
static_assert(offsetof(DataBoundControl, _hasStarted) == 0x78, "DataBoundControl._hasStarted offset mismatch");
static_assert(offsetof(DataBoundControl, _isReadOnly) == 0x79, "DataBoundControl._isReadOnly offset mismatch");
static_assert(offsetof(DataBoundControl, _prevValue) == 0x80, "DataBoundControl._prevValue offset mismatch");
static_assert(offsetof(DataBoundControl, _prop) == 0x88, "DataBoundControl._prop offset mismatch");
static_assert(offsetof(DataBoundControl, m_PropertyName_k_u_BackingField) == 0x90, "DataBoundControl.m_PropertyName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
