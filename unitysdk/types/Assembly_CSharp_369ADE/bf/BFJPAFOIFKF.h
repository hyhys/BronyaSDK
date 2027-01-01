#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AIOKAIODPOL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bm/BMKBMOMBOBH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNFDICJPCHG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CONDBHNGCNA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dd/DDPACGAFJAN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hj/HJPKGKGOAFP.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICHCKGNHKPF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ji/JIPJIAJGJIJ.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/la/LAGKECNIKFL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nc/NCFMHIMFADM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nd/NDMAAFGJMJH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueMiracleIdentifier.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BFJPAFOIFKF_GJEAIKIINML_OFFSET UNITYSDK_OFFSET(0xC203420)
#define BFJPAFOIFKF_BAFHAHOACBJ_OFFSET UNITYSDK_OFFSET(0xC203470)
#define BFJPAFOIFKF_CBLFDDJKBMI_OFFSET UNITYSDK_OFFSET(0xC203850)
#define BFJPAFOIFKF_HBONAIIJEIA_OFFSET UNITYSDK_OFFSET(0xC203930)
#define BFJPAFOIFKF_DLLHPFKDJGB_OFFSET UNITYSDK_OFFSET(0xC203510)
#define BFJPAFOIFKF_LFCDGLIEHAI_OFFSET UNITYSDK_OFFSET(0xC203A60)
#define BFJPAFOIFKF_ANBKDJKHCBI_OFFSET UNITYSDK_OFFSET(0xC203AB0)
#define BFJPAFOIFKF_DDLADFJMEEC_OFFSET UNITYSDK_OFFSET(0xC203B00)
#define BFJPAFOIFKF_OJEANDPABHC_OFFSET UNITYSDK_OFFSET(0xC203B50)
#define BFJPAFOIFKF_ACAIALEBAAH_OFFSET UNITYSDK_OFFSET(0xC203BA0)
#define BFJPAFOIFKF_ICNOEGEEPOF_OFFSET UNITYSDK_OFFSET(0xC203C10)
#define BFJPAFOIFKF_BKIPDOFONLD_OFFSET UNITYSDK_OFFSET(0xC203C60)
#define BFJPAFOIFKF_LNCOKKIPAEP_OFFSET UNITYSDK_OFFSET(0xC203CB0)
#define BFJPAFOIFKF_FCMGNLIODGI_OFFSET UNITYSDK_OFFSET(0xC203D00)
#define BFJPAFOIFKF_EJKOOMEMFII_OFFSET UNITYSDK_OFFSET(0xC203D50)
#define BFJPAFOIFKF_HHGAHPNPCJN_OFFSET UNITYSDK_OFFSET(0xC203DA0)
#define BFJPAFOIFKF_LDKNBGDIKOD_OFFSET UNITYSDK_OFFSET(0xC203DF0)

