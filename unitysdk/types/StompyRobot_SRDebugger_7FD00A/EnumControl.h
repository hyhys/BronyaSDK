#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/DataBoundControl.h"

#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F01960)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_START_OFFSET UNITYSDK_OFFSET(0x20F00A60)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_ONBIND_OFFSET UNITYSDK_OFFSET(0x20F00A80)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_ONVALUEUPDATED_OFFSET UNITYSDK_OFFSET(0x20F00F10)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_CANBIND_OFFSET UNITYSDK_OFFSET(0x20F01250)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_SETINDEX_OFFSET UNITYSDK_OFFSET(0x20F012E0)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GETENUMNAME_OFFSET UNITYSDK_OFFSET(0x20F01000)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GOTONEXT_OFFSET UNITYSDK_OFFSET(0x20F01500)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GOTOPREVIOUS_OFFSET UNITYSDK_OFFSET(0x20F01720)
#define SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20F01940)

namespace SRDebugger::UI::Controls::Data {
namespace offsets {
struct EnumControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39631u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastValue = 0x98u;
    static constexpr ::std::size_t kField__names = 0xA0u;
    static constexpr ::std::size_t kField__values = 0xA8u;
    static constexpr ::std::size_t kField_ContentLayoutElement = 0xB0u;
    static constexpr ::std::size_t kField_DisableOnReadOnly = 0xB8u;
    static constexpr ::std::size_t kField_Spinner = 0xC0u;
    static constexpr ::std::size_t kField_Title = 0xC8u;
    static constexpr ::std::size_t kField_Value = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F01960u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F00A60u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnBind = 0x20F00A80u;
    static constexpr int kSlot_OnBind = 13;
    static constexpr ::std::uintptr_t kRva_OnValueUpdated = 0x20F00F10u;
    static constexpr int kSlot_OnValueUpdated = 14;
    static constexpr ::std::uintptr_t kRva_CanBind = 0x20F01250u;
    static constexpr int kSlot_CanBind = 15;
    static constexpr ::std::uintptr_t kRva_SetIndex = 0x20F012E0u;
    static constexpr ::std::uintptr_t kRva_GetEnumName = 0x20F01000u;
    static constexpr ::std::uintptr_t kRva_GoToNext = 0x20F01500u;
    static constexpr ::std::uintptr_t kRva_GoToPrevious = 0x20F01720u;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20F01940u;
    static constexpr int kSlot_OptionControl = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumControl_TypeDefinitionIndex = 39631u;
#pragma pack(push, 1)
class EnumControl : public ::SRDebugger::UI::Controls::DataBoundControl {
public:
    ::Il2CppObject* _lastValue; // 0x98
    ::Il2CppArray<::System::String*>* _names; // 0xA0
    ::System::Array* _values; // 0xA8
    ::UnityEngine::UI::LayoutElement* ContentLayoutElement; // 0xB0
    ::Il2CppArray<::UnityEngine::GameObject*>* DisableOnReadOnly; // 0xB8
    ::SRF::UI::SRSpinner* Spinner; // 0xC0
    ::UnityEngine::UI::Text* Title; // 0xC8
    ::UnityEngine::UI::Text* Value; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F01960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F00A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnBind = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_OnBind { static constexpr ::std::uintptr_t rva = 0x20F00A80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnBind"; using Fn = Fn_OnBind; };
    ::System::Void OnBind(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_ONBIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBind(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_OnValueUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnValueUpdated { static constexpr ::std::uintptr_t rva = 0x20F00F10u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnValueUpdated"; using Fn = Fn_OnValueUpdated; };
    ::System::Void OnValueUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_ONVALUEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_ONVALUEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValueUpdated(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CanBind = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanBind { static constexpr ::std::uintptr_t rva = 0x20F01250u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CanBind"; using Fn = Fn_CanBind; };
    ::System::Boolean CanBind(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_CANBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_CANBIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanBind(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_SetIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetIndex { static constexpr ::std::uintptr_t rva = 0x20F012E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndex"; using Fn = Fn_SetIndex; };
    ::System::Void SetIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_SETINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_SETINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumName = ::System::String* (*)(::System::Enum*, const ::MethodInfo*);
    struct Hook_GetEnumName { static constexpr ::std::uintptr_t rva = 0x20F01000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnumName"; using Fn = Fn_GetEnumName; };
    static ::System::String* GetEnumName(::System::Enum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GETENUMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Enum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GETENUMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GoToNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoToNext { static constexpr ::std::uintptr_t rva = 0x20F01500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoToNext"; using Fn = Fn_GoToNext; };
    ::System::Void GoToNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GOTONEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GOTONEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GoToPrevious = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GoToPrevious { static constexpr ::std::uintptr_t rva = 0x20F01720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GoToPrevious"; using Fn = Fn_GoToPrevious; };
    ::System::Void GoToPrevious(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GOTOPREVIOUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_GOTOPREVIOUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20F01940u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_ENUMCONTROL_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumControl) == 0xD8, "EnumControl size mismatch");
static_assert(offsetof(EnumControl, _lastValue) == 0x98, "EnumControl._lastValue offset mismatch");
static_assert(offsetof(EnumControl, _names) == 0xA0, "EnumControl._names offset mismatch");
static_assert(offsetof(EnumControl, _values) == 0xA8, "EnumControl._values offset mismatch");
static_assert(offsetof(EnumControl, ContentLayoutElement) == 0xB0, "EnumControl.ContentLayoutElement offset mismatch");
static_assert(offsetof(EnumControl, DisableOnReadOnly) == 0xB8, "EnumControl.DisableOnReadOnly offset mismatch");
static_assert(offsetof(EnumControl, Spinner) == 0xC0, "EnumControl.Spinner offset mismatch");
static_assert(offsetof(EnumControl, Title) == 0xC8, "EnumControl.Title offset mismatch");
static_assert(offsetof(EnumControl, Value) == 0xD0, "EnumControl.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls::Data
