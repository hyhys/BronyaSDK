#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B7140)
#define SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E0B94F0)
#define SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E0B9500)

namespace System::Security {
namespace offsets {
struct SecurityElement__SecurityAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 951u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__name = 0x10u;
    static constexpr ::std::size_t kField__value_ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B7140u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E0B94F0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E0B9500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityElement__SecurityAttribute_TypeDefinitionIndex = 951u;
#pragma pack(push, 1)
class SecurityElement__SecurityAttribute : public ::Il2CppObject {
public:
    ::System::String* _name; // 0x10
    ::System::String* _value_; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B7140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E0B94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E0B9500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYELEMENT_SECURITYATTRIBUTE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityElement__SecurityAttribute) == 0x20, "SecurityElement__SecurityAttribute size mismatch");
static_assert(offsetof(SecurityElement__SecurityAttribute, _name) == 0x10, "SecurityElement__SecurityAttribute._name offset mismatch");
static_assert(offsetof(SecurityElement__SecurityAttribute, _value_) == 0x18, "SecurityElement__SecurityAttribute._value_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
