#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F175A0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F175B0)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F17660)
#define UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215CF500)

namespace UnityEngine::Rendering {
namespace offsets {
struct SphericalHarmonicsL2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4737u;
    static constexpr ::std::size_t kSize = 0x6Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shr0 = 0x0u;
    static constexpr ::std::size_t kField_shr1 = 0x4u;
    static constexpr ::std::size_t kField_shr2 = 0x8u;
    static constexpr ::std::size_t kField_shr3 = 0xCu;
    static constexpr ::std::size_t kField_shr4 = 0x10u;
    static constexpr ::std::size_t kField_shr5 = 0x14u;
    static constexpr ::std::size_t kField_shr6 = 0x18u;
    static constexpr ::std::size_t kField_shr7 = 0x1Cu;
    static constexpr ::std::size_t kField_shr8 = 0x20u;
    static constexpr ::std::size_t kField_shg0 = 0x24u;
    static constexpr ::std::size_t kField_shg1 = 0x28u;
    static constexpr ::std::size_t kField_shg2 = 0x2Cu;
    static constexpr ::std::size_t kField_shg3 = 0x30u;
    static constexpr ::std::size_t kField_shg4 = 0x34u;
    static constexpr ::std::size_t kField_shg5 = 0x38u;
    static constexpr ::std::size_t kField_shg6 = 0x3Cu;
    static constexpr ::std::size_t kField_shg7 = 0x40u;
    static constexpr ::std::size_t kField_shg8 = 0x44u;
    static constexpr ::std::size_t kField_shb0 = 0x48u;
    static constexpr ::std::size_t kField_shb1 = 0x4Cu;
    static constexpr ::std::size_t kField_shb2 = 0x50u;
    static constexpr ::std::size_t kField_shb3 = 0x54u;
    static constexpr ::std::size_t kField_shb4 = 0x58u;
    static constexpr ::std::size_t kField_shb5 = 0x5Cu;
    static constexpr ::std::size_t kField_shb6 = 0x60u;
    static constexpr ::std::size_t kField_shb7 = 0x64u;
    static constexpr ::std::size_t kField_shb8 = 0x68u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F175A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F175B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F17660u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215CF500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SphericalHarmonicsL2_TypeDefinitionIndex = 4737u;
#pragma pack(push, 1)
struct SphericalHarmonicsL2 {
    ::System::Single shr0; // 0x0
    ::System::Single shr1; // 0x4
    ::System::Single shr2; // 0x8
    ::System::Single shr3; // 0xC
    ::System::Single shr4; // 0x10
    ::System::Single shr5; // 0x14
    ::System::Single shr6; // 0x18
    ::System::Single shr7; // 0x1C
    ::System::Single shr8; // 0x20
    ::System::Single shg0; // 0x24
    ::System::Single shg1; // 0x28
    ::System::Single shg2; // 0x2C
    ::System::Single shg3; // 0x30
    ::System::Single shg4; // 0x34
    ::System::Single shg5; // 0x38
    ::System::Single shg6; // 0x3C
    ::System::Single shg7; // 0x40
    ::System::Single shg8; // 0x44
    ::System::Single shb0; // 0x48
    ::System::Single shb1; // 0x4C
    ::System::Single shb2; // 0x50
    ::System::Single shb3; // 0x54
    ::System::Single shb4; // 0x58
    ::System::Single shb5; // 0x5C
    ::System::Single shb6; // 0x60
    ::System::Single shb7; // 0x64
    ::System::Single shb8; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F175A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F175B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::SphericalHarmonicsL2, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F17660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Rendering::SphericalHarmonicsL2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::SphericalHarmonicsL2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Rendering::SphericalHarmonicsL2 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Rendering::SphericalHarmonicsL2, ::UnityEngine::Rendering::SphericalHarmonicsL2, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215CF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Rendering::SphericalHarmonicsL2 a1, ::UnityEngine::Rendering::SphericalHarmonicsL2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::SphericalHarmonicsL2, ::UnityEngine::Rendering::SphericalHarmonicsL2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SPHERICALHARMONICSL2_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SphericalHarmonicsL2) == 0x6C, "SphericalHarmonicsL2 size mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr0) == 0x0, "SphericalHarmonicsL2.shr0 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr1) == 0x4, "SphericalHarmonicsL2.shr1 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr2) == 0x8, "SphericalHarmonicsL2.shr2 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr3) == 0xC, "SphericalHarmonicsL2.shr3 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr4) == 0x10, "SphericalHarmonicsL2.shr4 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr5) == 0x14, "SphericalHarmonicsL2.shr5 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr6) == 0x18, "SphericalHarmonicsL2.shr6 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr7) == 0x1C, "SphericalHarmonicsL2.shr7 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shr8) == 0x20, "SphericalHarmonicsL2.shr8 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg0) == 0x24, "SphericalHarmonicsL2.shg0 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg1) == 0x28, "SphericalHarmonicsL2.shg1 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg2) == 0x2C, "SphericalHarmonicsL2.shg2 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg3) == 0x30, "SphericalHarmonicsL2.shg3 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg4) == 0x34, "SphericalHarmonicsL2.shg4 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg5) == 0x38, "SphericalHarmonicsL2.shg5 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg6) == 0x3C, "SphericalHarmonicsL2.shg6 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg7) == 0x40, "SphericalHarmonicsL2.shg7 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shg8) == 0x44, "SphericalHarmonicsL2.shg8 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb0) == 0x48, "SphericalHarmonicsL2.shb0 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb1) == 0x4C, "SphericalHarmonicsL2.shb1 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb2) == 0x50, "SphericalHarmonicsL2.shb2 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb3) == 0x54, "SphericalHarmonicsL2.shb3 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb4) == 0x58, "SphericalHarmonicsL2.shb4 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb5) == 0x5C, "SphericalHarmonicsL2.shb5 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb6) == 0x60, "SphericalHarmonicsL2.shb6 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb7) == 0x64, "SphericalHarmonicsL2.shb7 offset mismatch");
static_assert(offsetof(SphericalHarmonicsL2, shb8) == 0x68, "SphericalHarmonicsL2.shb8 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
