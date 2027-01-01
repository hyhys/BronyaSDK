#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ConsoleVariableProperty.h"

#define UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0BCF0)
#define UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_GET_INTVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BD30)
#define UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215857C0)
#define UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x215857D0)

namespace UnityEngine {
namespace offsets {
struct ConsoleVariableIntProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4057u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_property = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0BCF0u;
    static constexpr ::std::uintptr_t kRva_get_IntValue = 0x3F0BD30u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215857C0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x215857D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleVariableIntProperty_TypeDefinitionIndex = 4057u;
#pragma pack(push, 1)
struct ConsoleVariableIntProperty {
    ::UnityEngine::ConsoleVariableProperty property; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IntValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntValue { static constexpr ::std::uintptr_t rva = 0x3F0BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntValue"; using Fn = Fn_get_IntValue; };
    ::System::Int32 get_IntValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_GET_INTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_GET_INTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Int32 (*)(::UnityEngine::ConsoleVariableIntProperty, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215857C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Int32 op_Implicit(::UnityEngine::ConsoleVariableIntProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ConsoleVariableIntProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::System::Single (*)(::UnityEngine::ConsoleVariableIntProperty, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x215857D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::System::Single op_Implicit_2(::UnityEngine::ConsoleVariableIntProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ConsoleVariableIntProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEINTPROPERTY_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleVariableIntProperty) == 0x10, "ConsoleVariableIntProperty size mismatch");
static_assert(offsetof(ConsoleVariableIntProperty, property) == 0x0, "ConsoleVariableIntProperty.property offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
