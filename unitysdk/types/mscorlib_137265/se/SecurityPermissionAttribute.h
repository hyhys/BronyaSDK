#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CodeAccessSecurityAttribute.h"
#include "unitysdk/types/mscorlib_137265/se/SecurityPermissionFlag.h"

#define SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSIONATTRIBUTE_SET_SKIPVERIFICATION_OFFSET UNITYSDK_OFFSET(0x1E0B2910)
#define SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSIONATTRIBUTE_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1E0B2920)

namespace System::Security::Permissions {
namespace offsets {
struct SecurityPermissionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 968u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flags = 0x18u;
    static constexpr ::std::uintptr_t kRva_set_SkipVerification = 0x1E0B2910u;
    static constexpr ::std::uintptr_t kRva_set_Flags = 0x1E0B2920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityPermissionAttribute_TypeDefinitionIndex = 968u;
#pragma pack(push, 1)
class SecurityPermissionAttribute : public ::System::Security::Permissions::CodeAccessSecurityAttribute {
public:
    ::System::Security::Permissions::SecurityPermissionFlag m_Flags; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_SkipVerification = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SkipVerification { static constexpr ::std::uintptr_t rva = 0x1E0B2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkipVerification"; using Fn = Fn_set_SkipVerification; };
    ::System::Void set_SkipVerification(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSIONATTRIBUTE_SET_SKIPVERIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSIONATTRIBUTE_SET_SKIPVERIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Flags = ::System::Void (*)(void*, ::System::Security::Permissions::SecurityPermissionFlag, const ::MethodInfo*);
    struct Hook_set_Flags { static constexpr ::std::uintptr_t rva = 0x1E0B2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Flags"; using Fn = Fn_set_Flags; };
    ::System::Void set_Flags(::System::Security::Permissions::SecurityPermissionFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSIONATTRIBUTE_SET_FLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Permissions::SecurityPermissionFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSIONATTRIBUTE_SET_FLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityPermissionAttribute) == 0x20, "SecurityPermissionAttribute size mismatch");
static_assert(offsetof(SecurityPermissionAttribute, m_Flags) == 0x18, "SecurityPermissionAttribute.m_Flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Permissions
