#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirSlotType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EPFHDFJPECH_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBCDD0)
#define EPFHDFJPECH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16FBC9C0)
#define EPFHDFJPECH_IKOCHGBIGPJ_OFFSET UNITYSDK_OFFSET(0x16FBCDE0)

namespace offsets {
struct EPFHDFJPECH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84089u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFFPIIKPDJ = 0x10u;
    static constexpr ::std::size_t kField_KHBNAGNKKJL = 0x18u;
    static constexpr ::std::size_t kField_BMEOCHBMBGF = 0x20u;
    static constexpr ::std::size_t kField_JFOBGGBOFLC = 0x28u;
    static constexpr ::std::size_t kField_EAFHJMECPEO = 0x30u;
    static constexpr ::std::size_t kField_IIPCIGIOIDB = 0x38u;
    static constexpr ::std::size_t kField_ENEOBDACJOH = 0x40u;
    static constexpr ::std::size_t kField_NPJOPHICDFD = 0x48u;
    static constexpr ::std::size_t kField_HJNPFANCFEC = 0x50u;
    static constexpr ::std::size_t kField_AJMPIDBBJMH = 0x58u;
    static constexpr ::std::size_t kField_BKICHKPMKLF = 0x60u;
    static constexpr ::std::size_t kField_DALHCOIABHF = 0x68u;
    static constexpr ::std::size_t kField_LAJJIEFELIO = 0x70u;
    static constexpr ::std::size_t kField_DHMPEOAJCCK = 0x78u;
    static constexpr ::std::size_t kField_FPEEMPIEDEM = 0x80u;
    static constexpr ::std::size_t kField_KIEICALFCEM = 0x88u;
    static constexpr ::std::size_t kField_JDADMEJFLLL = 0x90u;
    static constexpr ::std::size_t kField_CFBDMBKCNJO = 0x98u;
    static constexpr ::std::size_t kField_NBFOFKGNNIO = 0x9Cu;
    static constexpr ::std::size_t kField_NBPEHFCAIHB = 0xA0u;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0xA8u;
    static constexpr ::std::size_t kField_DAKBJLLPJCN = 0xACu;
    static constexpr ::std::size_t kField_FNHLJAHDEFB = 0xB0u;
    static constexpr ::std::size_t kField_HNJLMDKOKKD = 0xB8u;
    static constexpr ::std::size_t kField_EPKJNNKPIPI = 0xC0u;
    static constexpr ::std::size_t kField_MPADIDFJBEF = 0xC8u;
    static constexpr ::std::size_t kField_NPHAJEKCBKF = 0xCCu;
    static constexpr ::std::size_t kField_MNMIDHLADCO = 0xD0u;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0xD8u;
    static constexpr ::std::size_t kField_NCCJHHCGFHF = 0xDCu;
    static constexpr ::std::size_t kField_EEFIPNFMELC = 0xE0u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBCDD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16FBC9C0u;
    static constexpr ::std::uintptr_t kRva_IKOCHGBIGPJ = 0x16FBCDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPFHDFJPECH_TypeDefinitionIndex = 84089u;
#pragma pack(push, 1)
class EPFHDFJPECH : public ::Il2CppObject {
public:
    ::Il2CppObject* OJFFPIIKPDJ; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::PixAirEventType, ::Il2CppList<::OJONFELBAFM*>*>* KHBNAGNKKJL; // 0x18
    ::RPG::Client::PixAir::PixAirEquipInstance* BMEOCHBMBGF; // 0x20
    ::RPG::GameCore::FixPoint JFOBGGBOFLC; // 0x28
    ::RPG::GameCore::FixPoint EAFHJMECPEO; // 0x30
    ::RPG::GameCore::FixPoint IIPCIGIOIDB; // 0x38
    ::RPG::GameCore::FixPoint ENEOBDACJOH; // 0x40
    ::RPG::GameCore::FixPoint NPJOPHICDFD; // 0x48
    ::RPG::GameCore::FixPoint HJNPFANCFEC; // 0x50
    ::RPG::GameCore::FixPoint AJMPIDBBJMH; // 0x58
    ::RPG::GameCore::FixPoint BKICHKPMKLF; // 0x60
    ::RPG::GameCore::FixPoint DALHCOIABHF; // 0x68
    ::RPG::GameCore::FixPoint LAJJIEFELIO; // 0x70
    ::RPG::GameCore::FixPoint DHMPEOAJCCK; // 0x78
    ::RPG::GameCore::FixPoint FPEEMPIEDEM; // 0x80
    ::RPG::GameCore::FixPoint KIEICALFCEM; // 0x88
    ::RPG::GameCore::FixPoint JDADMEJFLLL; // 0x90
    ::System::Int32 CFBDMBKCNJO; // 0x98
    ::System::UInt32 NBFOFKGNNIO; // 0x9C
    ::RPG::GameCore::FixPoint NBPEHFCAIHB; // 0xA0
    ::System::Int32 NJGKCPOOHDM; // 0xA8
    ::System::Int32 DAKBJLLPJCN; // 0xAC
    ::RPG::GameCore::FixPoint FNHLJAHDEFB; // 0xB0
    ::RPG::GameCore::FixPoint HNJLMDKOKKD; // 0xB8
    ::RPG::GameCore::FixPoint EPKJNNKPIPI; // 0xC0
    ::RPG::GameCore::PixAirSlotType MPADIDFJBEF; // 0xC8
    ::System::Int32 NPHAJEKCBKF; // 0xCC
    ::RPG::GameCore::FixPoint MNMIDHLADCO; // 0xD0
    ::System::UInt32 AHGIENEMKFI; // 0xD8
    ::System::Boolean NCCJHHCGFHF; // 0xDC
    ::std::uint8_t _pad_0xDD[0x3];
    ::System::Int32 EEFIPNFMELC; // 0xE0
    ::System::UInt32 AAGKEBFHLMC; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBCDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFHDFJPECH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFHDFJPECH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EPFHDFJPECH* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16FBC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EPFHDFJPECH* BPLPBPMEODA(::RPG::Client::PixAir::PixAirEquipInstance* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFHDFJPECH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPFHDFJPECH* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFHDFJPECH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IKOCHGBIGPJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKOCHGBIGPJ { static constexpr ::std::uintptr_t rva = 0x16FBCDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOCHGBIGPJ"; using Fn = Fn_IKOCHGBIGPJ; };
    ::System::Int32 IKOCHGBIGPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPFHDFJPECH_IKOCHGBIGPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPFHDFJPECH_IKOCHGBIGPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPFHDFJPECH) == 0xE8, "EPFHDFJPECH size mismatch");
static_assert(offsetof(EPFHDFJPECH, OJFFPIIKPDJ) == 0x10, "EPFHDFJPECH.OJFFPIIKPDJ offset mismatch");
static_assert(offsetof(EPFHDFJPECH, KHBNAGNKKJL) == 0x18, "EPFHDFJPECH.KHBNAGNKKJL offset mismatch");
static_assert(offsetof(EPFHDFJPECH, BMEOCHBMBGF) == 0x20, "EPFHDFJPECH.BMEOCHBMBGF offset mismatch");
static_assert(offsetof(EPFHDFJPECH, JFOBGGBOFLC) == 0x28, "EPFHDFJPECH.JFOBGGBOFLC offset mismatch");
static_assert(offsetof(EPFHDFJPECH, EAFHJMECPEO) == 0x30, "EPFHDFJPECH.EAFHJMECPEO offset mismatch");
static_assert(offsetof(EPFHDFJPECH, IIPCIGIOIDB) == 0x38, "EPFHDFJPECH.IIPCIGIOIDB offset mismatch");
static_assert(offsetof(EPFHDFJPECH, ENEOBDACJOH) == 0x40, "EPFHDFJPECH.ENEOBDACJOH offset mismatch");
static_assert(offsetof(EPFHDFJPECH, NPJOPHICDFD) == 0x48, "EPFHDFJPECH.NPJOPHICDFD offset mismatch");
static_assert(offsetof(EPFHDFJPECH, HJNPFANCFEC) == 0x50, "EPFHDFJPECH.HJNPFANCFEC offset mismatch");
static_assert(offsetof(EPFHDFJPECH, AJMPIDBBJMH) == 0x58, "EPFHDFJPECH.AJMPIDBBJMH offset mismatch");
static_assert(offsetof(EPFHDFJPECH, BKICHKPMKLF) == 0x60, "EPFHDFJPECH.BKICHKPMKLF offset mismatch");
static_assert(offsetof(EPFHDFJPECH, DALHCOIABHF) == 0x68, "EPFHDFJPECH.DALHCOIABHF offset mismatch");
static_assert(offsetof(EPFHDFJPECH, LAJJIEFELIO) == 0x70, "EPFHDFJPECH.LAJJIEFELIO offset mismatch");
static_assert(offsetof(EPFHDFJPECH, DHMPEOAJCCK) == 0x78, "EPFHDFJPECH.DHMPEOAJCCK offset mismatch");
static_assert(offsetof(EPFHDFJPECH, FPEEMPIEDEM) == 0x80, "EPFHDFJPECH.FPEEMPIEDEM offset mismatch");
static_assert(offsetof(EPFHDFJPECH, KIEICALFCEM) == 0x88, "EPFHDFJPECH.KIEICALFCEM offset mismatch");
static_assert(offsetof(EPFHDFJPECH, JDADMEJFLLL) == 0x90, "EPFHDFJPECH.JDADMEJFLLL offset mismatch");
static_assert(offsetof(EPFHDFJPECH, CFBDMBKCNJO) == 0x98, "EPFHDFJPECH.CFBDMBKCNJO offset mismatch");
static_assert(offsetof(EPFHDFJPECH, NBFOFKGNNIO) == 0x9C, "EPFHDFJPECH.NBFOFKGNNIO offset mismatch");
static_assert(offsetof(EPFHDFJPECH, NBPEHFCAIHB) == 0xA0, "EPFHDFJPECH.NBPEHFCAIHB offset mismatch");
static_assert(offsetof(EPFHDFJPECH, NJGKCPOOHDM) == 0xA8, "EPFHDFJPECH.NJGKCPOOHDM offset mismatch");
static_assert(offsetof(EPFHDFJPECH, DAKBJLLPJCN) == 0xAC, "EPFHDFJPECH.DAKBJLLPJCN offset mismatch");
static_assert(offsetof(EPFHDFJPECH, FNHLJAHDEFB) == 0xB0, "EPFHDFJPECH.FNHLJAHDEFB offset mismatch");
static_assert(offsetof(EPFHDFJPECH, HNJLMDKOKKD) == 0xB8, "EPFHDFJPECH.HNJLMDKOKKD offset mismatch");
static_assert(offsetof(EPFHDFJPECH, EPKJNNKPIPI) == 0xC0, "EPFHDFJPECH.EPKJNNKPIPI offset mismatch");
static_assert(offsetof(EPFHDFJPECH, MPADIDFJBEF) == 0xC8, "EPFHDFJPECH.MPADIDFJBEF offset mismatch");
static_assert(offsetof(EPFHDFJPECH, NPHAJEKCBKF) == 0xCC, "EPFHDFJPECH.NPHAJEKCBKF offset mismatch");
static_assert(offsetof(EPFHDFJPECH, MNMIDHLADCO) == 0xD0, "EPFHDFJPECH.MNMIDHLADCO offset mismatch");
static_assert(offsetof(EPFHDFJPECH, AHGIENEMKFI) == 0xD8, "EPFHDFJPECH.AHGIENEMKFI offset mismatch");
static_assert(offsetof(EPFHDFJPECH, NCCJHHCGFHF) == 0xDC, "EPFHDFJPECH.NCCJHHCGFHF offset mismatch");
static_assert(offsetof(EPFHDFJPECH, EEFIPNFMELC) == 0xE0, "EPFHDFJPECH.EEFIPNFMELC offset mismatch");
static_assert(offsetof(EPFHDFJPECH, AAGKEBFHLMC) == 0xE4, "EPFHDFJPECH.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
