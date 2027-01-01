#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IPLFIMHABNO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EFA3730)
#define IPLFIMHABNO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EFA3690)
#define IPLFIMHABNO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EFA37B0)

namespace offsets {
struct IPLFIMHABNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25274u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_JOKLPMNDMAJ = 0x28u;
    static constexpr ::std::size_t kField_NFMKOFNEKLA = 0x30u;
    static constexpr ::std::size_t kField_AIMHHKODFJN = 0x38u;
    static constexpr ::std::size_t kField_AELFMDGFAIK = 0x40u;
    static constexpr ::std::size_t kField_HIFKEKCELFB = 0x44u;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EFA3730u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EFA3690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EFA37B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPLFIMHABNO_TypeDefinitionIndex = 25274u;
#pragma pack(push, 1)
class IPLFIMHABNO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::DynamicFloat* JOKLPMNDMAJ; // 0x28
    ::RPG::GameCore::TargetEvaluator* NFMKOFNEKLA; // 0x30
    ::RPG::GameCore::DamageDisplayData* AIMHHKODFJN; // 0x38
    ::System::Boolean AELFMDGFAIK; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::GameCore::AttackType HIFKEKCELFB; // 0x44
    ::RPG::GameCore::AttackDamageType PAIECOBACKB; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EFA3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLFIMHABNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLFIMHABNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IPLFIMHABNO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EFA3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IPLFIMHABNO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLFIMHABNO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IPLFIMHABNO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLFIMHABNO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IPLFIMHABNO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EFA37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IPLFIMHABNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPLFIMHABNO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IPLFIMHABNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPLFIMHABNO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPLFIMHABNO) == 0x50, "IPLFIMHABNO size mismatch");
static_assert(offsetof(IPLFIMHABNO, AJHHCOHFIFA) == 0x18, "IPLFIMHABNO.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(IPLFIMHABNO, HILNFHCPEAD) == 0x20, "IPLFIMHABNO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(IPLFIMHABNO, JOKLPMNDMAJ) == 0x28, "IPLFIMHABNO.JOKLPMNDMAJ offset mismatch");
static_assert(offsetof(IPLFIMHABNO, NFMKOFNEKLA) == 0x30, "IPLFIMHABNO.NFMKOFNEKLA offset mismatch");
static_assert(offsetof(IPLFIMHABNO, AIMHHKODFJN) == 0x38, "IPLFIMHABNO.AIMHHKODFJN offset mismatch");
static_assert(offsetof(IPLFIMHABNO, AELFMDGFAIK) == 0x40, "IPLFIMHABNO.AELFMDGFAIK offset mismatch");
static_assert(offsetof(IPLFIMHABNO, HIFKEKCELFB) == 0x44, "IPLFIMHABNO.HIFKEKCELFB offset mismatch");
static_assert(offsetof(IPLFIMHABNO, PAIECOBACKB) == 0x48, "IPLFIMHABNO.PAIECOBACKB offset mismatch");
UNITYSDK_DIAG_POP
