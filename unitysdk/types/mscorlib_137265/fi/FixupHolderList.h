#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D2390)
#define SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2D23E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_ADD_OFFSET UNITYSDK_OFFSET(0x1E2D2430)
#define SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_ENLARGEARRAY_OFFSET UNITYSDK_OFFSET(0x1E2D2550)

namespace System::Runtime::Serialization {
namespace offsets {
struct FixupHolderList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1112u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_values = 0x10u;
    static constexpr ::std::size_t kField_m_count = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D2390u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2D23E0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x1E2D2430u;
    static constexpr int kSlot_Add = 4;
    static constexpr ::std::uintptr_t kRva_EnlargeArray = 0x1E2D2550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixupHolderList_TypeDefinitionIndex = 1112u;
#pragma pack(push, 1)
class FixupHolderList : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Runtime::Serialization::FixupHolder*>* m_values; // 0x10
    ::System::Int32 m_count; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2D23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::Runtime::Serialization::FixupHolder*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x1E2D2430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::Runtime::Serialization::FixupHolder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::FixupHolder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Add(::System::Runtime::Serialization::FixupHolder* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EnlargeArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnlargeArray { static constexpr ::std::uintptr_t rva = 0x1E2D2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnlargeArray"; using Fn = Fn_EnlargeArray; };
    ::System::Void EnlargeArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_ENLARGEARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FIXUPHOLDERLIST_ENLARGEARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixupHolderList) == 0x20, "FixupHolderList size mismatch");
static_assert(offsetof(FixupHolderList, m_values) == 0x10, "FixupHolderList.m_values offset mismatch");
static_assert(offsetof(FixupHolderList, m_count) == 0x18, "FixupHolderList.m_count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
