#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_MATRIX4X4_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF30C0)
#define SYSTEM_NUMERICS_MATRIX4X4_CCTOR_OFFSET UNITYSDK_OFFSET(0x21012330)
#define SYSTEM_NUMERICS_MATRIX4X4_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF3230)
#define SYSTEM_NUMERICS_MATRIX4X4_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF3340)
#define SYSTEM_NUMERICS_MATRIX4X4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF3350)
#define SYSTEM_NUMERICS_MATRIX4X4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF3360)

namespace System::Numerics {
namespace offsets {
struct Matrix4x4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3858u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_M11 = 0x0u;
    static constexpr ::std::size_t kField_M12 = 0x4u;
    static constexpr ::std::size_t kField_M13 = 0x8u;
    static constexpr ::std::size_t kField_M14 = 0xCu;
    static constexpr ::std::size_t kField_M21 = 0x10u;
    static constexpr ::std::size_t kField_M22 = 0x14u;
    static constexpr ::std::size_t kField_M23 = 0x18u;
    static constexpr ::std::size_t kField_M24 = 0x1Cu;
    static constexpr ::std::size_t kField_M31 = 0x20u;
    static constexpr ::std::size_t kField_M32 = 0x24u;
    static constexpr ::std::size_t kField_M33 = 0x28u;
    static constexpr ::std::size_t kField_M34 = 0x2Cu;
    static constexpr ::std::size_t kField_M41 = 0x30u;
    static constexpr ::std::size_t kField_M42 = 0x34u;
    static constexpr ::std::size_t kField_M43 = 0x38u;
    static constexpr ::std::size_t kField_M44 = 0x3Cu;
    static constexpr ::std::uint32_t kStatic__identity = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF30C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21012330u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF3230u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF3340u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF3350u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF3360u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Matrix4x4_TypeDefinitionIndex = 3858u;
#pragma pack(push, 1)
struct Matrix4x4 {
    ::System::Single M11; // 0x0
    ::System::Single M12; // 0x4
    ::System::Single M13; // 0x8
    ::System::Single M14; // 0xC
    ::System::Single M21; // 0x10
    ::System::Single M22; // 0x14
    ::System::Single M23; // 0x18
    ::System::Single M24; // 0x1C
    ::System::Single M31; // 0x20
    ::System::Single M32; // 0x24
    ::System::Single M33; // 0x28
    ::System::Single M34; // 0x2C
    ::System::Single M41; // 0x30
    ::System::Single M42; // 0x34
    ::System::Single M43; // 0x38
    ::System::Single M44; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Numerics::Matrix4x4* StaticGet__identity() noexcept {
        return reinterpret_cast<::System::Numerics::Matrix4x4*>(::Il2CppClass::GetStaticFieldFromIndex(Matrix4x4_TypeDefinitionIndex, 0xB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Single a13, ::System::Single a14, ::System::Single a15, ::System::Single a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_MATRIX4X4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_MATRIX4X4_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21012330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_MATRIX4X4_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_MATRIX4X4_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::System::Numerics::Matrix4x4, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF3230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::System::Numerics::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_MATRIX4X4_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Numerics::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_MATRIX4X4_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::System::Numerics::Matrix4x4 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF3340u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_MATRIX4X4_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_MATRIX4X4_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF3350u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_MATRIX4X4_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_MATRIX4X4_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF3360u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_MATRIX4X4_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_MATRIX4X4_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Matrix4x4) == 0x40, "Matrix4x4 size mismatch");
static_assert(offsetof(Matrix4x4, M11) == 0x0, "Matrix4x4.M11 offset mismatch");
static_assert(offsetof(Matrix4x4, M12) == 0x4, "Matrix4x4.M12 offset mismatch");
static_assert(offsetof(Matrix4x4, M13) == 0x8, "Matrix4x4.M13 offset mismatch");
static_assert(offsetof(Matrix4x4, M14) == 0xC, "Matrix4x4.M14 offset mismatch");
static_assert(offsetof(Matrix4x4, M21) == 0x10, "Matrix4x4.M21 offset mismatch");
static_assert(offsetof(Matrix4x4, M22) == 0x14, "Matrix4x4.M22 offset mismatch");
static_assert(offsetof(Matrix4x4, M23) == 0x18, "Matrix4x4.M23 offset mismatch");
static_assert(offsetof(Matrix4x4, M24) == 0x1C, "Matrix4x4.M24 offset mismatch");
static_assert(offsetof(Matrix4x4, M31) == 0x20, "Matrix4x4.M31 offset mismatch");
static_assert(offsetof(Matrix4x4, M32) == 0x24, "Matrix4x4.M32 offset mismatch");
static_assert(offsetof(Matrix4x4, M33) == 0x28, "Matrix4x4.M33 offset mismatch");
static_assert(offsetof(Matrix4x4, M34) == 0x2C, "Matrix4x4.M34 offset mismatch");
static_assert(offsetof(Matrix4x4, M41) == 0x30, "Matrix4x4.M41 offset mismatch");
static_assert(offsetof(Matrix4x4, M42) == 0x34, "Matrix4x4.M42 offset mismatch");
static_assert(offsetof(Matrix4x4, M43) == 0x38, "Matrix4x4.M43 offset mismatch");
static_assert(offsetof(Matrix4x4, M44) == 0x3C, "Matrix4x4.M44 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
