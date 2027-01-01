#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITYUTILS_DEMANDREFLECTIONACCESS_OFFSET UNITYSDK_OFFSET(0x21261010)
#define SYSTEM_SECURITYUTILS_HASREFLECTIONPERMISSION_OFFSET UNITYSDK_OFFSET(0x21261020)
#define SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x21261030)
#define SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0x212610A0)
#define SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_OFFSET UNITYSDK_OFFSET(0x21261120)
#define SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_OFFSET_2 UNITYSDK_OFFSET(0x212611B0)

namespace System {
namespace offsets {
struct SecurityUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DemandReflectionAccess = 0x21261010u;
    static constexpr ::std::uintptr_t kRva_HasReflectionPermission = 0x21261020u;
    static constexpr ::std::uintptr_t kRva_SecureCreateInstance = 0x21261030u;
    static constexpr ::std::uintptr_t kRva_SecureCreateInstance_2 = 0x212610A0u;
    static constexpr ::std::uintptr_t kRva_SecureConstructorInvoke = 0x21261120u;
    static constexpr ::std::uintptr_t kRva_SecureConstructorInvoke_2 = 0x212611B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityUtils_TypeDefinitionIndex = 2458u;
#pragma pack(push, 1)
class SecurityUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DemandReflectionAccess = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_DemandReflectionAccess { static constexpr ::std::uintptr_t rva = 0x21261010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DemandReflectionAccess"; using Fn = Fn_DemandReflectionAccess; };
    static ::System::Void DemandReflectionAccess(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITYUTILS_DEMANDREFLECTIONACCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITYUTILS_DEMANDREFLECTIONACCESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasReflectionPermission = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_HasReflectionPermission { static constexpr ::std::uintptr_t rva = 0x21261020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReflectionPermission"; using Fn = Fn_HasReflectionPermission; };
    static ::System::Boolean HasReflectionPermission(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITYUTILS_HASREFLECTIONPERMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITYUTILS_HASREFLECTIONPERMISSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SecureCreateInstance = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_SecureCreateInstance { static constexpr ::std::uintptr_t rva = 0x21261030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SecureCreateInstance"; using Fn = Fn_SecureCreateInstance; };
    static ::Il2CppObject* SecureCreateInstance(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SecureCreateInstance_2 = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SecureCreateInstance_2 { static constexpr ::std::uintptr_t rva = 0x212610A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SecureCreateInstance"; using Fn = Fn_SecureCreateInstance_2; };
    static ::Il2CppObject* SecureCreateInstance_2(::System::Type* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITYUTILS_SECURECREATEINSTANCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SecureConstructorInvoke = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SecureConstructorInvoke { static constexpr ::std::uintptr_t rva = 0x21261120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SecureConstructorInvoke"; using Fn = Fn_SecureConstructorInvoke; };
    static ::Il2CppObject* SecureConstructorInvoke(::System::Type* a1, ::Il2CppArray<::System::Type*>* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SecureConstructorInvoke_2 = ::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_SecureConstructorInvoke_2 { static constexpr ::std::uintptr_t rva = 0x212611B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SecureConstructorInvoke"; using Fn = Fn_SecureConstructorInvoke_2; };
    static ::Il2CppObject* SecureConstructorInvoke_2(::System::Type* a1, ::Il2CppArray<::System::Type*>* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Boolean a4, ::System::Reflection::BindingFlags a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::Il2CppObject*>*, ::System::Boolean, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITYUTILS_SECURECONSTRUCTORINVOKE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityUtils) == 0x10, "SecurityUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
