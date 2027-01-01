#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MDHFIOPLNDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1D6740)
#define MDHFIOPLNDM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1D6700)
#define MDHFIOPLNDM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1D8250)

namespace offsets {
struct MDHFIOPLNDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25281u;
    static constexpr ::std::size_t kSize = 0x318u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEPHEPBIFKE = 0x18u;
    static constexpr ::std::size_t kField_MGCOFELGBED = 0x20u;
    static constexpr ::std::size_t kField_PEFHMJOJDGL = 0x28u;
    static constexpr ::std::size_t kField_EPKGGEIIIMI = 0x30u;
    static constexpr ::std::size_t kField_BKHHMHIAFOP = 0x38u;
    static constexpr ::std::size_t kField_HHCHCBFDHMF = 0x40u;
    static constexpr ::std::size_t kField_PNIFPDHCMAB = 0x48u;
    static constexpr ::std::size_t kField_GOEFEKLDIED = 0x50u;
    static constexpr ::std::size_t kField_NAACKINMKHM = 0x58u;
    static constexpr ::std::size_t kField_GEPHNJDDADN = 0x60u;
    static constexpr ::std::size_t kField_BAIBCLLIGJD = 0x68u;
    static constexpr ::std::size_t kField_OHCELCBGFMD = 0x70u;
    static constexpr ::std::size_t kField_PJBALIFKHIL = 0x78u;
    static constexpr ::std::size_t kField_EILBOHBPMNK = 0x80u;
    static constexpr ::std::size_t kField_FHEPEPDLJPD = 0x88u;
    static constexpr ::std::size_t kField_EFPAKPBCOAP = 0x90u;
    static constexpr ::std::size_t kField_DOAEFCDKOIN = 0x98u;
    static constexpr ::std::size_t kField_GMOJNBJHDMM = 0xA0u;
    static constexpr ::std::size_t kField_GJGGMEHFCJB = 0xA8u;
    static constexpr ::std::size_t kField_OHKJANMKGFB = 0xB0u;
    static constexpr ::std::size_t kField_HHAFHJHGIOG = 0xB8u;
    static constexpr ::std::size_t kField_HBHLFLBKOPK = 0xC0u;
    static constexpr ::std::size_t kField_JEDCEAGNOAI = 0xC8u;
    static constexpr ::std::size_t kField_IMFGOCNBDOM = 0xD0u;
    static constexpr ::std::size_t kField_KHPIFFFJPOF = 0xD8u;
    static constexpr ::std::size_t kField_IIBMDMGCKLJ = 0xE0u;
    static constexpr ::std::size_t kField_GKEEGPEAPDB = 0xE8u;
    static constexpr ::std::size_t kField_PEEAIABLDCL = 0xF0u;
    static constexpr ::std::size_t kField_GFEHDEFHECJ = 0xF8u;
    static constexpr ::std::size_t kField_EDKJHHNFLCE = 0x100u;
    static constexpr ::std::size_t kField_BKNAOCONPCH = 0x108u;
    static constexpr ::std::size_t kField_PEJNNKJJIOJ = 0x110u;
    static constexpr ::std::size_t kField_LPNKMBJOCLD = 0x118u;
    static constexpr ::std::size_t kField_DJNLILLLEPL = 0x120u;
    static constexpr ::std::size_t kField_MLBHAGIHNFA = 0x128u;
    static constexpr ::std::size_t kField_GHOOECIPNII = 0x130u;
    static constexpr ::std::size_t kField_HFAOEMBCFIP = 0x138u;
    static constexpr ::std::size_t kField_PKJDEMKJNIC = 0x140u;
    static constexpr ::std::size_t kField_OGDNMCCHLBO = 0x148u;
    static constexpr ::std::size_t kField_KMPKDHBGMKK = 0x150u;
    static constexpr ::std::size_t kField_EGIOEPCCEEI = 0x158u;
    static constexpr ::std::size_t kField_GJCPNEECKPA = 0x160u;
    static constexpr ::std::size_t kField_GIJDEEMPOJB = 0x168u;
    static constexpr ::std::size_t kField_KAAKGPLEKNG = 0x170u;
    static constexpr ::std::size_t kField_MGPJNPHFDNO = 0x178u;
    static constexpr ::std::size_t kField_KILFHKJMLMG = 0x180u;
    static constexpr ::std::size_t kField_OPKNBLFFJLC = 0x188u;
    static constexpr ::std::size_t kField_NEOGMEGDONP = 0x190u;
    static constexpr ::std::size_t kField_DLEALABDPEA = 0x198u;
    static constexpr ::std::size_t kField_KMJBEOLMPAA = 0x1A0u;
    static constexpr ::std::size_t kField_FKCBIDHKDDG = 0x1A8u;
    static constexpr ::std::size_t kField_HIPLCOJHFNP = 0x1B0u;
    static constexpr ::std::size_t kField_AKINLDAMMMP = 0x1B8u;
    static constexpr ::std::size_t kField_JMDBAAOHCNN = 0x1C0u;
    static constexpr ::std::size_t kField_HGLMNJPPMHO = 0x1C8u;
    static constexpr ::std::size_t kField_NHOJOIEDGEH = 0x1D0u;
    static constexpr ::std::size_t kField_FBDFPFIMBPH = 0x1D8u;
    static constexpr ::std::size_t kField_LHFDJADAHHG = 0x1E0u;
    static constexpr ::std::size_t kField_HLGONPKPIBO = 0x1E8u;
    static constexpr ::std::size_t kField_MGLLPCDPOAC = 0x1F0u;
    static constexpr ::std::size_t kField_JGPDEKCDFPC = 0x1F8u;
    static constexpr ::std::size_t kField_EEDNGKGEMIF = 0x200u;
    static constexpr ::std::size_t kField_OFDPCBPGJFI = 0x208u;
    static constexpr ::std::size_t kField_LHGAKNJFGLD = 0x210u;
    static constexpr ::std::size_t kField_AONKNOEIIKB = 0x218u;
    static constexpr ::std::size_t kField_EGIECEMPHHK = 0x220u;
    static constexpr ::std::size_t kField_OJGLPNIGMBK = 0x228u;
    static constexpr ::std::size_t kField_IOPDNFDGANL = 0x230u;
    static constexpr ::std::size_t kField_INEJFIOMGGH = 0x238u;
    static constexpr ::std::size_t kField_EAMNCMDMNLG = 0x240u;
    static constexpr ::std::size_t kField_ECOIINDIEGO = 0x248u;
    static constexpr ::std::size_t kField_KJAALAINDIC = 0x250u;
    static constexpr ::std::size_t kField_NJNCAKDHFNP = 0x258u;
    static constexpr ::std::size_t kField_KMIINLJKBBJ = 0x260u;
    static constexpr ::std::size_t kField_BMPCMLOCNJJ = 0x268u;
    static constexpr ::std::size_t kField_FDHMKLGFOED = 0x270u;
    static constexpr ::std::size_t kField_JICCNIOIOOD = 0x278u;
    static constexpr ::std::size_t kField_AMAPNGCFHKO = 0x280u;
    static constexpr ::std::size_t kField_NLDLPKMFIGG = 0x288u;
    static constexpr ::std::size_t kField_EHILDGBAPDF = 0x290u;
    static constexpr ::std::size_t kField_KCNKGFJONEA = 0x298u;
    static constexpr ::std::size_t kField_GMNIBLJGFAA = 0x2A0u;
    static constexpr ::std::size_t kField_EOMALELOCMM = 0x2A8u;
    static constexpr ::std::size_t kField_INNMMBDBGJC = 0x2B0u;
    static constexpr ::std::size_t kField_EBPLEMHOCIN = 0x2B8u;
    static constexpr ::std::size_t kField_MKJPONCDHDG = 0x2C0u;
    static constexpr ::std::size_t kField_PGDPGEMDAPI = 0x2C8u;
    static constexpr ::std::size_t kField_AMFMKHCENNO = 0x2D0u;
    static constexpr ::std::size_t kField_CFCPIBOBADI = 0x2D8u;
    static constexpr ::std::size_t kField_JEJKFKLIOOJ = 0x2E0u;
    static constexpr ::std::size_t kField_LIHJCGOPDPM = 0x2E8u;
    static constexpr ::std::size_t kField_NMAMPAHJNED = 0x2F0u;
    static constexpr ::std::size_t kField_KFHMPGNEAKB = 0x2F8u;
    static constexpr ::std::size_t kField_BADEMHFGGKP = 0x300u;
    static constexpr ::std::size_t kField_ADGFKAMPNKL = 0x308u;
    static constexpr ::std::size_t kField_HGHDLFCLNFE = 0x310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1D6740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1D6700u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1D8250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDHFIOPLNDM_TypeDefinitionIndex = 25281u;
#pragma pack(push, 1)
class MDHFIOPLNDM : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* FEPHEPBIFKE; // 0x18
    ::RPG::GameCore::DynamicFloat* MGCOFELGBED; // 0x20
    ::RPG::GameCore::DynamicFloat* PEFHMJOJDGL; // 0x28
    ::RPG::GameCore::DynamicFloat* EPKGGEIIIMI; // 0x30
    ::RPG::GameCore::DynamicFloat* BKHHMHIAFOP; // 0x38
    ::RPG::GameCore::DynamicFloat* HHCHCBFDHMF; // 0x40
    ::RPG::GameCore::DynamicFloat* PNIFPDHCMAB; // 0x48
    ::RPG::GameCore::DynamicFloat* GOEFEKLDIED; // 0x50
    ::RPG::GameCore::DynamicFloat* NAACKINMKHM; // 0x58
    ::RPG::GameCore::DynamicFloat* GEPHNJDDADN; // 0x60
    ::RPG::GameCore::DynamicFloat* BAIBCLLIGJD; // 0x68
    ::RPG::GameCore::DynamicFloat* OHCELCBGFMD; // 0x70
    ::RPG::GameCore::DynamicFloat* PJBALIFKHIL; // 0x78
    ::RPG::GameCore::DynamicFloat* EILBOHBPMNK; // 0x80
    ::RPG::GameCore::DynamicFloat* FHEPEPDLJPD; // 0x88
    ::RPG::GameCore::DynamicFloat* EFPAKPBCOAP; // 0x90
    ::RPG::GameCore::DynamicFloat* DOAEFCDKOIN; // 0x98
    ::RPG::GameCore::DynamicFloat* GMOJNBJHDMM; // 0xA0
    ::RPG::GameCore::DynamicFloat* GJGGMEHFCJB; // 0xA8
    ::RPG::GameCore::DynamicFloat* OHKJANMKGFB; // 0xB0
    ::RPG::GameCore::DynamicFloat* HHAFHJHGIOG; // 0xB8
    ::RPG::GameCore::DynamicFloat* HBHLFLBKOPK; // 0xC0
    ::RPG::GameCore::DynamicFloat* JEDCEAGNOAI; // 0xC8
    ::RPG::GameCore::DynamicFloat* IMFGOCNBDOM; // 0xD0
    ::RPG::GameCore::DynamicFloat* KHPIFFFJPOF; // 0xD8
    ::RPG::GameCore::DynamicFloat* IIBMDMGCKLJ; // 0xE0
    ::RPG::GameCore::DynamicFloat* GKEEGPEAPDB; // 0xE8
    ::RPG::GameCore::DynamicFloat* PEEAIABLDCL; // 0xF0
    ::RPG::GameCore::DynamicFloat* GFEHDEFHECJ; // 0xF8
    ::RPG::GameCore::DynamicFloat* EDKJHHNFLCE; // 0x100
    ::RPG::GameCore::DynamicFloat* BKNAOCONPCH; // 0x108
    ::RPG::GameCore::DynamicFloat* PEJNNKJJIOJ; // 0x110
    ::RPG::GameCore::DynamicFloat* LPNKMBJOCLD; // 0x118
    ::RPG::GameCore::DynamicFloat* DJNLILLLEPL; // 0x120
    ::RPG::GameCore::DynamicFloat* MLBHAGIHNFA; // 0x128
    ::RPG::GameCore::DynamicFloat* GHOOECIPNII; // 0x130
    ::RPG::GameCore::DynamicFloat* HFAOEMBCFIP; // 0x138
    ::RPG::GameCore::DynamicFloat* PKJDEMKJNIC; // 0x140
    ::RPG::GameCore::DynamicFloat* OGDNMCCHLBO; // 0x148
    ::RPG::GameCore::DynamicFloat* KMPKDHBGMKK; // 0x150
    ::RPG::GameCore::DynamicFloat* EGIOEPCCEEI; // 0x158
    ::RPG::GameCore::DynamicFloat* GJCPNEECKPA; // 0x160
    ::RPG::GameCore::DynamicFloat* GIJDEEMPOJB; // 0x168
    ::RPG::GameCore::DynamicFloat* KAAKGPLEKNG; // 0x170
    ::RPG::GameCore::DynamicFloat* MGPJNPHFDNO; // 0x178
    ::RPG::GameCore::DynamicFloat* KILFHKJMLMG; // 0x180
    ::RPG::GameCore::DynamicFloat* OPKNBLFFJLC; // 0x188
    ::RPG::GameCore::DynamicFloat* NEOGMEGDONP; // 0x190
    ::RPG::GameCore::DynamicFloat* DLEALABDPEA; // 0x198
    ::RPG::GameCore::DynamicFloat* KMJBEOLMPAA; // 0x1A0
    ::RPG::GameCore::DynamicFloat* FKCBIDHKDDG; // 0x1A8
    ::RPG::GameCore::DynamicFloat* HIPLCOJHFNP; // 0x1B0
    ::RPG::GameCore::DynamicFloat* AKINLDAMMMP; // 0x1B8
    ::RPG::GameCore::DynamicFloat* JMDBAAOHCNN; // 0x1C0
    ::RPG::GameCore::DynamicFloat* HGLMNJPPMHO; // 0x1C8
    ::RPG::GameCore::DynamicFloat* NHOJOIEDGEH; // 0x1D0
    ::RPG::GameCore::DynamicFloat* FBDFPFIMBPH; // 0x1D8
    ::RPG::GameCore::DynamicFloat* LHFDJADAHHG; // 0x1E0
    ::RPG::GameCore::DynamicFloat* HLGONPKPIBO; // 0x1E8
    ::RPG::GameCore::DynamicFloat* MGLLPCDPOAC; // 0x1F0
    ::RPG::GameCore::DynamicFloat* JGPDEKCDFPC; // 0x1F8
    ::RPG::GameCore::DynamicFloat* EEDNGKGEMIF; // 0x200
    ::RPG::GameCore::DynamicFloat* OFDPCBPGJFI; // 0x208
    ::RPG::GameCore::DynamicFloat* LHGAKNJFGLD; // 0x210
    ::RPG::GameCore::DynamicFloat* AONKNOEIIKB; // 0x218
    ::RPG::GameCore::DynamicFloat* EGIECEMPHHK; // 0x220
    ::RPG::GameCore::DynamicFloat* OJGLPNIGMBK; // 0x228
    ::RPG::GameCore::DynamicFloat* IOPDNFDGANL; // 0x230
    ::RPG::GameCore::DynamicFloat* INEJFIOMGGH; // 0x238
    ::RPG::GameCore::DynamicFloat* EAMNCMDMNLG; // 0x240
    ::RPG::GameCore::DynamicFloat* ECOIINDIEGO; // 0x248
    ::RPG::GameCore::DynamicFloat* KJAALAINDIC; // 0x250
    ::RPG::GameCore::DynamicFloat* NJNCAKDHFNP; // 0x258
    ::RPG::GameCore::DynamicFloat* KMIINLJKBBJ; // 0x260
    ::RPG::GameCore::DynamicFloat* BMPCMLOCNJJ; // 0x268
    ::RPG::GameCore::DynamicFloat* FDHMKLGFOED; // 0x270
    ::RPG::GameCore::DynamicFloat* JICCNIOIOOD; // 0x278
    ::RPG::GameCore::DynamicFloat* AMAPNGCFHKO; // 0x280
    ::RPG::GameCore::DynamicFloat* NLDLPKMFIGG; // 0x288
    ::RPG::GameCore::DynamicFloat* EHILDGBAPDF; // 0x290
    ::RPG::GameCore::DynamicFloat* KCNKGFJONEA; // 0x298
    ::RPG::GameCore::DynamicFloat* GMNIBLJGFAA; // 0x2A0
    ::RPG::GameCore::DynamicFloat* EOMALELOCMM; // 0x2A8
    ::RPG::GameCore::DynamicFloat* INNMMBDBGJC; // 0x2B0
    ::RPG::GameCore::DynamicFloat* EBPLEMHOCIN; // 0x2B8
    ::RPG::GameCore::DynamicFloat* MKJPONCDHDG; // 0x2C0
    ::RPG::GameCore::DynamicFloat* PGDPGEMDAPI; // 0x2C8
    ::RPG::GameCore::DynamicFloat* AMFMKHCENNO; // 0x2D0
    ::RPG::GameCore::DynamicFloat* CFCPIBOBADI; // 0x2D8
    ::RPG::GameCore::DynamicFloat* JEJKFKLIOOJ; // 0x2E0
    ::RPG::GameCore::DynamicFloat* LIHJCGOPDPM; // 0x2E8
    ::RPG::GameCore::DynamicFloat* NMAMPAHJNED; // 0x2F0
    ::RPG::GameCore::DynamicFloat* KFHMPGNEAKB; // 0x2F8
    ::RPG::GameCore::DynamicFloat* BADEMHFGGKP; // 0x300
    ::RPG::GameCore::DynamicFloat* ADGFKAMPNKL; // 0x308
    ::System::Boolean HGHDLFCLNFE; // 0x310
    ::std::uint8_t _tail_pad_0x311[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1D6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHFIOPLNDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHFIOPLNDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MDHFIOPLNDM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1D6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MDHFIOPLNDM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHFIOPLNDM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDHFIOPLNDM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHFIOPLNDM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MDHFIOPLNDM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1D8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MDHFIOPLNDM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDHFIOPLNDM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MDHFIOPLNDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDHFIOPLNDM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDHFIOPLNDM) == 0x318, "MDHFIOPLNDM size mismatch");
