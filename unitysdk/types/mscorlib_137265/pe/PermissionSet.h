#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/pe/PermissionState.h"

#define SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0AFEB0)
#define SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0AFFB0)
#define SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E0B12B0)
#define SYSTEM_SECURITY_PERMISSIONSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0B25B0)
#define SYSTEM_SECURITY_PERMISSIONSET_COPYTO_OFFSET UNITYSDK_OFFSET(0x1E0B1380)
#define SYSTEM_SECURITY_PERMISSIONSET_DEMAND_OFFSET UNITYSDK_OFFSET(0x1E0B15D0)
#define SYSTEM_SECURITY_PERMISSIONSET_CASONLYDEMAND_OFFSET UNITYSDK_OFFSET(0x1E0B1FD0)
#define SYSTEM_SECURITY_PERMISSIONSET_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E0B2070)
#define SYSTEM_SECURITY_PERMISSIONSET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x1E0B19E0)
#define SYSTEM_SECURITY_PERMISSIONSET_ISUNRESTRICTED_OFFSET UNITYSDK_OFFSET(0x1E0B1FB0)
#define SYSTEM_SECURITY_PERMISSIONSET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E0B2190)
#define SYSTEM_SECURITY_PERMISSIONSET_TOXML_OFFSET UNITYSDK_OFFSET(0x1E0B0190)
#define SYSTEM_SECURITY_PERMISSIONSET_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E0B2470)
#define SYSTEM_SECURITY_PERMISSIONSET_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1E0B2500)
#define SYSTEM_SECURITY_PERMISSIONSET_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1E0B2590)
#define SYSTEM_SECURITY_PERMISSIONSET_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E0B25A0)
#define SYSTEM_SECURITY_PERMISSIONSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E0B0AF0)
#define SYSTEM_SECURITY_PERMISSIONSET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0B1180)

namespace System::Security {
namespace offsets {
struct PermissionSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 946u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_list = 0x10u;
    static constexpr ::std::size_t kField__policyLevel = 0x18u;
    static constexpr ::std::size_t kField__ignored = 0x20u;
    static constexpr ::std::size_t kField__declsec = 0x28u;
    static constexpr ::std::size_t kField__readOnly = 0x29u;
    static constexpr ::std::size_t kField_state = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_psUnrestricted = 0x24A00u;
    static constexpr ::std::uint32_t kStatic_action = 0x24A08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0AFEB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0AFFB0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E0B12B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0B25B0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1E0B1380u;
    static constexpr int kSlot_CopyTo = 11;
    static constexpr ::std::uintptr_t kRva_Demand = 0x1E0B15D0u;
    static constexpr int kSlot_Demand = 12;
    static constexpr ::std::uintptr_t kRva_CasOnlyDemand = 0x1E0B1FD0u;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1E0B2070u;
    static constexpr int kSlot_GetEnumerator = 9;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0x1E0B19E0u;
    static constexpr ::std::uintptr_t kRva_IsUnrestricted = 0x1E0B1FB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E0B2190u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToXml = 0x1E0B0190u;
    static constexpr int kSlot_ToXml = 13;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E0B2470u;
    static constexpr int kSlot_get_Count = 14;
    static constexpr ::std::uintptr_t kRva_get_IsSynchronized = 0x1E0B2500u;
    static constexpr int kSlot_get_IsSynchronized = 15;
    static constexpr ::std::uintptr_t kRva_get_SyncRoot = 0x1E0B2590u;
    static constexpr int kSlot_get_SyncRoot = 16;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x1E0B25A0u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 10;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E0B0AF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0B1180u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PermissionSet_TypeDefinitionIndex = 946u;
#pragma pack(push, 1)
class PermissionSet : public ::Il2CppObject {
public:
    ::System::Collections::ArrayList* list; // 0x10
    ::System::Security::Policy::PolicyLevel* _policyLevel; // 0x18
    ::Il2CppArray<::System::Boolean>* _ignored; // 0x20
    ::System::Boolean _declsec; // 0x28
    ::System::Boolean _readOnly; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Security::Permissions::PermissionState state; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_psUnrestricted() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(PermissionSet_TypeDefinitionIndex, 0x24A00u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_action() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(PermissionSet_TypeDefinitionIndex, 0x24A08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0AFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Security::Permissions::PermissionState, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0AFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Security::Permissions::PermissionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Permissions::PermissionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Security::IPermission*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E0B12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Security::IPermission* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::IPermission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0B25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1E0B1380u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_COPYTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::System::Array* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_Demand = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Demand { static constexpr ::std::uintptr_t rva = 0x1E0B15D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Demand"; using Fn = Fn_Demand; };
    ::System::Void Demand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_DEMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_DEMAND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Demand() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CasOnlyDemand = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CasOnlyDemand { static constexpr ::std::uintptr_t rva = 0x1E0B1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CasOnlyDemand"; using Fn = Fn_CasOnlyDemand; };
    ::System::Void CasOnlyDemand(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_CASONLYDEMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_CASONLYDEMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEnumerator = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1E0B2070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::System::Collections::IEnumerator* GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0x1E0B19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnrestricted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnrestricted { static constexpr ::std::uintptr_t rva = 0x1E0B1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnrestricted"; using Fn = Fn_IsUnrestricted; };
    ::System::Boolean IsUnrestricted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_ISUNRESTRICTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_ISUNRESTRICTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E0B2190u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToXml = ::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*);
    struct Hook_ToXml { static constexpr ::std::uintptr_t rva = 0x1E0B0190u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ToXml"; using Fn = Fn_ToXml; };
    ::System::Security::SecurityElement* ToXml(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_TOXML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecurityElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_TOXML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::SecurityElement* CallVirtual_ToXml() {
        return ::unitysdk::invoke_virtual<::System::Security::SecurityElement*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E0B2470u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsSynchronized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSynchronized { static constexpr ::std::uintptr_t rva = 0x1E0B2500u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsSynchronized"; using Fn = Fn_get_IsSynchronized; };
    ::System::Boolean get_IsSynchronized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_GET_ISSYNCHRONIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_GET_ISSYNCHRONIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSynchronized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_SyncRoot = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncRoot { static constexpr ::std::uintptr_t rva = 0x1E0B2590u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_SyncRoot"; using Fn = Fn_get_SyncRoot; };
    ::Il2CppObject* get_SyncRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_GET_SYNCROOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_GET_SYNCROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SyncRoot() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E0B25A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E0B0AF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0B1180u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PERMISSIONSET_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PERMISSIONSET_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PermissionSet) == 0x30, "PermissionSet size mismatch");
static_assert(offsetof(PermissionSet, list) == 0x10, "PermissionSet.list offset mismatch");
static_assert(offsetof(PermissionSet, _policyLevel) == 0x18, "PermissionSet._policyLevel offset mismatch");
static_assert(offsetof(PermissionSet, _ignored) == 0x20, "PermissionSet._ignored offset mismatch");
static_assert(offsetof(PermissionSet, _declsec) == 0x28, "PermissionSet._declsec offset mismatch");
static_assert(offsetof(PermissionSet, _readOnly) == 0x29, "PermissionSet._readOnly offset mismatch");
static_assert(offsetof(PermissionSet, state) == 0x2C, "PermissionSet.state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
