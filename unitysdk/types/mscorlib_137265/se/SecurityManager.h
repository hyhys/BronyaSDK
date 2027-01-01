#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_SECURITYMANAGER_GET_SECURITYENABLED_OFFSET UNITYSDK_OFFSET(0x1E0B1FC0)
#define SYSTEM_SECURITY_SECURITYMANAGER_CHECKELEVATEDPERMISSIONS_OFFSET UNITYSDK_OFFSET(0x1E0B9A90)
#define SYSTEM_SECURITY_SECURITYMANAGER_ENSUREELEVATEDPERMISSIONS_OFFSET UNITYSDK_OFFSET(0x1E0B9AA0)

namespace System::Security {
namespace offsets {
struct SecurityManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 953u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_SecurityEnabled = 0x1E0B1FC0u;
    static constexpr ::std::uintptr_t kRva_CheckElevatedPermissions = 0x1E0B9A90u;
    static constexpr ::std::uintptr_t kRva_EnsureElevatedPermissions = 0x1E0B9AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityManager_TypeDefinitionIndex = 953u;
#pragma pack(push, 1)
class SecurityManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_SecurityEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SecurityEnabled { static constexpr ::std::uintptr_t rva = 0x1E0B1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecurityEnabled"; using Fn = Fn_get_SecurityEnabled; };
    static ::System::Boolean get_SecurityEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYMANAGER_GET_SECURITYENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYMANAGER_GET_SECURITYENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckElevatedPermissions = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckElevatedPermissions { static constexpr ::std::uintptr_t rva = 0x1E0B9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckElevatedPermissions"; using Fn = Fn_CheckElevatedPermissions; };
    static ::System::Boolean CheckElevatedPermissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYMANAGER_CHECKELEVATEDPERMISSIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYMANAGER_CHECKELEVATEDPERMISSIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnsureElevatedPermissions = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EnsureElevatedPermissions { static constexpr ::std::uintptr_t rva = 0x1E0B9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureElevatedPermissions"; using Fn = Fn_EnsureElevatedPermissions; };
    static ::System::Void EnsureElevatedPermissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURITYMANAGER_ENSUREELEVATEDPERMISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURITYMANAGER_ENSUREELEVATEDPERMISSIONS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityManager) == 0x10, "SecurityManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