static_assert(offsetof(MDHFIOPLNDM, FEPHEPBIFKE) == 0x18, "MDHFIOPLNDM.FEPHEPBIFKE offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, MGCOFELGBED) == 0x20, "MDHFIOPLNDM.MGCOFELGBED offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, PEFHMJOJDGL) == 0x28, "MDHFIOPLNDM.PEFHMJOJDGL offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EPKGGEIIIMI) == 0x30, "MDHFIOPLNDM.EPKGGEIIIMI offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, BKHHMHIAFOP) == 0x38, "MDHFIOPLNDM.BKHHMHIAFOP offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, HHCHCBFDHMF) == 0x40, "MDHFIOPLNDM.HHCHCBFDHMF offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, PNIFPDHCMAB) == 0x48, "MDHFIOPLNDM.PNIFPDHCMAB offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GOEFEKLDIED) == 0x50, "MDHFIOPLNDM.GOEFEKLDIED offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, NAACKINMKHM) == 0x58, "MDHFIOPLNDM.NAACKINMKHM offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GEPHNJDDADN) == 0x60, "MDHFIOPLNDM.GEPHNJDDADN offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, BAIBCLLIGJD) == 0x68, "MDHFIOPLNDM.BAIBCLLIGJD offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, OHCELCBGFMD) == 0x70, "MDHFIOPLNDM.OHCELCBGFMD offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, PJBALIFKHIL) == 0x78, "MDHFIOPLNDM.PJBALIFKHIL offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EILBOHBPMNK) == 0x80, "MDHFIOPLNDM.EILBOHBPMNK offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, FHEPEPDLJPD) == 0x88, "MDHFIOPLNDM.FHEPEPDLJPD offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EFPAKPBCOAP) == 0x90, "MDHFIOPLNDM.EFPAKPBCOAP offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, DOAEFCDKOIN) == 0x98, "MDHFIOPLNDM.DOAEFCDKOIN offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GMOJNBJHDMM) == 0xA0, "MDHFIOPLNDM.GMOJNBJHDMM offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GJGGMEHFCJB) == 0xA8, "MDHFIOPLNDM.GJGGMEHFCJB offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, OHKJANMKGFB) == 0xB0, "MDHFIOPLNDM.OHKJANMKGFB offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, HHAFHJHGIOG) == 0xB8, "MDHFIOPLNDM.HHAFHJHGIOG offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, HBHLFLBKOPK) == 0xC0, "MDHFIOPLNDM.HBHLFLBKOPK offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, JEDCEAGNOAI) == 0xC8, "MDHFIOPLNDM.JEDCEAGNOAI offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, IMFGOCNBDOM) == 0xD0, "MDHFIOPLNDM.IMFGOCNBDOM offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KHPIFFFJPOF) == 0xD8, "MDHFIOPLNDM.KHPIFFFJPOF offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, IIBMDMGCKLJ) == 0xE0, "MDHFIOPLNDM.IIBMDMGCKLJ offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GKEEGPEAPDB) == 0xE8, "MDHFIOPLNDM.GKEEGPEAPDB offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, PEEAIABLDCL) == 0xF0, "MDHFIOPLNDM.PEEAIABLDCL offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GFEHDEFHECJ) == 0xF8, "MDHFIOPLNDM.GFEHDEFHECJ offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EDKJHHNFLCE) == 0x100, "MDHFIOPLNDM.EDKJHHNFLCE offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, BKNAOCONPCH) == 0x108, "MDHFIOPLNDM.BKNAOCONPCH offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, PEJNNKJJIOJ) == 0x110, "MDHFIOPLNDM.PEJNNKJJIOJ offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, LPNKMBJOCLD) == 0x118, "MDHFIOPLNDM.LPNKMBJOCLD offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, DJNLILLLEPL) == 0x120, "MDHFIOPLNDM.DJNLILLLEPL offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, MLBHAGIHNFA) == 0x128, "MDHFIOPLNDM.MLBHAGIHNFA offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GHOOECIPNII) == 0x130, "MDHFIOPLNDM.GHOOECIPNII offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, HFAOEMBCFIP) == 0x138, "MDHFIOPLNDM.HFAOEMBCFIP offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, PKJDEMKJNIC) == 0x140, "MDHFIOPLNDM.PKJDEMKJNIC offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, OGDNMCCHLBO) == 0x148, "MDHFIOPLNDM.OGDNMCCHLBO offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KMPKDHBGMKK) == 0x150, "MDHFIOPLNDM.KMPKDHBGMKK offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EGIOEPCCEEI) == 0x158, "MDHFIOPLNDM.EGIOEPCCEEI offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GJCPNEECKPA) == 0x160, "MDHFIOPLNDM.GJCPNEECKPA offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GIJDEEMPOJB) == 0x168, "MDHFIOPLNDM.GIJDEEMPOJB offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KAAKGPLEKNG) == 0x170, "MDHFIOPLNDM.KAAKGPLEKNG offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, MGPJNPHFDNO) == 0x178, "MDHFIOPLNDM.MGPJNPHFDNO offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KILFHKJMLMG) == 0x180, "MDHFIOPLNDM.KILFHKJMLMG offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, OPKNBLFFJLC) == 0x188, "MDHFIOPLNDM.OPKNBLFFJLC offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, NEOGMEGDONP) == 0x190, "MDHFIOPLNDM.NEOGMEGDONP offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, DLEALABDPEA) == 0x198, "MDHFIOPLNDM.DLEALABDPEA offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KMJBEOLMPAA) == 0x1A0, "MDHFIOPLNDM.KMJBEOLMPAA offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, FKCBIDHKDDG) == 0x1A8, "MDHFIOPLNDM.FKCBIDHKDDG offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, HIPLCOJHFNP) == 0x1B0, "MDHFIOPLNDM.HIPLCOJHFNP offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, AKINLDAMMMP) == 0x1B8, "MDHFIOPLNDM.AKINLDAMMMP offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, JMDBAAOHCNN) == 0x1C0, "MDHFIOPLNDM.JMDBAAOHCNN offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, HGLMNJPPMHO) == 0x1C8, "MDHFIOPLNDM.HGLMNJPPMHO offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, NHOJOIEDGEH) == 0x1D0, "MDHFIOPLNDM.NHOJOIEDGEH offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, FBDFPFIMBPH) == 0x1D8, "MDHFIOPLNDM.FBDFPFIMBPH offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, LHFDJADAHHG) == 0x1E0, "MDHFIOPLNDM.LHFDJADAHHG offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, HLGONPKPIBO) == 0x1E8, "MDHFIOPLNDM.HLGONPKPIBO offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, MGLLPCDPOAC) == 0x1F0, "MDHFIOPLNDM.MGLLPCDPOAC offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, JGPDEKCDFPC) == 0x1F8, "MDHFIOPLNDM.JGPDEKCDFPC offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EEDNGKGEMIF) == 0x200, "MDHFIOPLNDM.EEDNGKGEMIF offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, OFDPCBPGJFI) == 0x208, "MDHFIOPLNDM.OFDPCBPGJFI offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, LHGAKNJFGLD) == 0x210, "MDHFIOPLNDM.LHGAKNJFGLD offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, AONKNOEIIKB) == 0x218, "MDHFIOPLNDM.AONKNOEIIKB offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EGIECEMPHHK) == 0x220, "MDHFIOPLNDM.EGIECEMPHHK offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, OJGLPNIGMBK) == 0x228, "MDHFIOPLNDM.OJGLPNIGMBK offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, IOPDNFDGANL) == 0x230, "MDHFIOPLNDM.IOPDNFDGANL offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, INEJFIOMGGH) == 0x238, "MDHFIOPLNDM.INEJFIOMGGH offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EAMNCMDMNLG) == 0x240, "MDHFIOPLNDM.EAMNCMDMNLG offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, ECOIINDIEGO) == 0x248, "MDHFIOPLNDM.ECOIINDIEGO offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KJAALAINDIC) == 0x250, "MDHFIOPLNDM.KJAALAINDIC offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, NJNCAKDHFNP) == 0x258, "MDHFIOPLNDM.NJNCAKDHFNP offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KMIINLJKBBJ) == 0x260, "MDHFIOPLNDM.KMIINLJKBBJ offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, BMPCMLOCNJJ) == 0x268, "MDHFIOPLNDM.BMPCMLOCNJJ offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, FDHMKLGFOED) == 0x270, "MDHFIOPLNDM.FDHMKLGFOED offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, JICCNIOIOOD) == 0x278, "MDHFIOPLNDM.JICCNIOIOOD offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, AMAPNGCFHKO) == 0x280, "MDHFIOPLNDM.AMAPNGCFHKO offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, NLDLPKMFIGG) == 0x288, "MDHFIOPLNDM.NLDLPKMFIGG offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EHILDGBAPDF) == 0x290, "MDHFIOPLNDM.EHILDGBAPDF offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KCNKGFJONEA) == 0x298, "MDHFIOPLNDM.KCNKGFJONEA offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, GMNIBLJGFAA) == 0x2A0, "MDHFIOPLNDM.GMNIBLJGFAA offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EOMALELOCMM) == 0x2A8, "MDHFIOPLNDM.EOMALELOCMM offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, INNMMBDBGJC) == 0x2B0, "MDHFIOPLNDM.INNMMBDBGJC offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, EBPLEMHOCIN) == 0x2B8, "MDHFIOPLNDM.EBPLEMHOCIN offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, MKJPONCDHDG) == 0x2C0, "MDHFIOPLNDM.MKJPONCDHDG offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, PGDPGEMDAPI) == 0x2C8, "MDHFIOPLNDM.PGDPGEMDAPI offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, AMFMKHCENNO) == 0x2D0, "MDHFIOPLNDM.AMFMKHCENNO offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, CFCPIBOBADI) == 0x2D8, "MDHFIOPLNDM.CFCPIBOBADI offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, JEJKFKLIOOJ) == 0x2E0, "MDHFIOPLNDM.JEJKFKLIOOJ offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, LIHJCGOPDPM) == 0x2E8, "MDHFIOPLNDM.LIHJCGOPDPM offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, NMAMPAHJNED) == 0x2F0, "MDHFIOPLNDM.NMAMPAHJNED offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, KFHMPGNEAKB) == 0x2F8, "MDHFIOPLNDM.KFHMPGNEAKB offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, BADEMHFGGKP) == 0x300, "MDHFIOPLNDM.BADEMHFGGKP offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, ADGFKAMPNKL) == 0x308, "MDHFIOPLNDM.ADGFKAMPNKL offset mismatch");
static_assert(offsetof(MDHFIOPLNDM, HGHDLFCLNFE) == 0x310, "MDHFIOPLNDM.HGHDLFCLNFE offset mismatch");
UNITYSDK_DIAG_POP
