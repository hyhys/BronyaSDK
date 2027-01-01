#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnergyBarState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarNumColor.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FFLBMMLNLGC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE40530)
#define FFLBMMLNLGC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE404A0)
#define FFLBMMLNLGC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE405A0)

namespace offsets {
struct FFLBMMLNLGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25219u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_FCAHMLGMDMN = 0x20u;
    static constexpr ::std::size_t kField_PKKDIAENBEK = 0x28u;
    static constexpr ::std::size_t kField_ECLCEDOLOBG = 0x30u;
    static constexpr ::std::size_t kField_KOOOKCNNPFE = 0x38u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x40u;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x48u;
    static constexpr ::std::size_t kField_OFBPKCNCGFG = 0x50u;
    static constexpr ::std::size_t kField_KDIAKCHPLMN = 0x58u;
    static constexpr ::std::size_t kField_JKMABBEGEAH = 0x60u;
    static constexpr ::std::size_t kField_OCHLDEHBDOL = 0x68u;
    static constexpr ::std::size_t kField_JADMAPDKLKL = 0x70u;
    static constexpr ::std::size_t kField_OPFMFGGBAKC = 0x78u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x7Cu;
    static constexpr ::std::size_t kField_EIADCADKKDN = 0x80u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x84u;
    static constexpr ::std::size_t kField_EOIHOACNHDH = 0x88u;
    static constexpr ::std::size_t kField_IBNBFBBNBBH = 0x8Cu;
    static constexpr ::std::size_t kField_IMPAJLCMHFP = 0x90u;
    static constexpr ::std::size_t kField_BGCEFKAHBDE = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE40530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE404A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE405A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFLBMMLNLGC_TypeDefinitionIndex = 25219u;
#pragma pack(push, 1)
class FFLBMMLNLGC : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* OLOIFNNLKJP; // 0x18
    ::System::String* FCAHMLGMDMN; // 0x20
    ::Il2CppArray<::System::String*>* PKKDIAENBEK; // 0x28
    ::System::String* ECLCEDOLOBG; // 0x30
    ::System::String* KOOOKCNNPFE; // 0x38
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x40
    ::RPG::GameCore::DynamicFloat* HOCMHABKLGJ; // 0x48
    ::RPG::GameCore::DynamicFloat* OFBPKCNCGFG; // 0x50
    ::Il2CppArray<::RPG::GameCore::UITextNode*>* KDIAKCHPLMN; // 0x58
    ::System::String* JKMABBEGEAH; // 0x60
    ::RPG::GameCore::MonsterEnergyBarCustomColor* OCHLDEHBDOL; // 0x68
    ::RPG::GameCore::DynamicFloat* JADMAPDKLKL; // 0x70
    ::RPG::GameCore::MonsterEnergyBarType OPFMFGGBAKC; // 0x78
    ::RPG::GameCore::BoolEx IOBJFEJFLJP; // 0x7C
    ::System::Int32 EIADCADKKDN; // 0x80
    ::RPG::GameCore::EnergyBarState MEPFOEEGBEA; // 0x84
    ::System::Int32 EOIHOACNHDH; // 0x88
    ::RPG::GameCore::MonsterEnergyBarNumColor IBNBFBBNBBH; // 0x8C
    ::System::Int32 IMPAJLCMHFP; // 0x90
    ::RPG::GameCore::BoolEx BGCEFKAHBDE; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE40530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLBMMLNLGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLBMMLNLGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FFLBMMLNLGC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE404A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FFLBMMLNLGC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLBMMLNLGC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FFLBMMLNLGC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLBMMLNLGC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FFLBMMLNLGC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE405A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FFLBMMLNLGC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFLBMMLNLGC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FFLBMMLNLGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFLBMMLNLGC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFLBMMLNLGC) == 0x98, "FFLBMMLNLGC size mismatch");
static_assert(offsetof(FFLBMMLNLGC, OLOIFNNLKJP) == 0x18, "FFLBMMLNLGC.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, FCAHMLGMDMN) == 0x20, "FFLBMMLNLGC.FCAHMLGMDMN offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, PKKDIAENBEK) == 0x28, "FFLBMMLNLGC.PKKDIAENBEK offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, ECLCEDOLOBG) == 0x30, "FFLBMMLNLGC.ECLCEDOLOBG offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, KOOOKCNNPFE) == 0x38, "FFLBMMLNLGC.KOOOKCNNPFE offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, HILNFHCPEAD) == 0x40, "FFLBMMLNLGC.HILNFHCPEAD offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, HOCMHABKLGJ) == 0x48, "FFLBMMLNLGC.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, OFBPKCNCGFG) == 0x50, "FFLBMMLNLGC.OFBPKCNCGFG offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, KDIAKCHPLMN) == 0x58, "FFLBMMLNLGC.KDIAKCHPLMN offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, JKMABBEGEAH) == 0x60, "FFLBMMLNLGC.JKMABBEGEAH offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, OCHLDEHBDOL) == 0x68, "FFLBMMLNLGC.OCHLDEHBDOL offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, JADMAPDKLKL) == 0x70, "FFLBMMLNLGC.JADMAPDKLKL offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, OPFMFGGBAKC) == 0x78, "FFLBMMLNLGC.OPFMFGGBAKC offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, IOBJFEJFLJP) == 0x7C, "FFLBMMLNLGC.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, EIADCADKKDN) == 0x80, "FFLBMMLNLGC.EIADCADKKDN offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, MEPFOEEGBEA) == 0x84, "FFLBMMLNLGC.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, EOIHOACNHDH) == 0x88, "FFLBMMLNLGC.EOIHOACNHDH offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, IBNBFBBNBBH) == 0x8C, "FFLBMMLNLGC.IBNBFBBNBBH offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, IMPAJLCMHFP) == 0x90, "FFLBMMLNLGC.IMPAJLCMHFP offset mismatch");
static_assert(offsetof(FFLBMMLNLGC, BGCEFKAHBDE) == 0x94, "FFLBMMLNLGC.BGCEFKAHBDE offset mismatch");
UNITYSDK_DIAG_POP
