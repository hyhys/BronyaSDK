#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BAGCMCFPEKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED056D0)
#define BAGCMCFPEKP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED05680)
#define BAGCMCFPEKP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED05700)

namespace offsets {
struct BAGCMCFPEKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23048u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFLOKHHPBNI = 0x18u;
    static constexpr ::std::size_t kField_MPMCGKIDAFF = 0x20u;
    static constexpr ::std::size_t kField_FDJMDCEAJAI = 0x28u;
    static constexpr ::std::size_t kField_MFHHCDBPFOI = 0x30u;
    static constexpr ::std::size_t kField_EGBKPHCCJBL = 0x38u;
    static constexpr ::std::size_t kField_OLDLJFFBPNF = 0x40u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x48u;
    static constexpr ::std::size_t kField_ONKAMPHIMKH = 0x50u;
    static constexpr ::std::size_t kField_GNDIMAEIGLD = 0x58u;
    static constexpr ::std::size_t kField_JNEEIHGEOBN = 0x5Cu;
    static constexpr ::std::size_t kField_BCIDHOFAHLH = 0x60u;
    static constexpr ::std::size_t kField_EKPHDHMJKPO = 0x64u;
    static constexpr ::std::size_t kField_LNPKDGDOIEJ = 0x68u;
    static constexpr ::std::size_t kField_GAEPIHDDAOF = 0x69u;
    static constexpr ::std::size_t kField_PFLMLDENHFK = 0x6Au;
    static constexpr ::std::size_t kField_OGFGJAFDMIM = 0x6Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED056D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED05680u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED05700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAGCMCFPEKP_TypeDefinitionIndex = 23048u;
#pragma pack(push, 1)
class BAGCMCFPEKP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::RollerCoasterCameraAnchorConfig* HFLOKHHPBNI; // 0x18
    ::RPG::GameCore::TargetEvaluator* MPMCGKIDAFF; // 0x20
    ::RPG::GameCore::TargetEvaluator* FDJMDCEAJAI; // 0x28
    ::RPG::GameCore::RollerCoasterCameraAnchorConfig* MFHHCDBPFOI; // 0x30
    ::RPG::GameCore::TargetEvaluator* EGBKPHCCJBL; // 0x38
    ::Il2CppArray<::System::String*>* OLDLJFFBPNF; // 0x40
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x48
    ::Il2CppArray<::RPG::GameCore::RollerCoasterSectionConfig*>* ONKAMPHIMKH; // 0x50
    ::System::Single GNDIMAEIGLD; // 0x58
    ::System::Single JNEEIHGEOBN; // 0x5C
    ::System::Single BCIDHOFAHLH; // 0x60
    ::System::UInt32 EKPHDHMJKPO; // 0x64
    ::System::Boolean LNPKDGDOIEJ; // 0x68
    ::System::Boolean GAEPIHDDAOF; // 0x69
    ::System::Boolean PFLMLDENHFK; // 0x6A
    ::System::Boolean OGFGJAFDMIM; // 0x6B
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED056D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGCMCFPEKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGCMCFPEKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BAGCMCFPEKP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED05680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BAGCMCFPEKP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGCMCFPEKP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BAGCMCFPEKP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGCMCFPEKP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BAGCMCFPEKP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED05700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BAGCMCFPEKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGCMCFPEKP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BAGCMCFPEKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGCMCFPEKP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAGCMCFPEKP) == 0x70, "BAGCMCFPEKP size mismatch");
static_assert(offsetof(BAGCMCFPEKP, HFLOKHHPBNI) == 0x18, "BAGCMCFPEKP.HFLOKHHPBNI offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, MPMCGKIDAFF) == 0x20, "BAGCMCFPEKP.MPMCGKIDAFF offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, FDJMDCEAJAI) == 0x28, "BAGCMCFPEKP.FDJMDCEAJAI offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, MFHHCDBPFOI) == 0x30, "BAGCMCFPEKP.MFHHCDBPFOI offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, EGBKPHCCJBL) == 0x38, "BAGCMCFPEKP.EGBKPHCCJBL offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, OLDLJFFBPNF) == 0x40, "BAGCMCFPEKP.OLDLJFFBPNF offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, HILNFHCPEAD) == 0x48, "BAGCMCFPEKP.HILNFHCPEAD offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, ONKAMPHIMKH) == 0x50, "BAGCMCFPEKP.ONKAMPHIMKH offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, GNDIMAEIGLD) == 0x58, "BAGCMCFPEKP.GNDIMAEIGLD offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, JNEEIHGEOBN) == 0x5C, "BAGCMCFPEKP.JNEEIHGEOBN offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, BCIDHOFAHLH) == 0x60, "BAGCMCFPEKP.BCIDHOFAHLH offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, EKPHDHMJKPO) == 0x64, "BAGCMCFPEKP.EKPHDHMJKPO offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, LNPKDGDOIEJ) == 0x68, "BAGCMCFPEKP.LNPKDGDOIEJ offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, GAEPIHDDAOF) == 0x69, "BAGCMCFPEKP.GAEPIHDDAOF offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, PFLMLDENHFK) == 0x6A, "BAGCMCFPEKP.PFLMLDENHFK offset mismatch");
static_assert(offsetof(BAGCMCFPEKP, OGFGJAFDMIM) == 0x6B, "BAGCMCFPEKP.OGFGJAFDMIM offset mismatch");
UNITYSDK_DIAG_POP
