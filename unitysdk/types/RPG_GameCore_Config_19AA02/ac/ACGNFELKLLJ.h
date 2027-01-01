#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtCharacterState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define ACGNFELKLLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB7B00)
#define ACGNFELKLLJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECB7AC0)
#define ACGNFELKLLJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECB7C70)

namespace offsets {
struct ACGNFELKLLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25195u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONOAKCNFMBC = 0x18u;
    static constexpr ::std::size_t kField_NNNAGHMNFKB = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_FBGMBABKNNN = 0x30u;
    static constexpr ::std::size_t kField_FMHMAHCNDGB = 0x38u;
    static constexpr ::std::size_t kField_PODFJDMHFMK = 0x40u;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x48u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x50u;
    static constexpr ::std::size_t kField_DCJFFIAPJME = 0x58u;
    static constexpr ::std::size_t kField_OKKKNMDDMMP = 0x70u;
    static constexpr ::std::size_t kField_PPFBBBJIODA = 0x74u;
    static constexpr ::std::size_t kField_CHHHLILDOBP = 0x75u;
    static constexpr ::std::size_t kField_NKNCKHBHOHC = 0x76u;
    static constexpr ::std::size_t kField_JJOMBGLMEBL = 0x77u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECB7B00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECB7AC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECB7C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACGNFELKLLJ_TypeDefinitionIndex = 25195u;
#pragma pack(push, 1)
class ACGNFELKLLJ : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ONOAKCNFMBC; // 0x18
    ::RPG::GameCore::DynamicFloat* NNNAGHMNFKB; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::Il2CppArray<::FPOFOJLALIE*>* FBGMBABKNNN; // 0x30
    ::RPG::GameCore::DynamicFloat* FMHMAHCNDGB; // 0x38
    ::System::String* PODFJDMHFMK; // 0x40
    ::RPG::GameCore::DynamicFloat* CCAOGMEFNLB; // 0x48
    ::RPG::GameCore::DynamicFloat* GCJMFBKLGHI; // 0x50
    ::RPG::GameCore::FixVec3 DCJFFIAPJME; // 0x58
    ::RPG::GameCore::RtCharacterState OKKKNMDDMMP; // 0x70
    ::System::Boolean PPFBBBJIODA; // 0x74
    ::System::Boolean CHHHLILDOBP; // 0x75
    ::System::Boolean NKNCKHBHOHC; // 0x76
    ::System::Boolean JJOMBGLMEBL; // 0x77
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECB7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGNFELKLLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGNFELKLLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ACGNFELKLLJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECB7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ACGNFELKLLJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGNFELKLLJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ACGNFELKLLJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGNFELKLLJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ACGNFELKLLJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECB7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ACGNFELKLLJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACGNFELKLLJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ACGNFELKLLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACGNFELKLLJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACGNFELKLLJ) == 0x78, "ACGNFELKLLJ size mismatch");
static_assert(offsetof(ACGNFELKLLJ, ONOAKCNFMBC) == 0x18, "ACGNFELKLLJ.ONOAKCNFMBC offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, NNNAGHMNFKB) == 0x20, "ACGNFELKLLJ.NNNAGHMNFKB offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, HILNFHCPEAD) == 0x28, "ACGNFELKLLJ.HILNFHCPEAD offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, FBGMBABKNNN) == 0x30, "ACGNFELKLLJ.FBGMBABKNNN offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, FMHMAHCNDGB) == 0x38, "ACGNFELKLLJ.FMHMAHCNDGB offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, PODFJDMHFMK) == 0x40, "ACGNFELKLLJ.PODFJDMHFMK offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, CCAOGMEFNLB) == 0x48, "ACGNFELKLLJ.CCAOGMEFNLB offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, GCJMFBKLGHI) == 0x50, "ACGNFELKLLJ.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, DCJFFIAPJME) == 0x58, "ACGNFELKLLJ.DCJFFIAPJME offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, OKKKNMDDMMP) == 0x70, "ACGNFELKLLJ.OKKKNMDDMMP offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, PPFBBBJIODA) == 0x74, "ACGNFELKLLJ.PPFBBBJIODA offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, CHHHLILDOBP) == 0x75, "ACGNFELKLLJ.CHHHLILDOBP offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, NKNCKHBHOHC) == 0x76, "ACGNFELKLLJ.NKNCKHBHOHC offset mismatch");
static_assert(offsetof(ACGNFELKLLJ, JJOMBGLMEBL) == 0x77, "ACGNFELKLLJ.JJOMBGLMEBL offset mismatch");
UNITYSDK_DIAG_POP
