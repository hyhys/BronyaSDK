#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/cl/ClaimsPrincipal.h"

#define SYSTEM_SECURITY_PRINCIPAL_GENERICPRINCIPAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B3C30)

namespace System::Security::Principal {
namespace offsets {
struct GenericPrincipal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 984u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_identity = 0x30u;
    static constexpr ::std::size_t kField_m_roles = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B3C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericPrincipal_TypeDefinitionIndex = 984u;
#pragma pack(push, 1)
class GenericPrincipal : public ::System::Security::Claims::ClaimsPrincipal {
public:
    ::System::Security::Principal::IIdentity* m_identity; // 0x30
    ::Il2CppArray<::System::String*>* m_roles; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Principal::IIdentity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Principal::IIdentity* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_GENERICPRINCIPAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Principal::IIdentity*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_GENERICPRINCIPAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericPrincipal) == 0x40, "GenericPrincipal size mismatch");
static_assert(offsetof(GenericPrincipal, m_identity) == 0x30, "GenericPrincipal.m_identity offset mismatch");
static_assert(offsetof(GenericPrincipal, m_roles) == 0x38, "GenericPrincipal.m_roles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Principal