namespace offsets {
struct BFJPAFOIFKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70393u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GJEAIKIINML = 0xC203420u;
    static constexpr ::std::uintptr_t kRva_BAFHAHOACBJ = 0xC203470u;
    static constexpr ::std::uintptr_t kRva_CBLFDDJKBMI = 0xC203850u;
    static constexpr ::std::uintptr_t kRva_HBONAIIJEIA = 0xC203930u;
    static constexpr ::std::uintptr_t kRva_DLLHPFKDJGB = 0xC203510u;
    static constexpr ::std::uintptr_t kRva_LFCDGLIEHAI = 0xC203A60u;
    static constexpr ::std::uintptr_t kRva_ANBKDJKHCBI = 0xC203AB0u;
    static constexpr ::std::uintptr_t kRva_DDLADFJMEEC = 0xC203B00u;
    static constexpr ::std::uintptr_t kRva_OJEANDPABHC = 0xC203B50u;
    static constexpr ::std::uintptr_t kRva_ACAIALEBAAH = 0xC203BA0u;
    static constexpr ::std::uintptr_t kRva_ICNOEGEEPOF = 0xC203C10u;
    static constexpr ::std::uintptr_t kRva_BKIPDOFONLD = 0xC203C60u;
    static constexpr ::std::uintptr_t kRva_LNCOKKIPAEP = 0xC203CB0u;
    static constexpr ::std::uintptr_t kRva_FCMGNLIODGI = 0xC203D00u;
    static constexpr ::std::uintptr_t kRva_EJKOOMEMFII = 0xC203D50u;
    static constexpr ::std::uintptr_t kRva_HHGAHPNPCJN = 0xC203DA0u;
    static constexpr ::std::uintptr_t kRva_LDKNBGDIKOD = 0xC203DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFJPAFOIFKF_TypeDefinitionIndex = 70393u;
#pragma pack(push, 1)
class BFJPAFOIFKF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GJEAIKIINML = ::KFEEFCANBNH* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GJEAIKIINML { static constexpr ::std::uintptr_t rva = 0xC203420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEAIKIINML"; using Fn = Fn_GJEAIKIINML; };
    static ::KFEEFCANBNH* GJEAIKIINML(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_GJEAIKIINML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFEEFCANBNH* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_GJEAIKIINML_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BAFHAHOACBJ = ::OJDIPBBEIOB* (*)(::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_BAFHAHOACBJ { static constexpr ::std::uintptr_t rva = 0xC203470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAFHAHOACBJ"; using Fn = Fn_BAFHAHOACBJ; };
    static ::OJDIPBBEIOB* BAFHAHOACBJ(::System::String* a1, ::System::String* a2, ::RPG::Client::ITextProcessorContextProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_BAFHAHOACBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJDIPBBEIOB* (*)(::System::String*, ::System::String*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_BAFHAHOACBJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CBLFDDJKBMI = ::OJDIPBBEIOB* (*)(::AJCJJOCGIEL*, const ::MethodInfo*);
    struct Hook_CBLFDDJKBMI { static constexpr ::std::uintptr_t rva = 0xC203850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBLFDDJKBMI"; using Fn = Fn_CBLFDDJKBMI; };
    static ::OJDIPBBEIOB* CBLFDDJKBMI(::AJCJJOCGIEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_CBLFDDJKBMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJDIPBBEIOB* (*)(::AJCJJOCGIEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_CBLFDDJKBMI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBONAIIJEIA = ::Il2CppList<::OJDIPBBEIOB*>* (*)(::Il2CppArray<::AJCJJOCGIEL*>*, const ::MethodInfo*);
    struct Hook_HBONAIIJEIA { static constexpr ::std::uintptr_t rva = 0xC203930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBONAIIJEIA"; using Fn = Fn_HBONAIIJEIA; };
    static ::Il2CppList<::OJDIPBBEIOB*>* HBONAIIJEIA(::Il2CppArray<::AJCJJOCGIEL*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_HBONAIIJEIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OJDIPBBEIOB*>* (*)(::Il2CppArray<::AJCJJOCGIEL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_HBONAIIJEIA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DLLHPFKDJGB = ::OJDIPBBEIOB* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLLHPFKDJGB { static constexpr ::std::uintptr_t rva = 0xC203510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLLHPFKDJGB"; using Fn = Fn_DLLHPFKDJGB; };
    static ::OJDIPBBEIOB* DLLHPFKDJGB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_DLLHPFKDJGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJDIPBBEIOB* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_DLLHPFKDJGB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFCDGLIEHAI = ::DOEKAPONLEP* (*)(::ICHCKGNHKPF, const ::MethodInfo*);
    struct Hook_LFCDGLIEHAI { static constexpr ::std::uintptr_t rva = 0xC203A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCDGLIEHAI"; using Fn = Fn_LFCDGLIEHAI; };
    static ::DOEKAPONLEP* LFCDGLIEHAI(::ICHCKGNHKPF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_LFCDGLIEHAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOEKAPONLEP* (*)(::ICHCKGNHKPF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_LFCDGLIEHAI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANBKDJKHCBI = ::BPEPLABIOEB* (*)(::RPG::Client::RogueMiracleIdentifier, const ::MethodInfo*);
    struct Hook_ANBKDJKHCBI { static constexpr ::std::uintptr_t rva = 0xC203AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANBKDJKHCBI"; using Fn = Fn_ANBKDJKHCBI; };
    static ::BPEPLABIOEB* ANBKDJKHCBI(::RPG::Client::RogueMiracleIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_ANBKDJKHCBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPEPLABIOEB* (*)(::RPG::Client::RogueMiracleIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_ANBKDJKHCBI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DDLADFJMEEC = ::BEBMFHAGBLK* (*)(::CONDBHNGCNA, const ::MethodInfo*);
    struct Hook_DDLADFJMEEC { static constexpr ::std::uintptr_t rva = 0xC203B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLADFJMEEC"; using Fn = Fn_DDLADFJMEEC; };
    static ::BEBMFHAGBLK* DDLADFJMEEC(::CONDBHNGCNA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_DDLADFJMEEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEBMFHAGBLK* (*)(::CONDBHNGCNA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_DDLADFJMEEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJEANDPABHC = ::NHINAMJJABO* (*)(::BNFDICJPCHG, const ::MethodInfo*);
    struct Hook_OJEANDPABHC { static constexpr ::std::uintptr_t rva = 0xC203B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJEANDPABHC"; using Fn = Fn_OJEANDPABHC; };
    static ::NHINAMJJABO* OJEANDPABHC(::BNFDICJPCHG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_OJEANDPABHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NHINAMJJABO* (*)(::BNFDICJPCHG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_OJEANDPABHC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACAIALEBAAH = ::IDDBHGHKHHK* (*)(::BMKBMOMBOBH, const ::MethodInfo*);
    struct Hook_ACAIALEBAAH { static constexpr ::std::uintptr_t rva = 0xC203BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAIALEBAAH"; using Fn = Fn_ACAIALEBAAH; };
    static ::IDDBHGHKHHK* ACAIALEBAAH(::BMKBMOMBOBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_ACAIALEBAAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDDBHGHKHHK* (*)(::BMKBMOMBOBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_ACAIALEBAAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICNOEGEEPOF = ::OFAFAALOFEF* (*)(::NDMAAFGJMJH, const ::MethodInfo*);
    struct Hook_ICNOEGEEPOF { static constexpr ::std::uintptr_t rva = 0xC203C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNOEGEEPOF"; using Fn = Fn_ICNOEGEEPOF; };
    static ::OFAFAALOFEF* ICNOEGEEPOF(::NDMAAFGJMJH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_ICNOEGEEPOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAFAALOFEF* (*)(::NDMAAFGJMJH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_ICNOEGEEPOF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BKIPDOFONLD = ::IKINOMMOFAD* (*)(::LAGKECNIKFL, const ::MethodInfo*);
    struct Hook_BKIPDOFONLD { static constexpr ::std::uintptr_t rva = 0xC203C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKIPDOFONLD"; using Fn = Fn_BKIPDOFONLD; };
    static ::IKINOMMOFAD* BKIPDOFONLD(::LAGKECNIKFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_BKIPDOFONLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKINOMMOFAD* (*)(::LAGKECNIKFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_BKIPDOFONLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNCOKKIPAEP = ::HLBDJDBMLBI* (*)(::JIPJIAJGJIJ, const ::MethodInfo*);
    struct Hook_LNCOKKIPAEP { static constexpr ::std::uintptr_t rva = 0xC203CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNCOKKIPAEP"; using Fn = Fn_LNCOKKIPAEP; };
    static ::HLBDJDBMLBI* LNCOKKIPAEP(::JIPJIAJGJIJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_LNCOKKIPAEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLBDJDBMLBI* (*)(::JIPJIAJGJIJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_LNCOKKIPAEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCMGNLIODGI = ::HJHEFPKCMAE* (*)(::AIOKAIODPOL, const ::MethodInfo*);
    struct Hook_FCMGNLIODGI { static constexpr ::std::uintptr_t rva = 0xC203D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMGNLIODGI"; using Fn = Fn_FCMGNLIODGI; };
    static ::HJHEFPKCMAE* FCMGNLIODGI(::AIOKAIODPOL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_FCMGNLIODGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJHEFPKCMAE* (*)(::AIOKAIODPOL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_FCMGNLIODGI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EJKOOMEMFII = ::NIGHPOEBBDB* (*)(::HJPKGKGOAFP, const ::MethodInfo*);
    struct Hook_EJKOOMEMFII { static constexpr ::std::uintptr_t rva = 0xC203D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKOOMEMFII"; using Fn = Fn_EJKOOMEMFII; };
    static ::NIGHPOEBBDB* EJKOOMEMFII(::HJPKGKGOAFP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_EJKOOMEMFII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIGHPOEBBDB* (*)(::HJPKGKGOAFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_EJKOOMEMFII_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HHGAHPNPCJN = ::FGHDJHDIJCD* (*)(::NCFMHIMFADM, const ::MethodInfo*);
    struct Hook_HHGAHPNPCJN { static constexpr ::std::uintptr_t rva = 0xC203DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHGAHPNPCJN"; using Fn = Fn_HHGAHPNPCJN; };
    static ::FGHDJHDIJCD* HHGAHPNPCJN(::NCFMHIMFADM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_HHGAHPNPCJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGHDJHDIJCD* (*)(::NCFMHIMFADM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_HHGAHPNPCJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDKNBGDIKOD = ::DJKFHMLKHFC* (*)(::DDPACGAFJAN, const ::MethodInfo*);
    struct Hook_LDKNBGDIKOD { static constexpr ::std::uintptr_t rva = 0xC203DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKNBGDIKOD"; using Fn = Fn_LDKNBGDIKOD; };
    static ::DJKFHMLKHFC* LDKNBGDIKOD(::DDPACGAFJAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJPAFOIFKF_LDKNBGDIKOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJKFHMLKHFC* (*)(::DDPACGAFJAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJPAFOIFKF_LDKNBGDIKOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFJPAFOIFKF) == 0x10, "BFJPAFOIFKF size mismatch");
UNITYSDK_DIAG_POP
