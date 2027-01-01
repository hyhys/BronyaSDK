#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_MiNet_1EA6B3/IPVersion.h"
#include "unitysdk/types/mscorlib_137265/sp/SpinLock.h"

#define DIBNPCGEPAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE463D0)
#define DIBNPCGEPAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FE4CBD0)
#define DIBNPCGEPAC_EFGIKDOOPKN_OFFSET UNITYSDK_OFFSET(0x1FE4CBE0)
#define DIBNPCGEPAC_DKINDDJHIMJ_OFFSET UNITYSDK_OFFSET(0x1FE4CCD0)
#define DIBNPCGEPAC_HEMMJKEJKMG_OFFSET UNITYSDK_OFFSET(0x1FE4CD60)
#define DIBNPCGEPAC_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x1FE4CDD0)
#define DIBNPCGEPAC_PBIDIHFGDIP_OFFSET UNITYSDK_OFFSET(0x1FE4CE40)
#define DIBNPCGEPAC_IMFIDIOBMEG_OFFSET UNITYSDK_OFFSET(0x1FE4CF70)
#define DIBNPCGEPAC_IDOCGNIBDFE_OFFSET UNITYSDK_OFFSET(0x1FE4CF80)
#define DIBNPCGEPAC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1FE4D5D0)
#define DIBNPCGEPAC_DCCJCJIBLJK_OFFSET UNITYSDK_OFFSET(0x1FE4D8D0)
#define DIBNPCGEPAC_IAJCIGAEOIM_OFFSET UNITYSDK_OFFSET(0x1FE4D9C0)
#define DIBNPCGEPAC_HBEGBOCMPOD_OFFSET UNITYSDK_OFFSET(0x1FE4DB10)
#define DIBNPCGEPAC_KEAFKKMLOKE_OFFSET UNITYSDK_OFFSET(0x1FE4DC60)
#define DIBNPCGEPAC_HCIFKALBGKD_OFFSET UNITYSDK_OFFSET(0x1FE4E4A0)
#define DIBNPCGEPAC_NGPJFAIHIEN_OFFSET UNITYSDK_OFFSET(0x1FE4E540)
#define DIBNPCGEPAC_PMOOKMNIAGE_OFFSET UNITYSDK_OFFSET(0x1FE4E680)
#define DIBNPCGEPAC_CLACEPNFKPN_OFFSET UNITYSDK_OFFSET(0x1FE4E830)
#define DIBNPCGEPAC_AGEIBEDKHMN_OFFSET UNITYSDK_OFFSET(0x1FE4E8E0)
#define DIBNPCGEPAC_MLHFBCFJHPD_OFFSET UNITYSDK_OFFSET(0x1FE4EFB0)
#define DIBNPCGEPAC_GPLBNBJEKJO_OFFSET UNITYSDK_OFFSET(0x1FE4F620)
#define DIBNPCGEPAC_GKOEFODJAIG_OFFSET UNITYSDK_OFFSET(0x1FE4D760)
#define DIBNPCGEPAC_MKENBBIPFCJ_OFFSET UNITYSDK_OFFSET(0x1FE4FAA0)
#define DIBNPCGEPAC_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0x1FE4FAB0)
#define DIBNPCGEPAC_GNHIBHPADPF_OFFSET UNITYSDK_OFFSET(0x1FE4FB50)
#define DIBNPCGEPAC_LKGICKLABCM_OFFSET UNITYSDK_OFFSET(0x1FE4FCD0)
#define DIBNPCGEPAC_KNGFOEOHELO_OFFSET UNITYSDK_OFFSET(0x1FE502B0)
#define DIBNPCGEPAC_MHMDFOCAAEE_OFFSET UNITYSDK_OFFSET(0x1FE504C0)
#define DIBNPCGEPAC_DCMLFADPKMA_OFFSET UNITYSDK_OFFSET(0x1FE50790)
#define DIBNPCGEPAC_HAMKHGHELML_OFFSET UNITYSDK_OFFSET(0x1FE50C10)
#define DIBNPCGEPAC_FBLPDNHOFFM_OFFSET UNITYSDK_OFFSET(0x1FE51E70)
#define DIBNPCGEPAC_OBBBEPLIGKM_OFFSET UNITYSDK_OFFSET(0x1FE51FA0)
#define DIBNPCGEPAC_DHLNEHKABMB_OFFSET UNITYSDK_OFFSET(0x1FE51FC0)
#define DIBNPCGEPAC_HMEECDEMLEN_OFFSET UNITYSDK_OFFSET(0x1FE51FE0)
#define DIBNPCGEPAC_PBHDAKMOMGK_OFFSET UNITYSDK_OFFSET(0x1FE521A0)
#define DIBNPCGEPAC_ACEHMFNFEKE_OFFSET UNITYSDK_OFFSET(0x1FE521C0)
#define DIBNPCGEPAC_BPJGGDPHFGB_OFFSET UNITYSDK_OFFSET(0x1FE52380)
#define DIBNPCGEPAC_GET_ISAUTHORIZED_OFFSET UNITYSDK_OFFSET(0x1FE52400)
#define DIBNPCGEPAC_SET_ISAUTHORIZED_OFFSET UNITYSDK_OFFSET(0x1FE52410)
#define DIBNPCGEPAC_GET_WRITEDELAY_OFFSET UNITYSDK_OFFSET(0x1FE52420)
#define DIBNPCGEPAC_SET_WRITEDELAY_OFFSET UNITYSDK_OFFSET(0x1FE52430)
#define DIBNPCGEPAC_GET_ACKNODELAY_OFFSET UNITYSDK_OFFSET(0x1FE52440)
#define DIBNPCGEPAC_SET_ACKNODELAY_OFFSET UNITYSDK_OFFSET(0x1FE52450)
#define DIBNPCGEPAC_HIMFJLKJOIL_OFFSET UNITYSDK_OFFSET(0x1FE52460)
#define DIBNPCGEPAC_DCHMNBFDAKG_OFFSET UNITYSDK_OFFSET(0x1FE52470)
#define DIBNPCGEPAC_BNGCHNOOJIK_OFFSET UNITYSDK_OFFSET(0x1FE4E1F0)
#define DIBNPCGEPAC_JGHCAIFLLLK_OFFSET UNITYSDK_OFFSET(0x1FE4E360)

