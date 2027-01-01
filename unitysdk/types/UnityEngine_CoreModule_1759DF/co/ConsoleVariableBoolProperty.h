#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ConsoleVariableProperty.h"

#define UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0BC40)
#define UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_GET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BC80)
#define UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_SET_BOOLVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BC90)
#define UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215852D0)
#define UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x215852F0)
#define UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x21585310)
#define UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x21585330)

namespace UnityEngine {
namespace offsets {
struct ConsoleVariableBoolProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4056u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_property = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0BC40u;
    static constexpr ::std::uintptr_t kRva_get_BoolValue = 0x3F0BC80u;
    static constexpr ::std::uintptr_t kRva_set_BoolValue = 0x3F0BC90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215852D0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x215852F0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x21585310u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_4 = 0x21585330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleVariableBoolProperty_TypeDefinitionIndex = 4056u;
#pragma pack(push, 1)
struct ConsoleVariableBoolProperty {
    ::UnityEngine::ConsoleVariableProperty property; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_BoolValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoolValue { static constexpr ::std::uintptr_t rva = 0x3F0BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoolValue"; using Fn = Fn_get_BoolValue; };
    ::System::Boolean get_BoolValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_GET_BOOLVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_GET_BOOLVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoolValue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BoolValue { static constexpr ::std::uintptr_t rva = 0x3F0BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoolValue"; using Fn = Fn_set_BoolValue; };
    ::System::Void set_BoolValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_SET_BOOLVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_SET_BOOLVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::ConsoleVariableBoolProperty, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215852D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::ConsoleVariableBoolProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ConsoleVariableBoolProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::Int32 (*)(::UnityEngine::ConsoleVariableBoolProperty, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x215852F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::Int32 op_Implicit_2(::UnityEngine::ConsoleVariableBoolProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ConsoleVariableBoolProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::System::String* (*)(::UnityEngine::ConsoleVariableBoolProperty, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x21585310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::System::String* op_Implicit_3(::UnityEngine::ConsoleVariableBoolProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::ConsoleVariableBoolProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_4 = ::System::Single (*)(::UnityEngine::ConsoleVariableBoolProperty, const ::MethodInfo*);
    struct Hook_op_Implicit_4 { static constexpr ::std::uintptr_t rva = 0x21585330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_4; };
    static ::System::Single op_Implicit_4(::UnityEngine::ConsoleVariableBoolProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ConsoleVariableBoolProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEBOOLPROPERTY_OP_IMPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleVariableBoolProperty) == 0x10, "ConsoleVariableBoolProperty size mismatch");
static_assert(offsetof(ConsoleVariableBoolProperty, property) == 0x0, "ConsoleVariableBoolProperty.property offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
