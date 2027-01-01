#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_MATH_BIGINTEGER_MODULUSRING_T2316_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFEC9E0)
#define MONO_MATH_BIGINTEGER_MODULUSRING_T2316_BARRETTREDUCTION_OFFSET UNITYSDK_OFFSET(0x1DFECD30)
#define MONO_MATH_BIGINTEGER_MODULUSRING_T2316_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1DFED240)
#define MONO_MATH_BIGINTEGER_MODULUSRING_T2316_DIFFERENCE_OFFSET UNITYSDK_OFFSET(0x1DFECAD0)
#define MONO_MATH_BIGINTEGER_MODULUSRING_T2316_POW_OFFSET UNITYSDK_OFFSET(0x1DFED4A0)
#define MONO_MATH_BIGINTEGER_MODULUSRING_T2316_POW_OFFSET_2 UNITYSDK_OFFSET(0x1DFED630)

namespace Mono::Math {
namespace offsets {
struct BigInteger__ModulusRing_T2316_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2316u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mod = 0x10u;
    static constexpr ::std::size_t kField_constant = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFEC9E0u;
    static constexpr ::std::uintptr_t kRva_BarrettReduction = 0x1DFECD30u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x1DFED240u;
    static constexpr ::std::uintptr_t kRva_Difference = 0x1DFECAD0u;
    static constexpr ::std::uintptr_t kRva_Pow = 0x1DFED4A0u;
    static constexpr ::std::uintptr_t kRva_Pow_2 = 0x1DFED630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigInteger__ModulusRing_T2316_TypeDefinitionIndex = 2316u;
#pragma pack(push, 1)
class BigInteger__ModulusRing_T2316 : public ::Il2CppObject {
public:
    ::Mono::Math::BigInteger_T2314* mod; // 0x10
    ::Mono::Math::BigInteger_T2314* constant; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFEC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Math::BigInteger_T2314* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_T2316_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_T2316_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BarrettReduction = ::System::Void (*)(void*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_BarrettReduction { static constexpr ::std::uintptr_t rva = 0x1DFECD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BarrettReduction"; using Fn = Fn_BarrettReduction; };
    ::System::Void BarrettReduction(::Mono::Math::BigInteger_T2314* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_T2316_BARRETTREDUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_T2316_BARRETTREDUCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Multiply = ::Mono::Math::BigInteger_T2314* (*)(void*, ::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x1DFED240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    ::Mono::Math::BigInteger_T2314* Multiply(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_T2316_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(void*, ::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_T2316_MULTIPLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Difference = ::Mono::Math::BigInteger_T2314* (*)(void*, ::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_Difference { static constexpr ::std::uintptr_t rva = 0x1DFECAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Difference"; using Fn = Fn_Difference; };
    ::Mono::Math::BigInteger_T2314* Difference(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_T2316_DIFFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(void*, ::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_T2316_DIFFERENCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pow = ::Mono::Math::BigInteger_T2314* (*)(void*, ::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_Pow { static constexpr ::std::uintptr_t rva = 0x1DFED4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow"; using Fn = Fn_Pow; };
    ::Mono::Math::BigInteger_T2314* Pow(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_T2316_POW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(void*, ::Mono::Math::BigInteger_T2314*, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_T2316_POW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Pow_2 = ::Mono::Math::BigInteger_T2314* (*)(void*, ::System::UInt32, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*);
    struct Hook_Pow_2 { static constexpr ::std::uintptr_t rva = 0x1DFED630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pow"; using Fn = Fn_Pow_2; };
    ::Mono::Math::BigInteger_T2314* Pow_2(::System::UInt32 a1, ::Mono::Math::BigInteger_T2314* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_BIGINTEGER_MODULUSRING_T2316_POW_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(void*, ::System::UInt32, ::Mono::Math::BigInteger_T2314*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_BIGINTEGER_MODULUSRING_T2316_POW_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigInteger__ModulusRing_T2316) == 0x20, "BigInteger__ModulusRing_T2316 size mismatch");
static_assert(offsetof(BigInteger__ModulusRing_T2316, mod) == 0x10, "BigInteger__ModulusRing_T2316.mod offset mismatch");
static_assert(offsetof(BigInteger__ModulusRing_T2316, constant) == 0x18, "BigInteger__ModulusRing_T2316.constant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math
