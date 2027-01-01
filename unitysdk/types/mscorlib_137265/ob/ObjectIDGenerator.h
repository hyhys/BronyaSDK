#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2FC940)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2FD1F0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_FINDELEMENT_OFFSET UNITYSDK_OFFSET(0x1E2FCA10)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_GETID_OFFSET UNITYSDK_OFFSET(0x1E2FCAB0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_HASID_OFFSET UNITYSDK_OFFSET(0x1E2FD090)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_REHASH_OFFSET UNITYSDK_OFFSET(0x1E2FCCB0)

namespace System::Runtime::Serialization {
namespace offsets {
struct ObjectIDGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1108u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ids = 0x10u;
    static constexpr ::std::size_t kField_m_objs = 0x18u;
    static constexpr ::std::size_t kField_m_currentCount = 0x20u;
    static constexpr ::std::size_t kField_m_currentSize = 0x24u;
    static constexpr ::std::uint32_t kStatic_sizes = 0x1F9A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2FC940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2FD1F0u;
    static constexpr ::std::uintptr_t kRva_FindElement = 0x1E2FCA10u;
    static constexpr ::std::uintptr_t kRva_GetId = 0x1E2FCAB0u;
    static constexpr int kSlot_GetId = 4;
    static constexpr ::std::uintptr_t kRva_HasId = 0x1E2FD090u;
    static constexpr int kSlot_HasId = 5;
    static constexpr ::std::uintptr_t kRva_Rehash = 0x1E2FCCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectIDGenerator_TypeDefinitionIndex = 1108u;
#pragma pack(push, 1)
class ObjectIDGenerator : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int64>* m_ids; // 0x10
    ::Il2CppArray<::Il2CppObject*>* m_objs; // 0x18
    ::System::Int32 m_currentCount; // 0x20
    ::System::Int32 m_currentSize; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_sizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectIDGenerator_TypeDefinitionIndex, 0x1F9A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2FC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2FD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FindElement = ::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_FindElement { static constexpr ::std::uintptr_t rva = 0x1E2FCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindElement"; using Fn = Fn_FindElement; };
    ::System::Int32 FindElement(::Il2CppObject* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_FINDELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_FINDELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetId = ::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetId { static constexpr ::std::uintptr_t rva = 0x1E2FCAB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetId"; using Fn = Fn_GetId; };
    ::System::Int64 GetId(::Il2CppObject* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_GETID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_GetId(::Il2CppObject* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HasId = ::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_HasId { static constexpr ::std::uintptr_t rva = 0x1E2FD090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HasId"; using Fn = Fn_HasId; };
    ::System::Int64 HasId(::Il2CppObject* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_HASID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_HASID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int64 CallVirtual_HasId(::Il2CppObject* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Rehash = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Rehash { static constexpr ::std::uintptr_t rva = 0x1E2FCCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rehash"; using Fn = Fn_Rehash; };
    ::System::Void Rehash(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_REHASH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTIDGENERATOR_REHASH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectIDGenerator) == 0x28, "ObjectIDGenerator size mismatch");
static_assert(offsetof(ObjectIDGenerator, m_ids) == 0x10, "ObjectIDGenerator.m_ids offset mismatch");
static_assert(offsetof(ObjectIDGenerator, m_objs) == 0x18, "ObjectIDGenerator.m_objs offset mismatch");
static_assert(offsetof(ObjectIDGenerator, m_currentCount) == 0x20, "ObjectIDGenerator.m_currentCount offset mismatch");
static_assert(offsetof(ObjectIDGenerator, m_currentSize) == 0x24, "ObjectIDGenerator.m_currentSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
