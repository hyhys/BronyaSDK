#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/pr/PrimeGeneratorBase.h"

#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E02F1F0)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATESEARCHBASE_OFFSET UNITYSDK_OFFSET(0x1E030790)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_OFFSET UNITYSDK_OFFSET(0x1E02F200)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_OFFSET_2 UNITYSDK_OFFSET(0x1E030870)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_ISPRIMEACCEPTABLE_OFFSET UNITYSDK_OFFSET(0x1E030EC0)

namespace Mono::Math::Prime::Generator {
namespace offsets {
struct SequentialSearchPrimeGeneratorBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 89u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E02F1F0u;
    static constexpr ::std::uintptr_t kRva_GenerateSearchBase = 0x1E030790u;
    static constexpr int kSlot_GenerateSearchBase = 8;
    static constexpr ::std::uintptr_t kRva_GenerateNewPrime = 0x1E02F200u;
    static constexpr int kSlot_GenerateNewPrime = 7;
    static constexpr ::std::uintptr_t kRva_GenerateNewPrime_2 = 0x1E030870u;
    static constexpr int kSlot_GenerateNewPrime_2 = 9;
    static constexpr ::std::uintptr_t kRva_IsPrimeAcceptable = 0x1E030EC0u;
    static constexpr int kSlot_IsPrimeAcceptable = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequentialSearchPrimeGeneratorBase_TypeDefinitionIndex = 89u;
#pragma pack(push, 1)
class SequentialSearchPrimeGeneratorBase : public ::Mono::Math::Prime::Generator::PrimeGeneratorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E02F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateSearchBase = ::Mono::Math::BigInteger* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GenerateSearchBase { static constexpr ::std::uintptr_t rva = 0x1E030790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GenerateSearchBase"; using Fn = Fn_GenerateSearchBase; };
    ::Mono::Math::BigInteger* GenerateSearchBase(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATESEARCHBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATESEARCHBASE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Mono::Math::BigInteger* CallVirtual_GenerateSearchBase(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::Mono::Math::BigInteger*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GenerateNewPrime = ::Mono::Math::BigInteger* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateNewPrime { static constexpr ::std::uintptr_t rva = 0x1E02F200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GenerateNewPrime"; using Fn = Fn_GenerateNewPrime; };
    ::Mono::Math::BigInteger* GenerateNewPrime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Mono::Math::BigInteger* CallVirtual_GenerateNewPrime(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Mono::Math::BigInteger*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GenerateNewPrime_2 = ::Mono::Math::BigInteger* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GenerateNewPrime_2 { static constexpr ::std::uintptr_t rva = 0x1E030870u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GenerateNewPrime"; using Fn = Fn_GenerateNewPrime_2; };
    ::Mono::Math::BigInteger* GenerateNewPrime_2(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_GENERATENEWPRIME_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Mono::Math::BigInteger* CallVirtual_GenerateNewPrime_2(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::Mono::Math::BigInteger*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_IsPrimeAcceptable = ::System::Boolean (*)(void*, ::Mono::Math::BigInteger*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsPrimeAcceptable { static constexpr ::std::uintptr_t rva = 0x1E030EC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsPrimeAcceptable"; using Fn = Fn_IsPrimeAcceptable; };
    ::System::Boolean IsPrimeAcceptable(::Mono::Math::BigInteger* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_ISPRIMEACCEPTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Mono::Math::BigInteger*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_ISPRIMEACCEPTABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPrimeAcceptable(::Mono::Math::BigInteger* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequentialSearchPrimeGeneratorBase) == 0x10, "SequentialSearchPrimeGeneratorBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math::Prime::Generator
