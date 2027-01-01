#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_REFLECTION_EMIT_CUSTOMATTRIBUTEBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E262670)
#define SYSTEM_REFLECTION_EMIT_CUSTOMATTRIBUTEBUILDER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2626C0)

namespace System::Reflection::Emit {
namespace offsets {
struct CustomAttributeBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 642u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E262670u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2626C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAttributeBuilder_TypeDefinitionIndex = 642u;
#pragma pack(push, 1)
class CustomAttributeBuilder : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E262670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::ConstructorInfo* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CUSTOMATTRIBUTEBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CUSTOMATTRIBUTEBUILDER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2626C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Reflection::ConstructorInfo* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::Il2CppArray<::System::Reflection::PropertyInfo*>* a3, ::Il2CppArray<::Il2CppObject*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_CUSTOMATTRIBUTEBUILDER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::ConstructorInfo*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_CUSTOMATTRIBUTEBUILDER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAttributeBuilder) == 0x10, "CustomAttributeBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
