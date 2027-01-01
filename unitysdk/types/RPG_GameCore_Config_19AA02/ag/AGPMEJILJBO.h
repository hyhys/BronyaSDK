#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierCasterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierStackingFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define AGPMEJILJBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD42B0)
#define AGPMEJILJBO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECD41E0)
#define AGPMEJILJBO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECD4360)

namespace offsets {
struct AGPMEJILJBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25295u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KIPAGNCANAJ = 0x18u;
    static constexpr ::std::size_t kField_FMIINGDFPKN = 0x20u;
    static constexpr ::std::size_t kField_LKFNPPCHCII = 0x28u;
    static constexpr ::std::size_t kField_FMCJJBALBEN = 0x30u;
    static constexpr ::std::size_t kField_MKFEAAIKJNA = 0x38u;
    static constexpr ::std::size_t kField_LFHAABBNJDJ = 0x40u;
    static constexpr ::std::size_t kField_CFKOIAGCFDA = 0x48u;
    static constexpr ::std::size_t kField_KAKEMNLIPIH = 0x50u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x58u;
    static constexpr ::std::size_t kField_FOJKIIBENMC = 0x60u;
    static constexpr ::std::size_t kField_DLCFLIBOFPN = 0x68u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x70u;
    static constexpr ::std::size_t kField_PGKFGKELKDI = 0x78u;
    static constexpr ::std::size_t kField_BJAPMKJMKNH = 0x80u;
    static constexpr ::std::size_t kField_MMCICOAEEJI = 0x88u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x90u;
    static constexpr ::std::size_t kField_LHAFBLMBGHB = 0x98u;
    static constexpr ::std::size_t kField_CPFEDPAGDFF = 0x99u;
    static constexpr ::std::size_t kField_HNNPEMAPANP = 0x9Cu;
    static constexpr ::std::size_t kField_ALCIIPJMPAF = 0xA8u;
    static constexpr ::std::size_t kField_OCAGLPIKAKC = 0xACu;
    static constexpr ::std::size_t kField_LDFKGILGIOA = 0xB0u;
    static constexpr ::std::size_t kField_BPEKOACCGHK = 0xB4u;
    static constexpr ::std::size_t kField_GCCGAPOANDM = 0xB5u;
    static constexpr ::std::size_t kField_DNNKBICNJOA = 0xB6u;
    static constexpr ::std::size_t kField_APFPPJAKNBF = 0xB7u;
    static constexpr ::std::size_t kField_MLLIBMECPGM = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECD42B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECD41E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECD4360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGPMEJILJBO_TypeDefinitionIndex = 25295u;
#pragma pack(push, 1)
class AGPMEJILJBO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* KIPAGNCANAJ; // 0x18
    ::RPG::GameCore::DynamicFloat* FMIINGDFPKN; // 0x20
    ::RPG::GameCore::DynamicFloat* LKFNPPCHCII; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* FMCJJBALBEN; // 0x30
    ::System::String* MKFEAAIKJNA; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LFHAABBNJDJ; // 0x40
    ::RPG::GameCore::DynamicFloat* CFKOIAGCFDA; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KAKEMNLIPIH; // 0x50
    ::RPG::GameCore::DynamicString* IFNAGLOMHBK; // 0x58
    ::RPG::GameCore::DynamicFloat* FOJKIIBENMC; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DLCFLIBOFPN; // 0x68
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x70
    ::RPG::GameCore::DynamicFloat* PGKFGKELKDI; // 0x78
    ::System::String* BJAPMKJMKNH; // 0x80
    ::System::String* MMCICOAEEJI; // 0x88
    ::RPG::GameCore::DynamicFloat* HCDEOKNIGKG; // 0x90
    ::System::Boolean LHAFBLMBGHB; // 0x98
    ::System::Boolean CPFEDPAGDFF; // 0x99
    ::std::uint8_t _pad_0x9A[0x2];
    ::RPG::MVector3 HNNPEMAPANP; // 0x9C
    ::RPG::GameCore::ModifierCasterType ALCIIPJMPAF; // 0xA8
    ::System::Single OCAGLPIKAKC; // 0xAC
    ::System::Single LDFKGILGIOA; // 0xB0
    ::System::Boolean BPEKOACCGHK; // 0xB4
    ::System::Boolean GCCGAPOANDM; // 0xB5
    ::System::Boolean DNNKBICNJOA; // 0xB6
    ::System::Boolean APFPPJAKNBF; // 0xB7
    ::RPG::GameCore::ModifierStackingFlag MLLIBMECPGM; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECD42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPMEJILJBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPMEJILJBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AGPMEJILJBO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECD41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AGPMEJILJBO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPMEJILJBO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGPMEJILJBO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPMEJILJBO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AGPMEJILJBO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECD4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AGPMEJILJBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPMEJILJBO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGPMEJILJBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPMEJILJBO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGPMEJILJBO) == 0xC0, "AGPMEJILJBO size mismatch");
