#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CODEACCESSPERMISSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31CE20)
#define SYSTEM_SECURITY_CODEACCESSPERMISSION_DEMAND_OFFSET UNITYSDK_OFFSET(0x1E31CE30)
#define SYSTEM_SECURITY_CODEACCESSPERMISSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E31CE60)
#define SYSTEM_SECURITY_CODEACCESSPERMISSION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E31CFF0)
#define SYSTEM_SECURITY_CODEACCESSPERMISSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E31D000)
#define SYSTEM_SECURITY_CODEACCESSPERMISSION_ELEMENT_OFFSET UNITYSDK_OFFSET(0x1E31D030)
#define SYSTEM_SECURITY_CODEACCESSPERMISSION_CHECKPERMISSIONSTATE_OFFSET UNITYSDK_OFFSET(0x1E31D230)
#define SYSTEM_SECURITY_CODEACCESSPERMISSION_THROWINVALIDPERMISSION_OFFSET UNITYSDK_OFFSET(0x1E31D2C0)
#define SYSTEM_SECURITY_CODEACCESSPERMISSION_SYSTEM_SECURITY_IPERMISSION_DEMAND_OFFSET UNITYSDK_OFFSET(0x1E31D350)

namespace System::Security {
namespace offsets {
struct CodeAccessPermission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 942u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31CE20u;
    static constexpr ::std::uintptr_t kRva_Demand = 0x1E31CE30u;
    static constexpr int kSlot_Demand = 7;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E31CE60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E31CFF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr int kSlot_IsSubsetOf = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E31D000u;
    static constexpr int kSlot_ToString = 3;
    static constexpr int kSlot_ToXml = 6;
    static constexpr ::std::uintptr_t kRva_Element = 0x1E31D030u;
    static constexpr ::std::uintptr_t kRva_CheckPermissionState = 0x1E31D230u;
    static constexpr ::std::uintptr_t kRva_ThrowInvalidPermission = 0x1E31D2C0u;
    static constexpr ::std::uintptr_t kRva_System_Security_IPermission_Demand = 0x1E31D350u;
    static constexpr int kSlot_System_Security_IPermission_Demand = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodeAccessPermission_TypeDefinitionIndex = 942u;
#pragma pack(push, 1)
class CodeAccessPermission : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Demand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Demand { static constexpr ::std::uintptr_t rva = 0x1E31CE30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Demand"; using Fn = Fn_Demand; };
    ::System::Void Demand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_DEMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_DEMAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Demand() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E31CE60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E31CFF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    ::System::Boolean CallVirtual_IsSubsetOf(::System::Security::IPermission* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E31D000u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    ::System::Security::SecurityElement* CallVirtual_ToXml() {
        return ::unitysdk::invoke_virtual<::System::Security::SecurityElement*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Element = ::System::Security::SecurityElement* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Element { static constexpr ::std::uintptr_t rva = 0x1E31D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Element"; using Fn = Fn_Element; };
    ::System::Security::SecurityElement* Element(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_ELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_ELEMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckPermissionState = ::System::Security::Permissions::PermissionState (*)(::System::Security::Permissions::PermissionState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckPermissionState { static constexpr ::std::uintptr_t rva = 0x1E31D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPermissionState"; using Fn = Fn_CheckPermissionState; };
    static ::System::Security::Permissions::PermissionState CheckPermissionState(::System::Security::Permissions::PermissionState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_CHECKPERMISSIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Permissions::PermissionState (*)(::System::Security::Permissions::PermissionState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_CHECKPERMISSIONSTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowInvalidPermission = ::System::Void (*)(::System::Security::IPermission*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ThrowInvalidPermission { static constexpr ::std::uintptr_t rva = 0x1E31D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowInvalidPermission"; using Fn = Fn_ThrowInvalidPermission; };
    static ::System::Void ThrowInvalidPermission(::System::Security::IPermission* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_THROWINVALIDPERMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Security::IPermission*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_THROWINVALIDPERMISSION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_System_Security_IPermission_Demand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Security_IPermission_Demand { static constexpr ::std::uintptr_t rva = 0x1E31D350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Security.IPermission.Demand"; using Fn = Fn_System_Security_IPermission_Demand; };
    ::System::Void System_Security_IPermission_Demand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CODEACCESSPERMISSION_SYSTEM_SECURITY_IPERMISSION_DEMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CODEACCESSPERMISSION_SYSTEM_SECURITY_IPERMISSION_DEMAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Security_IPermission_Demand() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodeAccessPermission) == 0x10, "CodeAccessPermission size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
