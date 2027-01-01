#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ConsoleVariableProperty.h"

#define UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0BCA0)
#define UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_GET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BCE0)
#define UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21585580)

namespace UnityEngine {
namespace offsets {
struct ConsoleVariableFloatProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4058u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_property = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0BCA0u;
    static constexpr ::std::uintptr_t kRva_get_FloatValue = 0x3F0BCE0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21585580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleVariableFloatProperty_TypeDefinitionIndex = 4058u;
#pragma pack(push, 1)
struct ConsoleVariableFloatProperty {
    ::UnityEngine::ConsoleVariableProperty property; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_FloatValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatValue { static constexpr ::std::uintptr_t rva = 0x3F0BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatValue"; using Fn = Fn_get_FloatValue; };
    ::System::Single get_FloatValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_GET_FLOATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_GET_FLOATVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Single (*)(::UnityEngine::ConsoleVariableFloatProperty, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21585580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Single op_Implicit(::UnityEngine::ConsoleVariableFloatProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ConsoleVariableFloatProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLEFLOATPROPERTY_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleVariableFloatProperty) == 0x10, "ConsoleVariableFloatProperty size mismatch");
static_assert(offsetof(ConsoleVariableFloatProperty, property) == 0x0, "ConsoleVariableFloatProperty.property offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
