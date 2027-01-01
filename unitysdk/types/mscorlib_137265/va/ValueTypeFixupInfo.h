#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2FAE40)
#define SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_CONTAINERID_OFFSET UNITYSDK_OFFSET(0x1E3071E0)
#define SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_PARENTFIELD_OFFSET UNITYSDK_OFFSET(0x1E3071F0)
#define SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_PARENTINDEX_OFFSET UNITYSDK_OFFSET(0x1E307200)

namespace System::Runtime::Serialization {
namespace offsets {
struct ValueTypeFixupInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1139u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_parentIndex = 0x10u;
    static constexpr ::std::size_t kField_m_parentField = 0x18u;
    static constexpr ::std::size_t kField_m_containerID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2FAE40u;
    static constexpr ::std::uintptr_t kRva_get_ContainerID = 0x1E3071E0u;
    static constexpr ::std::uintptr_t kRva_get_ParentField = 0x1E3071F0u;
    static constexpr ::std::uintptr_t kRva_get_ParentIndex = 0x1E307200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueTypeFixupInfo_TypeDefinitionIndex = 1139u;
#pragma pack(push, 1)
class ValueTypeFixupInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* m_parentIndex; // 0x10
    ::System::Reflection::FieldInfo* m_parentField; // 0x18
    ::System::Int64 m_containerID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::System::Reflection::FieldInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2FAE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::System::Reflection::FieldInfo* a2, ::Il2CppArray<::System::Int32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Reflection::FieldInfo*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ContainerID = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerID { static constexpr ::std::uintptr_t rva = 0x1E3071E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerID"; using Fn = Fn_get_ContainerID; };
    ::System::Int64 get_ContainerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_CONTAINERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_CONTAINERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentField = ::System::Reflection::FieldInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentField { static constexpr ::std::uintptr_t rva = 0x1E3071F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentField"; using Fn = Fn_get_ParentField; };
    ::System::Reflection::FieldInfo* get_ParentField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_PARENTFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_PARENTFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentIndex = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentIndex { static constexpr ::std::uintptr_t rva = 0x1E307200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentIndex"; using Fn = Fn_get_ParentIndex; };
    ::Il2CppArray<::System::Int32>* get_ParentIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_PARENTINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_VALUETYPEFIXUPINFO_GET_PARENTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueTypeFixupInfo) == 0x28, "ValueTypeFixupInfo size mismatch");
static_assert(offsetof(ValueTypeFixupInfo, m_parentIndex) == 0x10, "ValueTypeFixupInfo.m_parentIndex offset mismatch");
static_assert(offsetof(ValueTypeFixupInfo, m_parentField) == 0x18, "ValueTypeFixupInfo.m_parentField offset mismatch");
static_assert(offsetof(ValueTypeFixupInfo, m_containerID) == 0x20, "ValueTypeFixupInfo.m_containerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
