#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_TYPELOADEXCEPTIONHOLDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3071C0)
#define SYSTEM_RUNTIME_SERIALIZATION_TYPELOADEXCEPTIONHOLDER_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E3071D0)

namespace System::Runtime::Serialization {
namespace offsets {
struct TypeLoadExceptionHolder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1116u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_typeName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3071C0u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E3071D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeLoadExceptionHolder_TypeDefinitionIndex = 1116u;
#pragma pack(push, 1)
class TypeLoadExceptionHolder : public ::Il2CppObject {
public:
    ::System::String* m_typeName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3071C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_TYPELOADEXCEPTIONHOLDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_TYPELOADEXCEPTIONHOLDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E3071D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_TYPELOADEXCEPTIONHOLDER_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_TYPELOADEXCEPTIONHOLDER_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeLoadExceptionHolder) == 0x18, "TypeLoadExceptionHolder size mismatch");
static_assert(offsetof(TypeLoadExceptionHolder, m_typeName) == 0x10, "TypeLoadExceptionHolder.m_typeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
