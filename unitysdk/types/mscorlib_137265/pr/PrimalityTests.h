#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_MATH_PRIME_PRIMALITYTESTS_GETSPPROUNDS_OFFSET UNITYSDK_OFFSET(0x1E031070)
#define MONO_MATH_PRIME_PRIMALITYTESTS_TEST_OFFSET UNITYSDK_OFFSET(0x1E02F0E0)
#define MONO_MATH_PRIME_PRIMALITYTESTS_RABINMILLERTEST_OFFSET UNITYSDK_OFFSET(0x1E0316E0)
#define MONO_MATH_PRIME_PRIMALITYTESTS_SMALLPRIMESPPTEST_OFFSET UNITYSDK_OFFSET(0x1E031210)

namespace Mono::Math::Prime {
namespace offsets {
struct PrimalityTests_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSPPRounds = 0x1E031070u;
    static constexpr ::std::uintptr_t kRva_Test = 0x1E02F0E0u;
    static constexpr ::std::uintptr_t kRva_RabinMillerTest = 0x1E0316E0u;
    static constexpr ::std::uintptr_t kRva_SmallPrimeSppTest = 0x1E031210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrimalityTests_TypeDefinitionIndex = 87u;
#pragma pack(push, 1)
class PrimalityTests : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSPPRounds = ::System::Int32 (*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor, const ::MethodInfo*);
    struct Hook_GetSPPRounds { static constexpr ::std::uintptr_t rva = 0x1E031070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSPPRounds"; using Fn = Fn_GetSPPRounds; };
    static ::System::Int32 GetSPPRounds(::Mono::Math::BigInteger* a1, ::Mono::Math::Prime::ConfidenceFactor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_PRIMALITYTESTS_GETSPPROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_PRIMALITYTESTS_GETSPPROUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Test = ::System::Boolean (*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor, const ::MethodInfo*);
    struct Hook_Test { static constexpr ::std::uintptr_t rva = 0x1E02F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Test"; using Fn = Fn_Test; };
    static ::System::Boolean Test(::Mono::Math::BigInteger* a1, ::Mono::Math::Prime::ConfidenceFactor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_PRIMALITYTESTS_TEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_PRIMALITYTESTS_TEST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RabinMillerTest = ::System::Boolean (*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor, const ::MethodInfo*);
    struct Hook_RabinMillerTest { static constexpr ::std::uintptr_t rva = 0x1E0316E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RabinMillerTest"; using Fn = Fn_RabinMillerTest; };
    static ::System::Boolean RabinMillerTest(::Mono::Math::BigInteger* a1, ::Mono::Math::Prime::ConfidenceFactor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_PRIMALITYTESTS_RABINMILLERTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_PRIMALITYTESTS_RABINMILLERTEST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SmallPrimeSppTest = ::System::Boolean (*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor, const ::MethodInfo*);
    struct Hook_SmallPrimeSppTest { static constexpr ::std::uintptr_t rva = 0x1E031210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SmallPrimeSppTest"; using Fn = Fn_SmallPrimeSppTest; };
    static ::System::Boolean SmallPrimeSppTest(::Mono::Math::BigInteger* a1, ::Mono::Math::Prime::ConfidenceFactor a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_PRIMALITYTESTS_SMALLPRIMESPPTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger*, ::Mono::Math::Prime::ConfidenceFactor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_PRIMALITYTESTS_SMALLPRIMESPPTEST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrimalityTests) == 0x10, "PrimalityTests size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math::Prime
