#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/DataBoundControl.h"

#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F045B0)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F045C0)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_START_OFFSET UNITYSDK_OFFSET(0x20F032E0)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONVALUEINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0x20F033D0)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONBIND_OFFSET UNITYSDK_OFFSET(0x20F03A00)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONVALUEUPDATED_OFFSET UNITYSDK_OFFSET(0x20F03F60)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CANBIND_OFFSET UNITYSDK_OFFSET(0x20F04460)
#define SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ISENUMERATORTYPE_OFFSET UNITYSDK_OFFSET(0x20F044C0)

namespace SRDebugger::UI::Controls::Data {
namespace offsets {
struct StringArrayControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39635u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__selectValues = 0x98u;
    static constexpr ::std::size_t kField__lastIndex = 0xA0u;
    static constexpr ::std::size_t kField_DisableOnReadOnly = 0xA8u;
    static constexpr ::std::size_t kField_DropdownButton = 0xB0u;
    static constexpr ::std::size_t kField_Title = 0xB8u;
    static constexpr ::std::uint32_t kStatic_EnumeratorTypes = 0xB220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F045B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F045C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F032E0u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnValueIndexChanged = 0x20F033D0u;
    static constexpr ::std::uintptr_t kRva_OnBind = 0x20F03A00u;
    static constexpr int kSlot_OnBind = 13;
    static constexpr ::std::uintptr_t kRva_OnValueUpdated = 0x20F03F60u;
    static constexpr int kSlot_OnValueUpdated = 14;
    static constexpr ::std::uintptr_t kRva_CanBind = 0x20F04460u;
    static constexpr int kSlot_CanBind = 15;
    static constexpr ::std::uintptr_t kRva_IsEnumeratorType = 0x20F044C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringArrayControl_TypeDefinitionIndex = 39635u;
#pragma pack(push, 1)
class StringArrayControl : public ::SRDebugger::UI::Controls::DataBoundControl {
public:
    ::Il2CppArray<::System::String*>* _selectValues; // 0x98
    ::System::Int32 _lastIndex; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::Il2CppArray<::UnityEngine::GameObject*>* DisableOnReadOnly; // 0xA8
    ::UnityEngine::UI::Dropdown* DropdownButton; // 0xB0
    ::UnityEngine::UI::Text* Title; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_EnumeratorTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(StringArrayControl_TypeDefinitionIndex, 0xB220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F045B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F045C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F032E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnValueIndexChanged = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnValueIndexChanged { static constexpr ::std::uintptr_t rva = 0x20F033D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueIndexChanged"; using Fn = Fn_OnValueIndexChanged; };
    ::System::Void OnValueIndexChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONVALUEINDEXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONVALUEINDEXCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBind = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_OnBind { static constexpr ::std::uintptr_t rva = 0x20F03A00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnBind"; using Fn = Fn_OnBind; };
    ::System::Void OnBind(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONBIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBind(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_OnValueUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnValueUpdated { static constexpr ::std::uintptr_t rva = 0x20F03F60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnValueUpdated"; using Fn = Fn_OnValueUpdated; };
    ::System::Void OnValueUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONVALUEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ONVALUEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValueUpdated(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CanBind = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanBind { static constexpr ::std::uintptr_t rva = 0x20F04460u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CanBind"; using Fn = Fn_CanBind; };
    ::System::Boolean CanBind(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CANBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_CANBIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanBind(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_IsEnumeratorType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsEnumeratorType { static constexpr ::std::uintptr_t rva = 0x20F044C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnumeratorType"; using Fn = Fn_IsEnumeratorType; };
    static ::System::Boolean IsEnumeratorType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ISENUMERATORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_STRINGARRAYCONTROL_ISENUMERATORTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringArrayControl) == 0xC0, "StringArrayControl size mismatch");
static_assert(offsetof(StringArrayControl, _selectValues) == 0x98, "StringArrayControl._selectValues offset mismatch");
static_assert(offsetof(StringArrayControl, _lastIndex) == 0xA0, "StringArrayControl._lastIndex offset mismatch");
static_assert(offsetof(StringArrayControl, DisableOnReadOnly) == 0xA8, "StringArrayControl.DisableOnReadOnly offset mismatch");
static_assert(offsetof(StringArrayControl, DropdownButton) == 0xB0, "StringArrayControl.DropdownButton offset mismatch");
static_assert(offsetof(StringArrayControl, Title) == 0xB8, "StringArrayControl.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls::Data
