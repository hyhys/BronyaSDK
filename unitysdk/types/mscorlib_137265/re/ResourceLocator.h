#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RESOURCES_RESOURCELOCATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x316A7C0)
#define SYSTEM_RESOURCES_RESOURCELOCATOR_GET_DATAPOSITION_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define SYSTEM_RESOURCES_RESOURCELOCATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_RESOURCES_RESOURCELOCATOR_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_RESOURCES_RESOURCELOCATOR_CANCACHE_OFFSET UNITYSDK_OFFSET(0x1E27E3A0)

namespace System::Resources {
namespace offsets {
struct ResourceLocator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 529u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__value_ = 0x0u;
    static constexpr ::std::size_t kField__dataPos = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x316A7C0u;
    static constexpr ::std::uintptr_t kRva_get_DataPosition = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_CanCache = 0x1E27E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceLocator_TypeDefinitionIndex = 529u;
#pragma pack(push, 1)
struct ResourceLocator {
    ::Il2CppObject* _value_; // 0x0
    ::System::Int32 _dataPos; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x316A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCELOCATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCELOCATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_DataPosition = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataPosition { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataPosition"; using Fn = Fn_get_DataPosition; };
    ::System::Int32 get_DataPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCELOCATOR_GET_DATAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCELOCATOR_GET_DATAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCELOCATOR_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCELOCATOR_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCELOCATOR_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCELOCATOR_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanCache = ::System::Boolean (*)(::System::Resources::ResourceTypeCode, const ::MethodInfo*);
    struct Hook_CanCache { static constexpr ::std::uintptr_t rva = 0x1E27E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCache"; using Fn = Fn_CanCache; };
    static ::System::Boolean CanCache(::System::Resources::ResourceTypeCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_RESOURCELOCATOR_CANCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Resources::ResourceTypeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_RESOURCELOCATOR_CANCACHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceLocator) == 0x10, "ResourceLocator size mismatch");
static_assert(offsetof(ResourceLocator, _value_) == 0x0, "ResourceLocator._value_ offset mismatch");
static_assert(offsetof(ResourceLocator, _dataPos) == 0x8, "ResourceLocator._dataPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
