#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2FC570)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2FC5C0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_ADD_OFFSET UNITYSDK_OFFSET(0x1E2FC610)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GETFIXUPENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1E2FC760)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_ENLARGEARRAY_OFFSET UNITYSDK_OFFSET(0x1E2FC6E0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E2FC7F0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E2FC800)

namespace System::Runtime::Serialization {
namespace offsets {
struct ObjectHolderList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1114u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_values = 0x10u;
    static constexpr ::std::size_t kField_m_count = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2FC570u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2FC5C0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E2FC610u;
    static constexpr int kSlot_Add = 4;
    static constexpr ::std::uintptr_t kRva_GetFixupEnumerator = 0x1E2FC760u;
    static constexpr ::std::uintptr_t kRva_EnlargeArray = 0x1E2FC6E0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1E2FC7F0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E2FC800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectHolderList_TypeDefinitionIndex = 1114u;
#pragma pack(push, 1)
class ObjectHolderList : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Runtime::Serialization::ObjectHolder*>* m_values; // 0x10
    ::System::Int32 m_count; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2FC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2FC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E2FC610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::Runtime::Serialization::ObjectHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::Runtime::Serialization::ObjectHolder* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetFixupEnumerator = ::System::Runtime::Serialization::ObjectHolderListEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFixupEnumerator { static constexpr ::std::uintptr_t rva = 0x1E2FC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFixupEnumerator"; using Fn = Fn_GetFixupEnumerator; };
    ::System::Runtime::Serialization::ObjectHolderListEnumerator* GetFixupEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GETFIXUPENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ObjectHolderListEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GETFIXUPENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnlargeArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnlargeArray { static constexpr ::std::uintptr_t rva = 0x1E2FC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnlargeArray"; using Fn = Fn_EnlargeArray; };
    ::System::Void EnlargeArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_ENLARGEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_ENLARGEARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1E2FC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E2FC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLIST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectHolderList) == 0x20, "ObjectHolderList size mismatch");
static_assert(offsetof(ObjectHolderList, m_values) == 0x10, "ObjectHolderList.m_values offset mismatch");
static_assert(offsetof(ObjectHolderList, m_count) == 0x18, "ObjectHolderList.m_count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
