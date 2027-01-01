#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/PrimeGeneratorBase_T2321.h"

#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFEBF40)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATESEARCHBASE_OFFSET UNITYSDK_OFFSET(0x1DFED760)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATENEWPRIME_OFFSET UNITYSDK_OFFSET(0x1DFEBF50)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATENEWPRIME_OFFSET_2 UNITYSDK_OFFSET(0x1DFED840)
#define MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_ISPRIMEACCEPTABLE_OFFSET UNITYSDK_OFFSET(0x1DFEDE90)

namespace Mono::Math::Prime::Generator {
namespace offsets {
struct SequentialSearchPrimeGeneratorBase_T2322_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2322u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFEBF40u;
    static constexpr ::std::uintptr_t kRva_GenerateSearchBase = 0x1DFED760u;
    static constexpr int kSlot_GenerateSearchBase = 8;
    static constexpr ::std::uintptr_t kRva_GenerateNewPrime = 0x1DFEBF50u;
    static constexpr int kSlot_GenerateNewPrime = 7;
    static constexpr ::std::uintptr_t kRva_GenerateNewPrime_2 = 0x1DFED840u;
    static constexpr int kSlot_GenerateNewPrime_2 = 9;
    static constexpr ::std::uintptr_t kRva_IsPrimeAcceptable = 0x1DFEDE90u;
    static constexpr int kSlot_IsPrimeAcceptable = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequentialSearchPrimeGeneratorBase_T2322_TypeDefinitionIndex = 2322u;
#pragma pack(push, 1)
class SequentialSearchPrimeGeneratorBase_T2322 : public ::Mono::Math::Prime::Generator::PrimeGeneratorBase_T2321 {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFEBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateSearchBase = ::Mono::Math::BigInteger_T2314* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GenerateSearchBase { static constexpr ::std::uintptr_t rva = 0x1DFED760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GenerateSearchBase"; using Fn = Fn_GenerateSearchBase; };
    ::Mono::Math::BigInteger_T2314* GenerateSearchBase(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATESEARCHBASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATESEARCHBASE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Mono::Math::BigInteger_T2314* CallVirtual_GenerateSearchBase(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::Mono::Math::BigInteger_T2314*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GenerateNewPrime = ::Mono::Math::BigInteger_T2314* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateNewPrime { static constexpr ::std::uintptr_t rva = 0x1DFEBF50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GenerateNewPrime"; using Fn = Fn_GenerateNewPrime; };
    ::Mono::Math::BigInteger_T2314* GenerateNewPrime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATENEWPRIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATENEWPRIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Mono::Math::BigInteger_T2314* CallVirtual_GenerateNewPrime(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Mono::Math::BigInteger_T2314*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GenerateNewPrime_2 = ::Mono::Math::BigInteger_T2314* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GenerateNewPrime_2 { static constexpr ::std::uintptr_t rva = 0x1DFED840u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GenerateNewPrime"; using Fn = Fn_GenerateNewPrime_2; };
    ::Mono::Math::BigInteger_T2314* GenerateNewPrime_2(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATENEWPRIME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Math::BigInteger_T2314* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_GENERATENEWPRIME_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Mono::Math::BigInteger_T2314* CallVirtual_GenerateNewPrime_2(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::Mono::Math::BigInteger_T2314*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_IsPrimeAcceptable = ::System::Boolean (*)(void*, ::Mono::Math::BigInteger_T2314*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsPrimeAcceptable { static constexpr ::std::uintptr_t rva = 0x1DFEDE90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsPrimeAcceptable"; using Fn = Fn_IsPrimeAcceptable; };
    ::System::Boolean IsPrimeAcceptable(::Mono::Math::BigInteger_T2314* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_ISPRIMEACCEPTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Mono::Math::BigInteger_T2314*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_GENERATOR_SEQUENTIALSEARCHPRIMEGENERATORBASE_T2322_ISPRIMEACCEPTABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPrimeAcceptable(::Mono::Math::BigInteger_T2314* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequentialSearchPrimeGeneratorBase_T2322) == 0x10, "SequentialSearchPrimeGeneratorBase_T2322 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math::Prime::Generator