static_assert(offsetof(AGPMEJILJBO, KIPAGNCANAJ) == 0x18, "AGPMEJILJBO.KIPAGNCANAJ offset mismatch");
static_assert(offsetof(AGPMEJILJBO, FMIINGDFPKN) == 0x20, "AGPMEJILJBO.FMIINGDFPKN offset mismatch");
static_assert(offsetof(AGPMEJILJBO, LKFNPPCHCII) == 0x28, "AGPMEJILJBO.LKFNPPCHCII offset mismatch");
static_assert(offsetof(AGPMEJILJBO, FMCJJBALBEN) == 0x30, "AGPMEJILJBO.FMCJJBALBEN offset mismatch");
static_assert(offsetof(AGPMEJILJBO, MKFEAAIKJNA) == 0x38, "AGPMEJILJBO.MKFEAAIKJNA offset mismatch");
static_assert(offsetof(AGPMEJILJBO, LFHAABBNJDJ) == 0x40, "AGPMEJILJBO.LFHAABBNJDJ offset mismatch");
static_assert(offsetof(AGPMEJILJBO, CFKOIAGCFDA) == 0x48, "AGPMEJILJBO.CFKOIAGCFDA offset mismatch");
static_assert(offsetof(AGPMEJILJBO, KAKEMNLIPIH) == 0x50, "AGPMEJILJBO.KAKEMNLIPIH offset mismatch");
static_assert(offsetof(AGPMEJILJBO, IFNAGLOMHBK) == 0x58, "AGPMEJILJBO.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(AGPMEJILJBO, FOJKIIBENMC) == 0x60, "AGPMEJILJBO.FOJKIIBENMC offset mismatch");
static_assert(offsetof(AGPMEJILJBO, DLCFLIBOFPN) == 0x68, "AGPMEJILJBO.DLCFLIBOFPN offset mismatch");
static_assert(offsetof(AGPMEJILJBO, HILNFHCPEAD) == 0x70, "AGPMEJILJBO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(AGPMEJILJBO, PGKFGKELKDI) == 0x78, "AGPMEJILJBO.PGKFGKELKDI offset mismatch");
static_assert(offsetof(AGPMEJILJBO, BJAPMKJMKNH) == 0x80, "AGPMEJILJBO.BJAPMKJMKNH offset mismatch");
static_assert(offsetof(AGPMEJILJBO, MMCICOAEEJI) == 0x88, "AGPMEJILJBO.MMCICOAEEJI offset mismatch");
static_assert(offsetof(AGPMEJILJBO, HCDEOKNIGKG) == 0x90, "AGPMEJILJBO.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(AGPMEJILJBO, LHAFBLMBGHB) == 0x98, "AGPMEJILJBO.LHAFBLMBGHB offset mismatch");
static_assert(offsetof(AGPMEJILJBO, CPFEDPAGDFF) == 0x99, "AGPMEJILJBO.CPFEDPAGDFF offset mismatch");
static_assert(offsetof(AGPMEJILJBO, HNNPEMAPANP) == 0x9C, "AGPMEJILJBO.HNNPEMAPANP offset mismatch");
static_assert(offsetof(AGPMEJILJBO, ALCIIPJMPAF) == 0xA8, "AGPMEJILJBO.ALCIIPJMPAF offset mismatch");
static_assert(offsetof(AGPMEJILJBO, OCAGLPIKAKC) == 0xAC, "AGPMEJILJBO.OCAGLPIKAKC offset mismatch");
static_assert(offsetof(AGPMEJILJBO, LDFKGILGIOA) == 0xB0, "AGPMEJILJBO.LDFKGILGIOA offset mismatch");
static_assert(offsetof(AGPMEJILJBO, BPEKOACCGHK) == 0xB4, "AGPMEJILJBO.BPEKOACCGHK offset mismatch");
static_assert(offsetof(AGPMEJILJBO, GCCGAPOANDM) == 0xB5, "AGPMEJILJBO.GCCGAPOANDM offset mismatch");
static_assert(offsetof(AGPMEJILJBO, DNNKBICNJOA) == 0xB6, "AGPMEJILJBO.DNNKBICNJOA offset mismatch");
static_assert(offsetof(AGPMEJILJBO, APFPPJAKNBF) == 0xB7, "AGPMEJILJBO.APFPPJAKNBF offset mismatch");
static_assert(offsetof(AGPMEJILJBO, MLLIBMECPGM) == 0xB8, "AGPMEJILJBO.MLLIBMECPGM offset mismatch");
UNITYSDK_DIAG_POP
