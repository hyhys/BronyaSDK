#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LOCALDATASTOREELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2403C0)
#define SYSTEM_LOCALDATASTOREELEMENT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E2403D0)
#define SYSTEM_LOCALDATASTOREELEMENT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E2403E0)
#define SYSTEM_LOCALDATASTOREELEMENT_GET_COOKIE_OFFSET UNITYSDK_OFFSET(0x1E2403F0)

namespace System {
namespace offsets {
struct LocalDataStoreElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 164u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_value = 0x10u;
    static constexpr ::std::size_t kField_m_cookie = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2403C0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E2403D0u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1E2403E0u;
    static constexpr ::std::uintptr_t kRva_get_Cookie = 0x1E2403F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalDataStoreElement_TypeDefinitionIndex = 164u;
#pragma pack(push, 1)
class LocalDataStoreElement : public ::Il2CppObject {
public:
    ::Il2CppObject* m_value; // 0x10
    ::System::Int64 m_cookie; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2403C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREELEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E2403D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Il2CppObject* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREELEMENT_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREELEMENT_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1E2403E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREELEMENT_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREELEMENT_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cookie = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cookie { static constexpr ::std::uintptr_t rva = 0x1E2403F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cookie"; using Fn = Fn_get_Cookie; };
    ::System::Int64 get_Cookie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LOCALDATASTOREELEMENT_GET_COOKIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LOCALDATASTOREELEMENT_GET_COOKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalDataStoreElement) == 0x20, "LocalDataStoreElement size mismatch");
static_assert(offsetof(LocalDataStoreElement, m_value) == 0x10, "LocalDataStoreElement.m_value offset mismatch");
static_assert(offsetof(LocalDataStoreElement, m_cookie) == 0x18, "LocalDataStoreElement.m_cookie offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
