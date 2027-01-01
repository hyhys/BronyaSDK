#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CodeAccessPermission.h"
#include "unitysdk/types/mscorlib_137265/se/SecurityPermissionFlag.h"

#define SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B2710)
#define SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISUNRESTRICTED_OFFSET UNITYSDK_OFFSET(0x1E0B2740)
#define SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISSUBSETOF_OFFSET UNITYSDK_OFFSET(0x1E0B2100)
#define SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_TOXML_OFFSET UNITYSDK_OFFSET(0x1E0B27D0)
#define SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1E0B27C0)
#define SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_CAST_OFFSET UNITYSDK_OFFSET(0x1E0B2750)

namespace System::Security::Permissions {
namespace offsets {
struct SecurityPermission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 967u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flags = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B2710u;
    static constexpr ::std::uintptr_t kRva_IsUnrestricted = 0x1E0B2740u;
    static constexpr int kSlot_IsUnrestricted = 10;
    static constexpr ::std::uintptr_t kRva_IsSubsetOf = 0x1E0B2100u;
    static constexpr int kSlot_IsSubsetOf = 8;
    static constexpr ::std::uintptr_t kRva_ToXml = 0x1E0B27D0u;
    static constexpr int kSlot_ToXml = 9;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0x1E0B27C0u;
    static constexpr ::std::uintptr_t kRva_Cast = 0x1E0B2750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityPermission_TypeDefinitionIndex = 967u;
#pragma pack(push, 1)
class SecurityPermission : public ::System::Security::CodeAccessPermission {
public:
    ::System::Security::Permissions::SecurityPermissionFlag flags; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Permissions::PermissionState, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Permissions::PermissionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Permissions::PermissionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsUnrestricted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnrestricted { static constexpr ::std::uintptr_t rva = 0x1E0B2740u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsUnrestricted"; using Fn = Fn_IsUnrestricted; };
    ::System::Boolean IsUnrestricted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISUNRESTRICTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISUNRESTRICTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsUnrestricted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsSubsetOf = ::System::Boolean (*)(void*, ::System::Security::IPermission*, const ::MethodInfo*);
    struct Hook_IsSubsetOf { static constexpr ::std::uintptr_t rva = 0x1E0B2100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsSubsetOf"; using Fn = Fn_IsSubsetOf; };
    ::System::Boolean IsSubsetOf(::System::Security::IPermission* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISSUBSETOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Security::IPermission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISSUBSETOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSubsetOf(::System::Security::IPermission* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ToXml = ::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*);
    struct Hook_ToXml { static constexpr ::std::uintptr_t rva = 0x1E0B27D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ToXml"; using Fn = Fn_ToXml; };
    ::System::Security::SecurityElement* ToXml(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_TOXML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_TOXML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::SecurityElement* CallVirtual_ToXml() {
        return ::unitysdk::invoke_virtual<::System::Security::SecurityElement*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0x1E0B27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cast = ::System::Security::Permissions::SecurityPermission* (*)(void*, ::System::Security::IPermission*, const ::MethodInfo*);
    struct Hook_Cast { static constexpr ::std::uintptr_t rva = 0x1E0B2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cast"; using Fn = Fn_Cast; };
    ::System::Security::Permissions::SecurityPermission* Cast(::System::Security::IPermission* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_CAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Permissions::SecurityPermission* (*)(void*, ::System::Security::IPermission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONS_SECURITYPERMISSION_CAST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityPermission) == 0x18, "SecurityPermission size mismatch");
static_assert(offsetof(SecurityPermission, flags) == 0x10, "SecurityPermission.flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Permissions
