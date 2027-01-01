#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2DF2E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2DF320)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CLONE_OFFSET UNITYSDK_OFFSET(0x1E2DF3E0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E2DF430)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x1E2DF480)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_INCREASECAPACITY_OFFSET UNITYSDK_OFFSET(0x1E2DF520)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct IntSizedArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1195u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_negObjects = 0x10u;
    static constexpr ::std::size_t kField_objects = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2DF2E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2DF320u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E2DF3E0u;
    static constexpr int kSlot_Clone = 4;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1E2DF430u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x1E2DF480u;
    static constexpr ::std::uintptr_t kRva_IncreaseCapacity = 0x1E2DF520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntSizedArray_TypeDefinitionIndex = 1195u;
#pragma pack(push, 1)
class IntSizedArray : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* negObjects; // 0x10
    ::Il2CppArray<::System::Int32>* objects; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2DF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::IntSizedArray*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2DF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::Formatters::Binary::IntSizedArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::IntSizedArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E2DF3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Item = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1E2DF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Int32 get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x1E2DF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IncreaseCapacity = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IncreaseCapacity { static constexpr ::std::uintptr_t rva = 0x1E2DF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseCapacity"; using Fn = Fn_IncreaseCapacity; };
    ::System::Void IncreaseCapacity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_INCREASECAPACITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_INTSIZEDARRAY_INCREASECAPACITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntSizedArray) == 0x20, "IntSizedArray size mismatch");
static_assert(offsetof(IntSizedArray, negObjects) == 0x10, "IntSizedArray.negObjects offset mismatch");
static_assert(offsetof(IntSizedArray, objects) == 0x18, "IntSizedArray.objects offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
