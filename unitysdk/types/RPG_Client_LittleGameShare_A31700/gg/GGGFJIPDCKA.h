#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGGFJIPDCKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E601A20)

namespace offsets {
struct GGGFJIPDCKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38016u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENHCCOOHNKG = 0x10u;
    static constexpr ::std::size_t kField_LHGPKEGOMKH = 0x18u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x20u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x28u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E601A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGGFJIPDCKA_TypeDefinitionIndex = 38016u;
#pragma pack(push, 1)
class GGGFJIPDCKA : public ::Il2CppObject {
public:
    ::GHNMNFHDCME* ENHCCOOHNKG; // 0x10
    ::IJFIHJJPHNA* LHGPKEGOMKH; // 0x18
    ::RPG::GameCore::DiceCombatInsertAbilityConfig* EABKOHGCHFP; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x28
    ::IJFIHJJPHNA* EOBLJJBOBIN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E601A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGGFJIPDCKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGGFJIPDCKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGGFJIPDCKA) == 0x38, "GGGFJIPDCKA size mismatch");
static_assert(offsetof(GGGFJIPDCKA, ENHCCOOHNKG) == 0x10, "GGGFJIPDCKA.ENHCCOOHNKG offset mismatch");
static_assert(offsetof(GGGFJIPDCKA, LHGPKEGOMKH) == 0x18, "GGGFJIPDCKA.LHGPKEGOMKH offset mismatch");
static_assert(offsetof(GGGFJIPDCKA, EABKOHGCHFP) == 0x20, "GGGFJIPDCKA.EABKOHGCHFP offset mismatch");
static_assert(offsetof(GGGFJIPDCKA, PBLPLDJKPEI) == 0x28, "GGGFJIPDCKA.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(GGGFJIPDCKA, EOBLJJBOBIN) == 0x30, "GGGFJIPDCKA.EOBLJJBOBIN offset mismatch");
UNITYSDK_DIAG_POP
