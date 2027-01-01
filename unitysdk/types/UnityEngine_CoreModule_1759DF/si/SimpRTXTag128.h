#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_SIMPRTXTAG128_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F17260)
#define UNITYENGINE_RENDERING_SIMPRTXTAG128_COMPUTE_OFFSET UNITYSDK_OFFSET(0x215CEA70)
#define UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F10390)
#define UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F17280)
#define UNITYENGINE_RENDERING_SIMPRTXTAG128_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F172F0)

namespace UnityEngine::Rendering {
namespace offsets {
struct SimpRTXTag128_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4904u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u32_0 = 0x0u;
    static constexpr ::std::size_t kField_u32_1 = 0x4u;
    static constexpr ::std::size_t kField_u32_2 = 0x8u;
    static constexpr ::std::size_t kField_u32_3 = 0xCu;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0x3F17260u;
    static constexpr ::std::uintptr_t kRva_Compute = 0x215CEA70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F10390u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F17280u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F172F0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpRTXTag128_TypeDefinitionIndex = 4904u;
#pragma pack(push, 1)
struct SimpRTXTag128 {
    ::System::UInt32 u32_0; // 0x0
    ::System::UInt32 u32_1; // 0x4
    ::System::UInt32 u32_2; // 0x8
    ::System::UInt32 u32_3; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0x3F17260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SIMPRTXTAG128_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SIMPRTXTAG128_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compute = ::UnityEngine::Rendering::SimpRTXTag128 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Compute { static constexpr ::std::uintptr_t rva = 0x215CEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute"; using Fn = Fn_Compute; };
    static ::UnityEngine::Rendering::SimpRTXTag128 Compute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SIMPRTXTAG128_COMPUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::SimpRTXTag128 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SIMPRTXTAG128_COMPUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::SimpRTXTag128, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F10390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::SimpRTXTag128 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::SimpRTXTag128, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::SimpRTXTag128 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F17280u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SIMPRTXTAG128_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F172F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SIMPRTXTAG128_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SIMPRTXTAG128_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpRTXTag128) == 0x10, "SimpRTXTag128 size mismatch");
static_assert(offsetof(SimpRTXTag128, u32_0) == 0x0, "SimpRTXTag128.u32_0 offset mismatch");
static_assert(offsetof(SimpRTXTag128, u32_1) == 0x4, "SimpRTXTag128.u32_1 offset mismatch");
static_assert(offsetof(SimpRTXTag128, u32_2) == 0x8, "SimpRTXTag128.u32_2 offset mismatch");
static_assert(offsetof(SimpRTXTag128, u32_3) == 0xC, "SimpRTXTag128.u32_3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
