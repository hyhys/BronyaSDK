#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/DataBoundControl.h"

#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F025F0)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F02600)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_START_OFFSET UNITYSDK_OFFSET(0x20F01970)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x20F01A50)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONBIND_OFFSET UNITYSDK_OFFSET(0x20F01AF0)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONVALUEUPDATED_OFFSET UNITYSDK_OFFSET(0x20F02480)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CANBIND_OFFSET UNITYSDK_OFFSET(0x20F02530)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ISINTEGERTYPE_OFFSET UNITYSDK_OFFSET(0x20F01E80)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ISDECIMALTYPE_OFFSET UNITYSDK_OFFSET(0x20F01F70)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_GETMAXVALUE_OFFSET UNITYSDK_OFFSET(0x20F02060)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_GETMINVALUE_OFFSET UNITYSDK_OFFSET(0x20F02270)
#define SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20F025C0)

namespace SRDebugger::UI::Controls::Data {
namespace offsets {
struct NumberControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39632u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastValue = 0x98u;
    static constexpr ::std::size_t kField__type = 0xA0u;
    static constexpr ::std::size_t kField_DisableOnReadOnly = 0xA8u;
    static constexpr ::std::size_t kField_DownNumberButton = 0xB0u;
    static constexpr ::std::size_t kField_NumberSpinner = 0xB8u;
    static constexpr ::std::size_t kField_Title = 0xC0u;
    static constexpr ::std::size_t kField_UpNumberButton = 0xC8u;
    static constexpr ::std::uint32_t kStatic_ValueRanges = 0xB080u;
    static constexpr ::std::uint32_t kStatic_DecimalTypes = 0xB088u;
    static constexpr ::std::uint32_t kStatic_IntegerTypes = 0xB090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F025F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F02600u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F01970u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnValueChanged = 0x20F01A50u;
    static constexpr ::std::uintptr_t kRva_OnBind = 0x20F01AF0u;
    static constexpr int kSlot_OnBind = 13;
    static constexpr ::std::uintptr_t kRva_OnValueUpdated = 0x20F02480u;
    static constexpr int kSlot_OnValueUpdated = 14;
    static constexpr ::std::uintptr_t kRva_CanBind = 0x20F02530u;
    static constexpr int kSlot_CanBind = 15;
    static constexpr ::std::uintptr_t kRva_IsIntegerType = 0x20F01E80u;
    static constexpr ::std::uintptr_t kRva_IsDecimalType = 0x20F01F70u;
    static constexpr ::std::uintptr_t kRva_GetMaxValue = 0x20F02060u;
    static constexpr ::std::uintptr_t kRva_GetMinValue = 0x20F02270u;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20F025C0u;
    static constexpr int kSlot_OptionControl = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NumberControl_TypeDefinitionIndex = 39632u;
#pragma pack(push, 1)
class NumberControl : public ::SRDebugger::UI::Controls::DataBoundControl {
public:
    using ValueRange = ::SRDebugger::UI::Controls::Data::NumberControl__ValueRange;
    ::System::String* _lastValue; // 0x98
    ::System::Type* _type; // 0xA0
    ::Il2CppArray<::UnityEngine::GameObject*>* DisableOnReadOnly; // 0xA8
    ::SRF::UI::SRNumberButton* DownNumberButton; // 0xB0
    ::SRF::UI::SRNumberSpinner* NumberSpinner; // 0xB8
    ::UnityEngine::UI::Text* Title; // 0xC0
    ::SRF::UI::SRNumberButton* UpNumberButton; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::SRDebugger::UI::Controls::Data::NumberControl__ValueRange>** StaticGet_ValueRanges() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::SRDebugger::UI::Controls::Data::NumberControl__ValueRange>**>(::Il2CppClass::GetStaticFieldFromIndex(NumberControl_TypeDefinitionIndex, 0xB080u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_DecimalTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(NumberControl_TypeDefinitionIndex, 0xB088u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_IntegerTypes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(NumberControl_TypeDefinitionIndex, 0xB090u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F025F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F02600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F01970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnValueChanged { static constexpr ::std::uintptr_t rva = 0x20F01A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValueChanged"; using Fn = Fn_OnValueChanged; };
    ::System::Void OnValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBind = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_OnBind { static constexpr ::std::uintptr_t rva = 0x20F01AF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnBind"; using Fn = Fn_OnBind; };
    ::System::Void OnBind(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONBIND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBind(::System::String* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_OnValueUpdated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnValueUpdated { static constexpr ::std::uintptr_t rva = 0x20F02480u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnValueUpdated"; using Fn = Fn_OnValueUpdated; };
    ::System::Void OnValueUpdated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONVALUEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ONVALUEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnValueUpdated(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CanBind = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CanBind { static constexpr ::std::uintptr_t rva = 0x20F02530u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CanBind"; using Fn = Fn_CanBind; };
    ::System::Boolean CanBind(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CANBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_CANBIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanBind(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_IsIntegerType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsIntegerType { static constexpr ::std::uintptr_t rva = 0x20F01E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIntegerType"; using Fn = Fn_IsIntegerType; };
    static ::System::Boolean IsIntegerType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ISINTEGERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ISINTEGERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDecimalType = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsDecimalType { static constexpr ::std::uintptr_t rva = 0x20F01F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDecimalType"; using Fn = Fn_IsDecimalType; };
    static ::System::Boolean IsDecimalType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ISDECIMALTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_ISDECIMALTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxValue = ::System::Double (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetMaxValue { static constexpr ::std::uintptr_t rva = 0x20F02060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxValue"; using Fn = Fn_GetMaxValue; };
    ::System::Double GetMaxValue(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_GETMAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_GETMAXVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMinValue = ::System::Double (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetMinValue { static constexpr ::std::uintptr_t rva = 0x20F02270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinValue"; using Fn = Fn_GetMinValue; };
    ::System::Double GetMinValue(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_GETMINVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_GETMINVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20F025C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_DATA_NUMBERCONTROL_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NumberControl) == 0xD0, "NumberControl size mismatch");
static_assert(offsetof(NumberControl, _lastValue) == 0x98, "NumberControl._lastValue offset mismatch");
static_assert(offsetof(NumberControl, _type) == 0xA0, "NumberControl._type offset mismatch");
static_assert(offsetof(NumberControl, DisableOnReadOnly) == 0xA8, "NumberControl.DisableOnReadOnly offset mismatch");
static_assert(offsetof(NumberControl, DownNumberButton) == 0xB0, "NumberControl.DownNumberButton offset mismatch");
static_assert(offsetof(NumberControl, NumberSpinner) == 0xB8, "NumberControl.NumberSpinner offset mismatch");
static_assert(offsetof(NumberControl, Title) == 0xC0, "NumberControl.Title offset mismatch");
static_assert(offsetof(NumberControl, UpNumberButton) == 0xC8, "NumberControl.UpNumberButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls::Data
