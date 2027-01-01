#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_REFLECTION_ASSEMBLYCONFIGURATIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25CE40)
#define SYSTEM_REFLECTION_ASSEMBLYCONFIGURATIONATTRIBUTE_GET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0x1E25CE50)

namespace System::Reflection {
namespace offsets {
struct AssemblyConfigurationAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 546u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_configuration = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25CE40u;
    static constexpr ::std::uintptr_t kRva_get_Configuration = 0x1E25CE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssemblyConfigurationAttribute_TypeDefinitionIndex = 546u;
#pragma pack(push, 1)
class AssemblyConfigurationAttribute : public ::System::Attribute {
public:
    ::System::String* m_configuration; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYCONFIGURATIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYCONFIGURATIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Configuration = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Configuration { static constexpr ::std::uintptr_t rva = 0x1E25CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Configuration"; using Fn = Fn_get_Configuration; };
    ::System::String* get_Configuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_ASSEMBLYCONFIGURATIONATTRIBUTE_GET_CONFIGURATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_ASSEMBLYCONFIGURATIONATTRIBUTE_GET_CONFIGURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssemblyConfigurationAttribute) == 0x18, "AssemblyConfigurationAttribute size mismatch");
static_assert(offsetof(AssemblyConfigurationAttribute, m_configuration) == 0x10, "AssemblyConfigurationAttribute.m_configuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
