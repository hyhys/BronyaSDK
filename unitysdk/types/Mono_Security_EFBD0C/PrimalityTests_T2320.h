#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_MATH_PRIME_PRIMALITYTESTS_T2320_GETSPPROUNDS_OFFSET UNITYSDK_OFFSET(0x1DFEE040)
#define MONO_MATH_PRIME_PRIMALITYTESTS_T2320_RABINMILLERTEST_OFFSET UNITYSDK_OFFSET(0x1DFEE1E0)

namespace Mono::Math::Prime {
namespace offsets {
struct PrimalityTests_T2320_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSPPRounds = 0x1DFEE040u;
    static constexpr ::std::uintptr_t kRva_RabinMillerTest = 0x1DFEE1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrimalityTests_T2320_TypeDefinitionIndex = 2320u;
#pragma pack(push, 1)
class PrimalityTests_T2320 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSPPRounds = ::System::Int32 (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::Prime::ConfidenceFactor_T2318, const ::MethodInfo*);
    struct Hook_GetSPPRounds { static constexpr ::std::uintptr_t rva = 0x1DFEE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSPPRounds"; using Fn = Fn_GetSPPRounds; };
    static ::System::Int32 GetSPPRounds(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::Prime::ConfidenceFactor_T2318 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_PRIMALITYTESTS_T2320_GETSPPROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::Prime::ConfidenceFactor_T2318, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_PRIMALITYTESTS_T2320_GETSPPROUNDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RabinMillerTest = ::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::Prime::ConfidenceFactor_T2318, const ::MethodInfo*);
    struct Hook_RabinMillerTest { static constexpr ::std::uintptr_t rva = 0x1DFEE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RabinMillerTest"; using Fn = Fn_RabinMillerTest; };
    static ::System::Boolean RabinMillerTest(::Mono::Math::BigInteger_T2314* a1, ::Mono::Math::Prime::ConfidenceFactor_T2318 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_MATH_PRIME_PRIMALITYTESTS_T2320_RABINMILLERTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Mono::Math::BigInteger_T2314*, ::Mono::Math::Prime::ConfidenceFactor_T2318, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_MATH_PRIME_PRIMALITYTESTS_T2320_RABINMILLERTEST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrimalityTests_T2320) == 0x10, "PrimalityTests_T2320 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Math::Prime
