#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/st/StringPoolHash.h"

#define UNITYENGINE_POOLEDNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0F210)
#define UNITYENGINE_POOLEDNAME_TOSTRINGINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0F210)
#define UNITYENGINE_POOLEDNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0F220)
#define UNITYENGINE_POOLEDNAME_GETHASHCODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0F220)
#define UNITYENGINE_POOLEDNAME_TOSTRINGINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B70C0)
#define UNITYENGINE_POOLEDNAME_GETHASHCODEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B70F0)

namespace UnityEngine {
namespace offsets {
struct PooledName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4349u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hashValue = 0x0u;
    static constexpr ::std::size_t kField_numberInfo = 0x4u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0F210u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToStringInternal = 0x3F0F210u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0F220u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetHashCodeInternal = 0x3F0F220u;
    static constexpr ::std::uintptr_t kRva_ToStringInternal_Injected = 0x215B70C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCodeInternal_Injected = 0x215B70F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PooledName_TypeDefinitionIndex = 4349u;
#pragma pack(push, 1)
struct PooledName {
    ::UnityEngine::StringPoolHash hashValue; // 0x0
    ::System::UInt32 numberInfo; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0F210u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLEDNAME_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLEDNAME_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToStringInternal = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToStringInternal { static constexpr ::std::uintptr_t rva = 0x3F0F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal"; using Fn = Fn_ToStringInternal; };
    ::System::String* ToStringInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLEDNAME_TOSTRINGINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLEDNAME_TOSTRINGINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0F220u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLEDNAME_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLEDNAME_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetHashCodeInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCodeInternal { static constexpr ::std::uintptr_t rva = 0x3F0F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeInternal"; using Fn = Fn_GetHashCodeInternal; };
    ::System::Int32 GetHashCodeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLEDNAME_GETHASHCODEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLEDNAME_GETHASHCODEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToStringInternal_Injected = ::System::String* (*)(::UnityEngine::PooledName*, const ::MethodInfo*);
    struct Hook_ToStringInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal_Injected"; using Fn = Fn_ToStringInternal_Injected; };
    static ::System::String* ToStringInternal_Injected(::UnityEngine::PooledName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLEDNAME_TOSTRINGINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::PooledName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLEDNAME_TOSTRINGINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCodeInternal_Injected = ::System::Int32 (*)(::UnityEngine::PooledName*, const ::MethodInfo*);
    struct Hook_GetHashCodeInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeInternal_Injected"; using Fn = Fn_GetHashCodeInternal_Injected; };
    static ::System::Int32 GetHashCodeInternal_Injected(::UnityEngine::PooledName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLEDNAME_GETHASHCODEINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::PooledName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLEDNAME_GETHASHCODEINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PooledName) == 0x8, "PooledName size mismatch");
static_assert(offsetof(PooledName, hashValue) == 0x0, "PooledName.hashValue offset mismatch");
static_assert(offsetof(PooledName, numberInfo) == 0x4, "PooledName.numberInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
