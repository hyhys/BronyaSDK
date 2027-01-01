#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2FC7C0)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E2FC810)
#define SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E2FC900)

namespace System::Runtime::Serialization {
namespace offsets {
struct ObjectHolderListEnumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1115u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_list = 0x10u;
    static constexpr ::std::size_t kField_m_startingVersion = 0x18u;
    static constexpr ::std::size_t kField_m_currPos = 0x1Cu;
    static constexpr ::std::size_t kField_m_isFixupEnumerator = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2FC7C0u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E2FC810u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1E2FC900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectHolderListEnumerator_TypeDefinitionIndex = 1115u;
#pragma pack(push, 1)
class ObjectHolderListEnumerator : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::ObjectHolderList* m_list; // 0x10
    ::System::Int32 m_startingVersion; // 0x18
    ::System::Int32 m_currPos; // 0x1C
    ::System::Boolean m_isFixupEnumerator; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolderList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2FC7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::ObjectHolderList* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::ObjectHolderList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E2FC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Current = ::System::Runtime::Serialization::ObjectHolder* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1E2FC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::System::Runtime::Serialization::ObjectHolder* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ObjectHolder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_OBJECTHOLDERLISTENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectHolderListEnumerator) == 0x28, "ObjectHolderListEnumerator size mismatch");
static_assert(offsetof(ObjectHolderListEnumerator, m_list) == 0x10, "ObjectHolderListEnumerator.m_list offset mismatch");
static_assert(offsetof(ObjectHolderListEnumerator, m_startingVersion) == 0x18, "ObjectHolderListEnumerator.m_startingVersion offset mismatch");
static_assert(offsetof(ObjectHolderListEnumerator, m_currPos) == 0x1C, "ObjectHolderListEnumerator.m_currPos offset mismatch");
static_assert(offsetof(ObjectHolderListEnumerator, m_isFixupEnumerator) == 0x20, "ObjectHolderListEnumerator.m_isFixupEnumerator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
