#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NUMERICS_COMPLEX_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF5210)
#define SYSTEM_NUMERICS_COMPLEX_CCTOR_OFFSET UNITYSDK_OFFSET(0x2102B860)
#define SYSTEM_NUMERICS_COMPLEX_GET_REAL_OFFSET UNITYSDK_OFFSET(0x3131A80)
#define SYSTEM_NUMERICS_COMPLEX_GET_IMAGINARY_OFFSET UNITYSDK_OFFSET(0x180A310)
#define SYSTEM_NUMERICS_COMPLEX_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF5220)
#define SYSTEM_NUMERICS_COMPLEX_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF5300)
#define SYSTEM_NUMERICS_COMPLEX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF5390)
#define SYSTEM_NUMERICS_COMPLEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF53D0)
#define SYSTEM_NUMERICS_COMPLEX_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3EF54F0)

namespace System::Numerics {
namespace offsets {
struct Complex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_real = 0x0u;
    static constexpr ::std::size_t kField_m_imaginary = 0x8u;
    static constexpr ::std::uint32_t kStatic_s_log2 = 0x30u;
    static constexpr ::std::uint32_t kStatic_s_asinOverflowThreshold = 0x38u;
    static constexpr ::std::uint32_t kStatic_s_sqrtRescaleThreshold = 0x40u;
    static constexpr ::std::uint32_t kStatic_ImaginaryOne = 0x48u;
    static constexpr ::std::uint32_t kStatic_Zero = 0x58u;
    static constexpr ::std::uint32_t kStatic_One = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF5210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2102B860u;
    static constexpr ::std::uintptr_t kRva_get_Real = 0x3131A80u;
    static constexpr ::std::uintptr_t kRva_get_Imaginary = 0x180A310u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF5220u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF5300u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF5390u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF53D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3EF54F0u;
    static constexpr int kSlot_ToString_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Complex_TypeDefinitionIndex = 3842u;
#pragma pack(push, 1)
struct Complex {
    ::System::Double m_real; // 0x0
    ::System::Double m_imaginary; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Double* StaticGet_s_log2() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(Complex_TypeDefinitionIndex, 0x30u));
    }
    [[nodiscard]] static ::System::Double* StaticGet_s_asinOverflowThreshold() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(Complex_TypeDefinitionIndex, 0x38u));
    }
    [[nodiscard]] static ::System::Double* StaticGet_s_sqrtRescaleThreshold() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(Complex_TypeDefinitionIndex, 0x40u));
    }
    [[nodiscard]] static ::System::Numerics::Complex* StaticGet_ImaginaryOne() noexcept {
        return reinterpret_cast<::System::Numerics::Complex*>(::Il2CppClass::GetStaticFieldFromIndex(Complex_TypeDefinitionIndex, 0x48u));
    }
    [[nodiscard]] static ::System::Numerics::Complex* StaticGet_Zero() noexcept {
        return reinterpret_cast<::System::Numerics::Complex*>(::Il2CppClass::GetStaticFieldFromIndex(Complex_TypeDefinitionIndex, 0x58u));
    }
    [[nodiscard]] static ::System::Numerics::Complex* StaticGet_One() noexcept {
        return reinterpret_cast<::System::Numerics::Complex*>(::Il2CppClass::GetStaticFieldFromIndex(Complex_TypeDefinitionIndex, 0x68u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2102B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Real = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Real { static constexpr ::std::uintptr_t rva = 0x3131A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Real"; using Fn = Fn_get_Real; };
    ::System::Double get_Real(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_GET_REAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_GET_REAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Imaginary = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Imaginary { static constexpr ::std::uintptr_t rva = 0x180A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Imaginary"; using Fn = Fn_get_Imaginary; };
    ::System::Double get_Imaginary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_GET_IMAGINARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_GET_IMAGINARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF5220u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Numerics::Complex, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF5300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Numerics::Complex a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Numerics::Complex, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Numerics::Complex a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF5390u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF53D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3EF54F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, ::System::IFormatProvider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NUMERICS_COMPLEX_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NUMERICS_COMPLEX_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString_2(::System::String* a1, ::System::IFormatProvider* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Complex) == 0x10, "Complex size mismatch");
static_assert(offsetof(Complex, m_real) == 0x0, "Complex.m_real offset mismatch");
static_assert(offsetof(Complex, m_imaginary) == 0x8, "Complex.m_imaginary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Numerics
