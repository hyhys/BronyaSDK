#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ConsoleVariableProperty.h"

#define UNITYENGINE_CONSOLEVARIABLESTRINGPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x3F0BDA0)
#define UNITYENGINE_CONSOLEVARIABLESTRINGPROPERTY_GET_STRINGVALUE_OFFSET UNITYSDK_OFFSET(0x3F0BD90)

namespace UnityEngine {
namespace offsets {
struct ConsoleVariableStringProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4059u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_property = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F0BDA0u;
    static constexpr ::std::uintptr_t kRva_get_StringValue = 0x3F0BD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleVariableStringProperty_TypeDefinitionIndex = 4059u;
#pragma pack(push, 1)
struct ConsoleVariableStringProperty {
    ::UnityEngine::ConsoleVariableProperty property; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F0BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLESTRINGPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLESTRINGPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_StringValue = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringValue { static constexpr ::std::uintptr_t rva = 0x3F0BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringValue"; using Fn = Fn_get_StringValue; };
    ::System::String* get_StringValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONSOLEVARIABLESTRINGPROPERTY_GET_STRINGVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONSOLEVARIABLESTRINGPROPERTY_GET_STRINGVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleVariableStringProperty) == 0x10, "ConsoleVariableStringProperty size mismatch");
static_assert(offsetof(ConsoleVariableStringProperty, property) == 0x0, "ConsoleVariableStringProperty.property offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