namespace offsets {
struct DIBNPCGEPAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45738u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOEIOEPNMNN = 0x10u;
    static constexpr ::std::size_t kField_GCEFPMAFDMM = 0x18u;
    static constexpr ::std::size_t kField_HMPJBIPAKOC = 0x20u;
    static constexpr ::std::size_t kField_FLDHBDLGLPJ = 0x28u;
    static constexpr ::std::size_t kField_GHICJEKCDLO = 0x30u;
    static constexpr ::std::size_t kField_JFPIPKLOOIG = 0x38u;
    static constexpr ::std::size_t kField_CBIGPGKJAEI = 0x40u;
    static constexpr ::std::size_t kField_KJEGMAJLMFK = 0x48u;
    static constexpr ::std::size_t kField_HOANJIJLJOK = 0x50u;
    static constexpr ::std::size_t kField_LAEACILONGL = 0x58u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x60u;
    static constexpr ::std::size_t kField_KCMNJNHMDNM = 0x68u;
    static constexpr ::std::size_t kField_CNLENONFGAO = 0x70u;
    static constexpr ::std::size_t kField_EAIFCONPFLP = 0x78u;
    static constexpr ::std::size_t kField_NHFABNOGPKB = 0x7Cu;
    static constexpr ::std::size_t kField_m_WriteDelay_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_AckNoDelay_k_u_BackingField = 0x81u;
    static constexpr ::std::size_t kField_m_IsAuthorized_k_u_BackingField = 0x82u;
    static constexpr ::std::size_t kField_LOBJOHFGICK = 0x84u;
    static constexpr ::std::size_t kField_JGIIPDBLBJI = 0x88u;
    static constexpr ::std::size_t kField_EKBOHPCDLGB = 0x8Cu;
    static constexpr ::std::size_t kField_GBPPPBFJGPH = 0x90u;
    static constexpr ::std::size_t kField_OMEKMMPKHIA = 0x94u;
    static constexpr ::std::size_t kField_LBPELHJDNKJ = 0x98u;
    static constexpr ::std::size_t kField_MJMNIKLBOPB = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE463D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1FE4CBD0u;
    static constexpr int kSlot_Dispose = 24;
    static constexpr ::std::uintptr_t kRva_EFGIKDOOPKN = 0x1FE4CBE0u;
    static constexpr int kSlot_EFGIKDOOPKN = 12;
    static constexpr ::std::uintptr_t kRva_DKINDDJHIMJ = 0x1FE4CCD0u;
    static constexpr int kSlot_DKINDDJHIMJ = 13;
    static constexpr ::std::uintptr_t kRva_HEMMJKEJKMG = 0x1FE4CD60u;
    static constexpr int kSlot_HEMMJKEJKMG = 14;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0x1FE4CDD0u;
    static constexpr int kSlot_PDKLDMNAJBO = 21;
    static constexpr ::std::uintptr_t kRva_PBIDIHFGDIP = 0x1FE4CE40u;
    static constexpr int kSlot_PBIDIHFGDIP = 15;
    static constexpr ::std::uintptr_t kRva_IMFIDIOBMEG = 0x1FE4CF70u;
    static constexpr int kSlot_IMFIDIOBMEG = 22;
    static constexpr ::std::uintptr_t kRva_IDOCGNIBDFE = 0x1FE4CF80u;
    static constexpr int kSlot_IDOCGNIBDFE = 17;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1FE4D5D0u;
    static constexpr int kSlot_JLANKNHFKCN = 16;
    static constexpr ::std::uintptr_t kRva_DCCJCJIBLJK = 0x1FE4D8D0u;
    static constexpr int kSlot_DCCJCJIBLJK = 18;
    static constexpr ::std::uintptr_t kRva_IAJCIGAEOIM = 0x1FE4D9C0u;
    static constexpr int kSlot_IAJCIGAEOIM = 19;
    static constexpr ::std::uintptr_t kRva_HBEGBOCMPOD = 0x1FE4DB10u;
    static constexpr int kSlot_HBEGBOCMPOD = 20;
    static constexpr ::std::uintptr_t kRva_KEAFKKMLOKE = 0x1FE4DC60u;
    static constexpr ::std::uintptr_t kRva_HCIFKALBGKD = 0x1FE4E4A0u;
    static constexpr int kSlot_HCIFKALBGKD = 23;
    static constexpr ::std::uintptr_t kRva_NGPJFAIHIEN = 0x1FE4E540u;
    static constexpr ::std::uintptr_t kRva_PMOOKMNIAGE = 0x1FE4E680u;
    static constexpr ::std::uintptr_t kRva_CLACEPNFKPN = 0x1FE4E830u;
    static constexpr ::std::uintptr_t kRva_AGEIBEDKHMN = 0x1FE4E8E0u;
    static constexpr ::std::uintptr_t kRva_MLHFBCFJHPD = 0x1FE4EFB0u;
    static constexpr ::std::uintptr_t kRva_GPLBNBJEKJO = 0x1FE4F620u;
    static constexpr ::std::uintptr_t kRva_GKOEFODJAIG = 0x1FE4D760u;
    static constexpr ::std::uintptr_t kRva_MKENBBIPFCJ = 0x1FE4FAA0u;
    static constexpr ::std::uintptr_t kRva_OLMHNPNMACN = 0x1FE4FAB0u;
    static constexpr ::std::uintptr_t kRva_GNHIBHPADPF = 0x1FE4FB50u;
    static constexpr ::std::uintptr_t kRva_LKGICKLABCM = 0x1FE4FCD0u;
    static constexpr ::std::uintptr_t kRva_KNGFOEOHELO = 0x1FE502B0u;
    static constexpr ::std::uintptr_t kRva_MHMDFOCAAEE = 0x1FE504C0u;
    static constexpr ::std::uintptr_t kRva_DCMLFADPKMA = 0x1FE50790u;
    static constexpr ::std::uintptr_t kRva_HAMKHGHELML = 0x1FE50C10u;
    static constexpr ::std::uintptr_t kRva_FBLPDNHOFFM = 0x1FE51E70u;
    static constexpr ::std::uintptr_t kRva_OBBBEPLIGKM = 0x1FE51FA0u;
    static constexpr ::std::uintptr_t kRva_DHLNEHKABMB = 0x1FE51FC0u;
    static constexpr ::std::uintptr_t kRva_HMEECDEMLEN = 0x1FE51FE0u;
    static constexpr int kSlot_HMEECDEMLEN = 4;
    static constexpr ::std::uintptr_t kRva_PBHDAKMOMGK = 0x1FE521A0u;
    static constexpr int kSlot_PBHDAKMOMGK = 5;
    static constexpr ::std::uintptr_t kRva_ACEHMFNFEKE = 0x1FE521C0u;
    static constexpr int kSlot_ACEHMFNFEKE = 6;
    static constexpr ::std::uintptr_t kRva_BPJGGDPHFGB = 0x1FE52380u;
    static constexpr int kSlot_BPJGGDPHFGB = 7;
    static constexpr ::std::uintptr_t kRva_get_IsAuthorized = 0x1FE52400u;
    static constexpr int kSlot_get_IsAuthorized = 8;
    static constexpr ::std::uintptr_t kRva_set_IsAuthorized = 0x1FE52410u;
    static constexpr int kSlot_set_IsAuthorized = 9;
    static constexpr ::std::uintptr_t kRva_get_WriteDelay = 0x1FE52420u;
    static constexpr ::std::uintptr_t kRva_set_WriteDelay = 0x1FE52430u;
    static constexpr ::std::uintptr_t kRva_get_AckNoDelay = 0x1FE52440u;
    static constexpr ::std::uintptr_t kRva_set_AckNoDelay = 0x1FE52450u;
    static constexpr ::std::uintptr_t kRva_HIMFJLKJOIL = 0x1FE52460u;
    static constexpr int kSlot_HIMFJLKJOIL = 11;
    static constexpr ::std::uintptr_t kRva_DCHMNBFDAKG = 0x1FE52470u;
    static constexpr int kSlot_DCHMNBFDAKG = 10;
    static constexpr ::std::uintptr_t kRva_BNGCHNOOJIK = 0x1FE4E1F0u;
    static constexpr ::std::uintptr_t kRva_JGHCAIFLLLK = 0x1FE4E360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBNPCGEPAC_TypeDefinitionIndex = 45738u;
#pragma pack(push, 1)
class DIBNPCGEPAC : public ::Il2CppObject {
public:
    using GFJMLOBJCCP = ::DIBNPCGEPAC__GFJMLOBJCCP;
    using LENCDPJOFHF = ::DIBNPCGEPAC__LENCDPJOFHF;
    using DGHPBPAFJKM = ::DIBNPCGEPAC__DGHPBPAFJKM;
    using ConnectionState = ::DIBNPCGEPAC__ConnectionState;
    using ELPGLIHMJJF = ::DIBNPCGEPAC__ELPGLIHMJJF;
    using MNALIAPIDIK = ::DIBNPCGEPAC__MNALIAPIDIK;
    using GPHFBJLNHPE = ::DIBNPCGEPAC__GPHFBJLNHPE;
    using CGNOHCPEJBP = ::DIBNPCGEPAC__CGNOHCPEJBP;
    ::EKDDFNJAICK* BOEIOEPNMNN; // 0x10
    ::Il2CppObject* GCEFPMAFDMM; // 0x18
    ::Il2CppObject* HMPJBIPAKOC; // 0x20
    ::System::String* FLDHBDLGLPJ; // 0x28
    ::EPFAOLJKOOK* GHICJEKCDLO; // 0x30
    ::System::IO::MemoryStream* JFPIPKLOOIG; // 0x38
    ::Il2CppObject* CBIGPGKJAEI; // 0x40
    ::HMJHKIEJNLJ* KJEGMAJLMFK; // 0x48
    ::OKABMLHDIPO* HOANJIJLJOK; // 0x50
    ::NNDJMNPMFKK* LAEACILONGL; // 0x58
    ::OCOAGBCDNBC* IGHAHBNLIJA; // 0x60
    ::BLIPALAJNDD* KCMNJNHMDNM; // 0x68
    ::GHIOLFLBBHD* CNLENONFGAO; // 0x70
    ::System::UInt32 EAIFCONPFLP; // 0x78
    ::System::UInt32 NHFABNOGPKB; // 0x7C
    ::System::Boolean m_WriteDelay_k_u_BackingField; // 0x80
    ::System::Boolean m_AckNoDelay_k_u_BackingField; // 0x81
    ::System::Boolean m_IsAuthorized_k_u_BackingField; // 0x82
    ::std::uint8_t _pad_0x83[0x1];
    ::System::Threading::SpinLock LOBJOHFGICK; // 0x84
    ::System::UInt32 JGIIPDBLBJI; // 0x88
    ::System::Single EKBOHPCDLGB; // 0x8C
    ::System::Single GBPPPBFJGPH; // 0x90
    ::RPG::Client::IPVersion OMEKMMPKHIA; // 0x94
    ::System::Int32 LBPELHJDNKJ; // 0x98
    ::System::Int32 MJMNIKLBOPB; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE463D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OCOAGBCDNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1FE4CBD0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_EFGIKDOOPKN = ::System::Void (*)(void*, ::EPFAOLJKOOK*, const ::MethodInfo*);
    struct Hook_EFGIKDOOPKN { static constexpr ::std::uintptr_t rva = 0x1FE4CBE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EFGIKDOOPKN"; using Fn = Fn_EFGIKDOOPKN; };
    ::System::Void EFGIKDOOPKN(::EPFAOLJKOOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_EFGIKDOOPKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPFAOLJKOOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_EFGIKDOOPKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EFGIKDOOPKN(::EPFAOLJKOOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_DKINDDJHIMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKINDDJHIMJ { static constexpr ::std::uintptr_t rva = 0x1FE4CCD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "DKINDDJHIMJ"; using Fn = Fn_DKINDDJHIMJ; };
    ::System::Void DKINDDJHIMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DKINDDJHIMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DKINDDJHIMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DKINDDJHIMJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_HEMMJKEJKMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HEMMJKEJKMG { static constexpr ::std::uintptr_t rva = 0x1FE4CD60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "HEMMJKEJKMG"; using Fn = Fn_HEMMJKEJKMG; };
    ::System::Void HEMMJKEJKMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_HEMMJKEJKMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_HEMMJKEJKMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HEMMJKEJKMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0x1FE4CDD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PDKLDMNAJBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_PBIDIHFGDIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBIDIHFGDIP { static constexpr ::std::uintptr_t rva = 0x1FE4CE40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "PBIDIHFGDIP"; using Fn = Fn_PBIDIHFGDIP; };
    ::System::Void PBIDIHFGDIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_PBIDIHFGDIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_PBIDIHFGDIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PBIDIHFGDIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_IMFIDIOBMEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMFIDIOBMEG { static constexpr ::std::uintptr_t rva = 0x1FE4CF70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "IMFIDIOBMEG"; using Fn = Fn_IMFIDIOBMEG; };
    ::System::Void IMFIDIOBMEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_IMFIDIOBMEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_IMFIDIOBMEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IMFIDIOBMEG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_IDOCGNIBDFE = ::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_IDOCGNIBDFE { static constexpr ::std::uintptr_t rva = 0x1FE4CF80u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IDOCGNIBDFE"; using Fn = Fn_IDOCGNIBDFE; };
    ::System::Void IDOCGNIBDFE(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_IDOCGNIBDFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_IDOCGNIBDFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IDOCGNIBDFE(::RPG::Client::NetPacket* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1FE4D5D0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_DCCJCJIBLJK = ::RPG::Client::NetPacket* (*)(void*, const ::MethodInfo*);
    struct Hook_DCCJCJIBLJK { static constexpr ::std::uintptr_t rva = 0x1FE4D8D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DCCJCJIBLJK"; using Fn = Fn_DCCJCJIBLJK; };
    ::RPG::Client::NetPacket* DCCJCJIBLJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DCCJCJIBLJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NetPacket* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DCCJCJIBLJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NetPacket* CallVirtual_DCCJCJIBLJK() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NetPacket*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IAJCIGAEOIM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IAJCIGAEOIM { static constexpr ::std::uintptr_t rva = 0x1FE4D9C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "IAJCIGAEOIM"; using Fn = Fn_IAJCIGAEOIM; };
    ::System::Single IAJCIGAEOIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_IAJCIGAEOIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_IAJCIGAEOIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_IAJCIGAEOIM() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_HBEGBOCMPOD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HBEGBOCMPOD { static constexpr ::std::uintptr_t rva = 0x1FE4DB10u; static constexpr int slot = 20; static constexpr ::std::string_view name = "HBEGBOCMPOD"; using Fn = Fn_HBEGBOCMPOD; };
    ::System::Single HBEGBOCMPOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_HBEGBOCMPOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_HBEGBOCMPOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_HBEGBOCMPOD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_KEAFKKMLOKE = ::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_KEAFKKMLOKE { static constexpr ::std::uintptr_t rva = 0x1FE4DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEAFKKMLOKE"; using Fn = Fn_KEAFKKMLOKE; };
    ::System::Void KEAFKKMLOKE(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_KEAFKKMLOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_KEAFKKMLOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCIFKALBGKD = ::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_HCIFKALBGKD { static constexpr ::std::uintptr_t rva = 0x1FE4E4A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "HCIFKALBGKD"; using Fn = Fn_HCIFKALBGKD; };
    ::System::Boolean HCIFKALBGKD(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_HCIFKALBGKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_HCIFKALBGKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HCIFKALBGKD(::Il2CppObject** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_NGPJFAIHIEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGPJFAIHIEN { static constexpr ::std::uintptr_t rva = 0x1FE4E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPJFAIHIEN"; using Fn = Fn_NGPJFAIHIEN; };
    ::System::Void NGPJFAIHIEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_NGPJFAIHIEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_NGPJFAIHIEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMOOKMNIAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMOOKMNIAGE { static constexpr ::std::uintptr_t rva = 0x1FE4E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMOOKMNIAGE"; using Fn = Fn_PMOOKMNIAGE; };
    ::System::Void PMOOKMNIAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_PMOOKMNIAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_PMOOKMNIAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLACEPNFKPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLACEPNFKPN { static constexpr ::std::uintptr_t rva = 0x1FE4E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLACEPNFKPN"; using Fn = Fn_CLACEPNFKPN; };
    ::System::Void CLACEPNFKPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_CLACEPNFKPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_CLACEPNFKPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGEIBEDKHMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGEIBEDKHMN { static constexpr ::std::uintptr_t rva = 0x1FE4E8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGEIBEDKHMN"; using Fn = Fn_AGEIBEDKHMN; };
    ::System::Void AGEIBEDKHMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_AGEIBEDKHMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_AGEIBEDKHMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLHFBCFJHPD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MLHFBCFJHPD { static constexpr ::std::uintptr_t rva = 0x1FE4EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHFBCFJHPD"; using Fn = Fn_MLHFBCFJHPD; };
    ::System::Boolean MLHFBCFJHPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_MLHFBCFJHPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_MLHFBCFJHPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPLBNBJEKJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLBNBJEKJO { static constexpr ::std::uintptr_t rva = 0x1FE4F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLBNBJEKJO"; using Fn = Fn_GPLBNBJEKJO; };
    ::System::Void GPLBNBJEKJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GPLBNBJEKJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GPLBNBJEKJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKOEFODJAIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKOEFODJAIG { static constexpr ::std::uintptr_t rva = 0x1FE4D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOEFODJAIG"; using Fn = Fn_GKOEFODJAIG; };
    ::System::Void GKOEFODJAIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GKOEFODJAIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GKOEFODJAIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKENBBIPFCJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MKENBBIPFCJ { static constexpr ::std::uintptr_t rva = 0x1FE4FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKENBBIPFCJ"; using Fn = Fn_MKENBBIPFCJ; };
    ::System::Boolean MKENBBIPFCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_MKENBBIPFCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_MKENBBIPFCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLMHNPNMACN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMHNPNMACN { static constexpr ::std::uintptr_t rva = 0x1FE4FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMHNPNMACN"; using Fn = Fn_OLMHNPNMACN; };
    ::System::Void OLMHNPNMACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_OLMHNPNMACN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_OLMHNPNMACN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNHIBHPADPF = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNHIBHPADPF { static constexpr ::std::uintptr_t rva = 0x1FE4FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNHIBHPADPF"; using Fn = Fn_GNHIBHPADPF; };
    ::System::Void GNHIBHPADPF(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GNHIBHPADPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GNHIBHPADPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKGICKLABCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKGICKLABCM { static constexpr ::std::uintptr_t rva = 0x1FE4FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGICKLABCM"; using Fn = Fn_LKGICKLABCM; };
    ::System::Void LKGICKLABCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_LKGICKLABCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_LKGICKLABCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNGFOEOHELO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNGFOEOHELO { static constexpr ::std::uintptr_t rva = 0x1FE502B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNGFOEOHELO"; using Fn = Fn_KNGFOEOHELO; };
    ::System::Boolean KNGFOEOHELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_KNGFOEOHELO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_KNGFOEOHELO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MHMDFOCAAEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MHMDFOCAAEE { static constexpr ::std::uintptr_t rva = 0x1FE504C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHMDFOCAAEE"; using Fn = Fn_MHMDFOCAAEE; };
    ::System::Boolean MHMDFOCAAEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_MHMDFOCAAEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_MHMDFOCAAEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCMLFADPKMA = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DCMLFADPKMA { static constexpr ::std::uintptr_t rva = 0x1FE50790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCMLFADPKMA"; using Fn = Fn_DCMLFADPKMA; };
    ::System::Int32 DCMLFADPKMA(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DCMLFADPKMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DCMLFADPKMA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HAMKHGHELML = ::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*);
    struct Hook_HAMKHGHELML { static constexpr ::std::uintptr_t rva = 0x1FE50C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAMKHGHELML"; using Fn = Fn_HAMKHGHELML; };
    ::System::Void HAMKHGHELML(::RPG::Client::NetPacket* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_HAMKHGHELML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NetPacket*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_HAMKHGHELML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBLPDNHOFFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBLPDNHOFFM { static constexpr ::std::uintptr_t rva = 0x1FE51E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBLPDNHOFFM"; using Fn = Fn_FBLPDNHOFFM; };
    ::System::Void FBLPDNHOFFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_FBLPDNHOFFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_FBLPDNHOFFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBBBEPLIGKM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBBBEPLIGKM { static constexpr ::std::uintptr_t rva = 0x1FE51FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBBEPLIGKM"; using Fn = Fn_OBBBEPLIGKM; };
    ::System::UInt32 OBBBEPLIGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_OBBBEPLIGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_OBBBEPLIGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DHLNEHKABMB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DHLNEHKABMB { static constexpr ::std::uintptr_t rva = 0x1FE51FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLNEHKABMB"; using Fn = Fn_DHLNEHKABMB; };
    ::System::Single DHLNEHKABMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DHLNEHKABMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DHLNEHKABMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMEECDEMLEN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HMEECDEMLEN { static constexpr ::std::uintptr_t rva = 0x1FE51FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HMEECDEMLEN"; using Fn = Fn_HMEECDEMLEN; };
    ::System::String* HMEECDEMLEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_HMEECDEMLEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_HMEECDEMLEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_HMEECDEMLEN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PBHDAKMOMGK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PBHDAKMOMGK { static constexpr ::std::uintptr_t rva = 0x1FE521A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PBHDAKMOMGK"; using Fn = Fn_PBHDAKMOMGK; };
    ::System::Int32 PBHDAKMOMGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_PBHDAKMOMGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_PBHDAKMOMGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_PBHDAKMOMGK() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ACEHMFNFEKE = ::System::Net::EndPoint* (*)(void*, const ::MethodInfo*);
    struct Hook_ACEHMFNFEKE { static constexpr ::std::uintptr_t rva = 0x1FE521C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACEHMFNFEKE"; using Fn = Fn_ACEHMFNFEKE; };
    ::System::Net::EndPoint* ACEHMFNFEKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_ACEHMFNFEKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_ACEHMFNFEKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::EndPoint* CallVirtual_ACEHMFNFEKE() {
        return ::unitysdk::invoke_virtual<::System::Net::EndPoint*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BPJGGDPHFGB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPJGGDPHFGB { static constexpr ::std::uintptr_t rva = 0x1FE52380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BPJGGDPHFGB"; using Fn = Fn_BPJGGDPHFGB; };
    ::System::Boolean BPJGGDPHFGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_BPJGGDPHFGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_BPJGGDPHFGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BPJGGDPHFGB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsAuthorized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAuthorized { static constexpr ::std::uintptr_t rva = 0x1FE52400u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsAuthorized"; using Fn = Fn_get_IsAuthorized; };
    ::System::Boolean get_IsAuthorized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GET_ISAUTHORIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GET_ISAUTHORIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAuthorized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsAuthorized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAuthorized { static constexpr ::std::uintptr_t rva = 0x1FE52410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_IsAuthorized"; using Fn = Fn_set_IsAuthorized; };
    ::System::Void set_IsAuthorized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_SET_ISAUTHORIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_SET_ISAUTHORIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsAuthorized(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_WriteDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteDelay { static constexpr ::std::uintptr_t rva = 0x1FE52420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteDelay"; using Fn = Fn_get_WriteDelay; };
    ::System::Boolean get_WriteDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GET_WRITEDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GET_WRITEDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WriteDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WriteDelay { static constexpr ::std::uintptr_t rva = 0x1FE52430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WriteDelay"; using Fn = Fn_set_WriteDelay; };
    ::System::Void set_WriteDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_SET_WRITEDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_SET_WRITEDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AckNoDelay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AckNoDelay { static constexpr ::std::uintptr_t rva = 0x1FE52440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AckNoDelay"; using Fn = Fn_get_AckNoDelay; };
    ::System::Boolean get_AckNoDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_GET_ACKNODELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_GET_ACKNODELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AckNoDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AckNoDelay { static constexpr ::std::uintptr_t rva = 0x1FE52450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AckNoDelay"; using Fn = Fn_set_AckNoDelay; };
    ::System::Void set_AckNoDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_SET_ACKNODELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_SET_ACKNODELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIMFJLKJOIL = ::RPG::Network::SessionType (*)(void*, const ::MethodInfo*);
    struct Hook_HIMFJLKJOIL { static constexpr ::std::uintptr_t rva = 0x1FE52460u; static constexpr int slot = 11; static constexpr ::std::string_view name = "HIMFJLKJOIL"; using Fn = Fn_HIMFJLKJOIL; };
    ::RPG::Network::SessionType HIMFJLKJOIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_HIMFJLKJOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Network::SessionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_HIMFJLKJOIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Network::SessionType CallVirtual_HIMFJLKJOIL() {
        return ::unitysdk::invoke_virtual<::RPG::Network::SessionType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DCHMNBFDAKG = ::GHIOLFLBBHD* (*)(void*, const ::MethodInfo*);
    struct Hook_DCHMNBFDAKG { static constexpr ::std::uintptr_t rva = 0x1FE52470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DCHMNBFDAKG"; using Fn = Fn_DCHMNBFDAKG; };
    ::GHIOLFLBBHD* DCHMNBFDAKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DCHMNBFDAKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHIOLFLBBHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DCHMNBFDAKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GHIOLFLBBHD* CallVirtual_DCHMNBFDAKG() {
        return ::unitysdk::invoke_virtual<::GHIOLFLBBHD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BNGCHNOOJIK = ::RPG::Client::IPVersion (*)(void*, const ::MethodInfo*);
    struct Hook_BNGCHNOOJIK { static constexpr ::std::uintptr_t rva = 0x1FE4E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNGCHNOOJIK"; using Fn = Fn_BNGCHNOOJIK; };
    ::RPG::Client::IPVersion BNGCHNOOJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_BNGCHNOOJIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IPVersion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_BNGCHNOOJIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGHCAIFLLLK = ::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_JGHCAIFLLLK { static constexpr ::std::uintptr_t rva = 0x1FE4E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHCAIFLLLK"; using Fn = Fn_JGHCAIFLLLK; };
    ::System::Void JGHCAIFLLLK(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_JGHCAIFLLLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_JGHCAIFLLLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBNPCGEPAC) == 0xA0, "DIBNPCGEPAC size mismatch");
static_assert(offsetof(DIBNPCGEPAC, BOEIOEPNMNN) == 0x10, "DIBNPCGEPAC.BOEIOEPNMNN offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, GCEFPMAFDMM) == 0x18, "DIBNPCGEPAC.GCEFPMAFDMM offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, HMPJBIPAKOC) == 0x20, "DIBNPCGEPAC.HMPJBIPAKOC offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, FLDHBDLGLPJ) == 0x28, "DIBNPCGEPAC.FLDHBDLGLPJ offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, GHICJEKCDLO) == 0x30, "DIBNPCGEPAC.GHICJEKCDLO offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, JFPIPKLOOIG) == 0x38, "DIBNPCGEPAC.JFPIPKLOOIG offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, CBIGPGKJAEI) == 0x40, "DIBNPCGEPAC.CBIGPGKJAEI offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, KJEGMAJLMFK) == 0x48, "DIBNPCGEPAC.KJEGMAJLMFK offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, HOANJIJLJOK) == 0x50, "DIBNPCGEPAC.HOANJIJLJOK offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, LAEACILONGL) == 0x58, "DIBNPCGEPAC.LAEACILONGL offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, IGHAHBNLIJA) == 0x60, "DIBNPCGEPAC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, KCMNJNHMDNM) == 0x68, "DIBNPCGEPAC.KCMNJNHMDNM offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, CNLENONFGAO) == 0x70, "DIBNPCGEPAC.CNLENONFGAO offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, EAIFCONPFLP) == 0x78, "DIBNPCGEPAC.EAIFCONPFLP offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, NHFABNOGPKB) == 0x7C, "DIBNPCGEPAC.NHFABNOGPKB offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, m_WriteDelay_k_u_BackingField) == 0x80, "DIBNPCGEPAC.m_WriteDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, m_AckNoDelay_k_u_BackingField) == 0x81, "DIBNPCGEPAC.m_AckNoDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, m_IsAuthorized_k_u_BackingField) == 0x82, "DIBNPCGEPAC.m_IsAuthorized_k_u_BackingField offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, LOBJOHFGICK) == 0x84, "DIBNPCGEPAC.LOBJOHFGICK offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, JGIIPDBLBJI) == 0x88, "DIBNPCGEPAC.JGIIPDBLBJI offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, EKBOHPCDLGB) == 0x8C, "DIBNPCGEPAC.EKBOHPCDLGB offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, GBPPPBFJGPH) == 0x90, "DIBNPCGEPAC.GBPPPBFJGPH offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, OMEKMMPKHIA) == 0x94, "DIBNPCGEPAC.OMEKMMPKHIA offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, LBPELHJDNKJ) == 0x98, "DIBNPCGEPAC.LBPELHJDNKJ offset mismatch");
static_assert(offsetof(DIBNPCGEPAC, MJMNIKLBOPB) == 0x9C, "DIBNPCGEPAC.MJMNIKLBOPB offset mismatch");
UNITYSDK_DIAG_POP
