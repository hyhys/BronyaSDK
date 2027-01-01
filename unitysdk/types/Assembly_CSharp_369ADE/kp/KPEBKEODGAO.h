#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitEffectChangeHintType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitEffectChargeType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KPEBKEODGAO_CTOR_OFFSET UNITYSDK_OFFSET(0xC573740)

namespace offsets {
struct KPEBKEODGAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60529u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHOJDELAMJL = 0x10u;
    static constexpr ::std::size_t kField_MPIEEPEGFGA = 0x18u;
    static constexpr ::std::size_t kField_MJPHFBALDBM = 0x28u;
    static constexpr ::std::size_t kField_HMOAIJEANAP = 0x2Cu;
    static constexpr ::std::size_t kField_APMCPIPIJOI = 0x30u;
    static constexpr ::std::size_t kField_JIAOEIMMPBB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC573740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPEBKEODGAO_TypeDefinitionIndex = 60529u;
#pragma pack(push, 1)
class KPEBKEODGAO : public ::Il2CppObject {
public:
    ::System::String* LHOJDELAMJL; // 0x10
    ::RPG::Client::TextID MPIEEPEGFGA; // 0x18
    ::RPG::GameCore::GridFightTraitEffectChargeType MJPHFBALDBM; // 0x28
    ::RPG::GameCore::GridFightTraitEffectChangeHintType HMOAIJEANAP; // 0x2C
    ::RPG::GameCore::FixPoint APMCPIPIJOI; // 0x30
    ::RPG::GameCore::FixPoint JIAOEIMMPBB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC573740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEBKEODGAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEBKEODGAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPEBKEODGAO) == 0x40, "KPEBKEODGAO size mismatch");
static_assert(offsetof(KPEBKEODGAO, LHOJDELAMJL) == 0x10, "KPEBKEODGAO.LHOJDELAMJL offset mismatch");
static_assert(offsetof(KPEBKEODGAO, MPIEEPEGFGA) == 0x18, "KPEBKEODGAO.MPIEEPEGFGA offset mismatch");
static_assert(offsetof(KPEBKEODGAO, MJPHFBALDBM) == 0x28, "KPEBKEODGAO.MJPHFBALDBM offset mismatch");
static_assert(offsetof(KPEBKEODGAO, HMOAIJEANAP) == 0x2C, "KPEBKEODGAO.HMOAIJEANAP offset mismatch");
static_assert(offsetof(KPEBKEODGAO, APMCPIPIJOI) == 0x30, "KPEBKEODGAO.APMCPIPIJOI offset mismatch");
static_assert(offsetof(KPEBKEODGAO, JIAOEIMMPBB) == 0x38, "KPEBKEODGAO.JIAOEIMMPBB offset mismatch");
UNITYSDK_DIAG_POP
