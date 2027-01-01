#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_HASH128_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define UNITYENGINE_HASH128_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F0CB00)
#define UNITYENGINE_HASH128_GET_U64_0_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_HASH128_GET_U64_1_OFFSET UNITYSDK_OFFSET(0x1D40)
#define UNITYENGINE_HASH128_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3F0CB20)
#define UNITYENGINE_HASH128_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0CB60)
#define UNITYENGINE_HASH128_INTERNAL_HASH128TOSTRING_OFFSET UNITYSDK_OFFSET(0x2159BAE0)
#define UNITYENGINE_HASH128_COMPUTE_OFFSET UNITYSDK_OFFSET(0x2159BB00)
#define UNITYENGINE_HASH128_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0CB80)
#define UNITYENGINE_HASH128_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0CC00)
#define UNITYENGINE_HASH128_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EA9780)
#define UNITYENGINE_HASH128_COMPARETO_OFFSET_2 UNITYSDK_OFFSET(0x3F0CC40)
#define UNITYENGINE_HASH128_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2159BBD0)
#define UNITYENGINE_HASH128_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x2159BA40)
#define UNITYENGINE_HASH128_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x2159BA60)
#define UNITYENGINE_HASH128_INTERNAL_HASH128TOSTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159BAF0)
#define UNITYENGINE_HASH128_COMPUTE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159BB40)

namespace UnityEngine {
namespace offsets {
struct Hash128_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_u32_0 = 0x0u;
    static constexpr ::std::size_t kField_m_u32_1 = 0x4u;
    static constexpr ::std::size_t kField_m_u32_2 = 0x8u;
    static constexpr ::std::size_t kField_m_u32_3 = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F0CB00u;
    static constexpr ::std::uintptr_t kRva_get_u64_0 = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_u64_1 = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3F0CB20u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0CB60u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Internal_Hash128ToString = 0x2159BAE0u;
    static constexpr ::std::uintptr_t kRva_Compute = 0x2159BB00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0CB80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0CC00u;
    static constexpr int kSlot_Equals_2 = 6;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EA9780u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_CompareTo_2 = 0x3F0CC40u;
    static constexpr int kSlot_CompareTo_2 = 4;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2159BBD0u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0x2159BA40u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0x2159BA60u;
    static constexpr ::std::uintptr_t kRva_Internal_Hash128ToString_Injected = 0x2159BAF0u;
    static constexpr ::std::uintptr_t kRva_Compute_Injected = 0x2159BB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Hash128_TypeDefinitionIndex = 4205u;
#pragma pack(push, 1)
struct Hash128 {
    ::System::UInt32 m_u32_0; // 0x0
    ::System::UInt32 m_u32_1; // 0x4
    ::System::UInt32 m_u32_2; // 0x8
    ::System::UInt32 m_u32_3; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F0CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u64_0 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u64_0 { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_u64_0"; using Fn = Fn_get_u64_0; };
    ::System::UInt64 get_u64_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_GET_U64_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_GET_U64_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u64_1 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u64_1 { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_u64_1"; using Fn = Fn_get_u64_1; };
    ::System::UInt64 get_u64_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_GET_U64_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_GET_U64_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::UnityEngine::Hash128, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3F0CB20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::UnityEngine::Hash128 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Hash128, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::UnityEngine::Hash128 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0CB60u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Internal_Hash128ToString = ::System::String* (*)(::UnityEngine::Hash128, const ::MethodInfo*);
    struct Hook_Internal_Hash128ToString { static constexpr ::std::uintptr_t rva = 0x2159BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Hash128ToString"; using Fn = Fn_Internal_Hash128ToString; };
    static ::System::String* Internal_Hash128ToString(::UnityEngine::Hash128 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_INTERNAL_HASH128TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Hash128, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_INTERNAL_HASH128TOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compute = ::UnityEngine::Hash128 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Compute { static constexpr ::std::uintptr_t rva = 0x2159BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute"; using Fn = Fn_Compute; };
    static ::UnityEngine::Hash128 Compute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_COMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Hash128 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_COMPUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0CB80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Hash128, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0CC00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Hash128 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Hash128, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Hash128 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EA9780u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_CompareTo_2 = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CompareTo_2 { static constexpr ::std::uintptr_t rva = 0x3F0CC40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo_2; };
    ::System::Int32 CompareTo_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_COMPARETO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_COMPARETO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Hash128, ::UnityEngine::Hash128, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2159BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Hash128 a1, ::UnityEngine::Hash128 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Hash128, ::UnityEngine::Hash128, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::UnityEngine::Hash128, ::UnityEngine::Hash128, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0x2159BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::UnityEngine::Hash128 a1, ::UnityEngine::Hash128 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Hash128, ::UnityEngine::Hash128, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::UnityEngine::Hash128, ::UnityEngine::Hash128, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0x2159BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::UnityEngine::Hash128 a1, ::UnityEngine::Hash128 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Hash128, ::UnityEngine::Hash128, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_Hash128ToString_Injected = ::System::String* (*)(::UnityEngine::Hash128*, const ::MethodInfo*);
    struct Hook_Internal_Hash128ToString_Injected { static constexpr ::std::uintptr_t rva = 0x2159BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Hash128ToString_Injected"; using Fn = Fn_Internal_Hash128ToString_Injected; };
    static ::System::String* Internal_Hash128ToString_Injected(::UnityEngine::Hash128* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_INTERNAL_HASH128TOSTRING_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Hash128*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_INTERNAL_HASH128TOSTRING_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compute_Injected = ::System::Void (*)(::System::String*, ::UnityEngine::Hash128*, const ::MethodInfo*);
    struct Hook_Compute_Injected { static constexpr ::std::uintptr_t rva = 0x2159BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute_Injected"; using Fn = Fn_Compute_Injected; };
    static ::System::Void Compute_Injected(::System::String* a1, ::UnityEngine::Hash128* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_HASH128_COMPUTE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Hash128*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_HASH128_COMPUTE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Hash128) == 0x10, "Hash128 size mismatch");
static_assert(offsetof(Hash128, m_u32_0) == 0x0, "Hash128.m_u32_0 offset mismatch");
static_assert(offsetof(Hash128, m_u32_1) == 0x4, "Hash128.m_u32_1 offset mismatch");
static_assert(offsetof(Hash128, m_u32_2) == 0x8, "Hash128.m_u32_2 offset mismatch");
static_assert(offsetof(Hash128, m_u32_3) == 0xC, "Hash128.m_u32_3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
