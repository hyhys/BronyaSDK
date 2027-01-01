#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_MATH_BIGINTEGER_MODULUSRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E02E9D0)
#define MONO_MATH_BIGINTEGER_MODULUSRING_BARRETTREDUCTION_OFFSET UNITYSDK_OFFSET(0x1E02FEF0)
#define MONO_MATH_BIGINTEGER_MODULUSRING_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1E030400)
#define MONO_MATH_BIGINTEGER_MODULUSRING_DIFFERENCE_OFFSET UNITYSDK_OFFSET(0x1E02FC90)
#define MONO_MATH_BIGINTEGER_MODULUSRING_POW_OFFSET UNITYSDK_OFFSET(0x1E02EAC0)
#define MONO_MATH_BIGINTEGER_MODULUSRING_POW_OFFSET_2 UNITYSDK_OFFSET(0x1E030660)

namespace Mono::Math {
namespace offsets {
struct BigInteger__ModulusRing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_constant = 0x10u;
    static constexpr ::std::size_t kField_mod = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E02E9D0u;
    static constexpr ::std::uintptr_t kRva_BarrettReduction = 0x1E02FEF0u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x1E030400u;
    static constexpr ::std::uintptr_t kRva_Difference = 0x1E02FC90u;
    static constexpr ::std::uintptr_t kRva_Pow = 0x1E02EAC0u;
    static constexpr ::std::uintptr_t kRva_Pow_2 = 0x1E030660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigInteger__ModulusRing_TypeDefinitionIndex = 83u;
#pragma pack(push, 1)
class BigInteger__ModulusRing : public ::Il2CppObject {
public:
    ::Mono::Math::BigInteger* constant; // 0x10
    ::Mono::Math::BigInteger* mod; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E02E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Math::BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BarrettReduction = ::System::Void (*)(void*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_BarrettReduction { static constexpr ::std::uintptr_t rva = 0x1E02FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BarrettReduction"; using Fn = Fn_BarrettReduction; };
    ::System::Void BarrettReduction(::Mono::Math::BigInteger* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_BARRETTREDUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_BARRETTREDUCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Multiply = ::Mono::Math::BigInteger* (*)(void*, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x1E030400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    ::Mono::Math::BigInteger* Multiply(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(void*, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_MULTIPLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Difference = ::Mono::Math::BigInteger* (*)(void*, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_Difference { static constexpr ::std::uintptr_t rva = 0x1E02FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Difference"; using Fn = Fn_Difference; };
    ::Mono::Math::BigInteger* Difference(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_DIFFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(void*, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_DIFFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pow = ::Mono::Math::BigInteger* (*)(void*, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_Pow { static constexpr ::std::uintptr_t rva = 0x1E02EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow"; using Fn = Fn_Pow; };
    ::Mono::Math::BigInteger* Pow(::Mono::Math::BigInteger* a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_POW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(void*, ::Mono::Math::BigInteger*, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_POW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pow_2 = ::Mono::Math::BigInteger* (*)(void*, ::System::UInt32, ::Mono::Math::BigInteger*, const ::MethodInfo*);
    struct Hook_Pow_2 { static constexpr ::std::uintptr_t rva = 0x1E030660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow"; using Fn = Fn_Pow_2; };
    ::Mono::Math::BigInteger* Pow_2(::System::UInt32 a1, ::Mono::Math::BigInteger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_POW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(void*, ::System::UInt32, ::Mono::Math::BigInteger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_POW_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigInteger__ModulusRing) == 0x20, "BigInteger__ModulusRing size mismatch");
static_assert(offsetof(BigInteger__ModulusRing, constant) == 0x10, "BigInteger__ModulusRing.constant offset mismatch");
static_assert(offsetof(BigInteger__ModulusRing, mod) == 0x18, "BigInteger__ModulusRing.mod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math
