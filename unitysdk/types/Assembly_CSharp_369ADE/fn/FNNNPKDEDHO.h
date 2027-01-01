#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/id/IDJCEFPNPMM.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FNNNPKDEDHO_CTOR_OFFSET UNITYSDK_OFFSET(0x172F44F0)
#define FNNNPKDEDHO_CCTOR_OFFSET UNITYSDK_OFFSET(0x172FCCB0)
#define FNNNPKDEDHO_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0x172F4500)
#define FNNNPKDEDHO_PDAEEOEFCDB_OFFSET UNITYSDK_OFFSET(0x172F4A30)
#define FNNNPKDEDHO_APMGAEMEKHO_OFFSET UNITYSDK_OFFSET(0x172F4B80)
#define FNNNPKDEDHO_ALNABGNIGNJ_OFFSET UNITYSDK_OFFSET(0x172F50C0)
#define FNNNPKDEDHO_PIBOIOIAFIG_OFFSET UNITYSDK_OFFSET(0x172F4AC0)
#define FNNNPKDEDHO_JGEKALFCDLP_OFFSET UNITYSDK_OFFSET(0x172F71E0)
#define FNNNPKDEDHO_DIGBFPNGEFD_OFFSET UNITYSDK_OFFSET(0x172F81B0)
#define FNNNPKDEDHO_NJMCFJAADPN_OFFSET UNITYSDK_OFFSET(0x172FA920)
#define FNNNPKDEDHO_ELHIAAEMOMC_OFFSET UNITYSDK_OFFSET(0x172F6430)
#define FNNNPKDEDHO_HCOGLMPLPFA_OFFSET UNITYSDK_OFFSET(0x172F8B40)
#define FNNNPKDEDHO_NCDAJCGLBLH_OFFSET UNITYSDK_OFFSET(0x172F73A0)
#define FNNNPKDEDHO_PMHHJKEFDCK_OFFSET UNITYSDK_OFFSET(0x172F52F0)
#define FNNNPKDEDHO_GKHDDKDIIBA_OFFSET UNITYSDK_OFFSET(0x172FBAD0)
#define FNNNPKDEDHO_AADGFBBGKCM_OFFSET UNITYSDK_OFFSET(0x172FC660)
#define FNNNPKDEDHO_NGGHLBDENKP_OFFSET UNITYSDK_OFFSET(0x172F4710)
#define FNNNPKDEDHO_IEKJCPEMNOF_OFFSET UNITYSDK_OFFSET(0x172F49B0)
#define FNNNPKDEDHO_OBBLHBLFLOK_OFFSET UNITYSDK_OFFSET(0x172F9B40)
#define FNNNPKDEDHO_JGLDOGFCNJC_OFFSET UNITYSDK_OFFSET(0x172FC860)
#define FNNNPKDEDHO_JIAPBPCNMKE_OFFSET UNITYSDK_OFFSET(0x172FB060)
#define FNNNPKDEDHO_EEJENMLIJFK_OFFSET UNITYSDK_OFFSET(0x172FAC20)

namespace offsets {
struct FNNNPKDEDHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80493u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_ABKMPGNDAHO = 0x20u;
    static constexpr ::std::size_t kField_CGMDPOOBMEJ = 0x24u;
    static constexpr ::std::uint32_t kStatic_GFABCKDNIBJ = 0x45ED0u;
    static constexpr ::std::uint32_t kStatic_KDDCBHBPJMF = 0x45ED8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172F44F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x172FCCB0u;
    static constexpr ::std::uintptr_t kRva_LateExecute = 0x172F4500u;
    static constexpr int kSlot_LateExecute = 4;
    static constexpr ::std::uintptr_t kRva_PDAEEOEFCDB = 0x172F4A30u;
    static constexpr ::std::uintptr_t kRva_APMGAEMEKHO = 0x172F4B80u;
    static constexpr ::std::uintptr_t kRva_ALNABGNIGNJ = 0x172F50C0u;
    static constexpr ::std::uintptr_t kRva_PIBOIOIAFIG = 0x172F4AC0u;
    static constexpr ::std::uintptr_t kRva_JGEKALFCDLP = 0x172F71E0u;
    static constexpr ::std::uintptr_t kRva_DIGBFPNGEFD = 0x172F81B0u;
    static constexpr ::std::uintptr_t kRva_NJMCFJAADPN = 0x172FA920u;
    static constexpr ::std::uintptr_t kRva_ELHIAAEMOMC = 0x172F6430u;
    static constexpr ::std::uintptr_t kRva_HCOGLMPLPFA = 0x172F8B40u;
    static constexpr ::std::uintptr_t kRva_NCDAJCGLBLH = 0x172F73A0u;
    static constexpr ::std::uintptr_t kRva_PMHHJKEFDCK = 0x172F52F0u;
    static constexpr ::std::uintptr_t kRva_GKHDDKDIIBA = 0x172FBAD0u;
    static constexpr ::std::uintptr_t kRva_AADGFBBGKCM = 0x172FC660u;
    static constexpr ::std::uintptr_t kRva_NGGHLBDENKP = 0x172F4710u;
    static constexpr ::std::uintptr_t kRva_IEKJCPEMNOF = 0x172F49B0u;
    static constexpr ::std::uintptr_t kRva_OBBLHBLFLOK = 0x172F9B40u;
    static constexpr ::std::uintptr_t kRva_JGLDOGFCNJC = 0x172FC860u;
    static constexpr ::std::uintptr_t kRva_JIAPBPCNMKE = 0x172FB060u;
    static constexpr ::std::uintptr_t kRva_EEJENMLIJFK = 0x172FAC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNNNPKDEDHO_TypeDefinitionIndex = 80493u;
#pragma pack(push, 1)
class FNNNPKDEDHO : public ::Il2CppObject {
public:
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
    ::System::Boolean ABKMPGNDAHO; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 CGMDPOOBMEJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Collider*>** StaticGet_GFABCKDNIBJ() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Collider*>**>(::Il2CppClass::GetStaticFieldFromIndex(FNNNPKDEDHO_TypeDefinitionIndex, 0x45ED0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_KDDCBHBPJMF() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(FNNNPKDEDHO_TypeDefinitionIndex, 0x45ED8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172F44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x172FCCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LateExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateExecute { static constexpr ::std::uintptr_t rva = 0x172F4500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateExecute"; using Fn = Fn_LateExecute; };
    ::System::Void LateExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_LATEEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_LATEEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PDAEEOEFCDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDAEEOEFCDB { static constexpr ::std::uintptr_t rva = 0x172F4A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAEEOEFCDB"; using Fn = Fn_PDAEEOEFCDB; };
    ::System::Void PDAEEOEFCDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_PDAEEOEFCDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_PDAEEOEFCDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APMGAEMEKHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APMGAEMEKHO { static constexpr ::std::uintptr_t rva = 0x172F4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APMGAEMEKHO"; using Fn = Fn_APMGAEMEKHO; };
    ::System::Void APMGAEMEKHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_APMGAEMEKHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_APMGAEMEKHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALNABGNIGNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALNABGNIGNJ { static constexpr ::std::uintptr_t rva = 0x172F50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNABGNIGNJ"; using Fn = Fn_ALNABGNIGNJ; };
    ::System::Void ALNABGNIGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_ALNABGNIGNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_ALNABGNIGNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIBOIOIAFIG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PIBOIOIAFIG { static constexpr ::std::uintptr_t rva = 0x172F4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIBOIOIAFIG"; using Fn = Fn_PIBOIOIAFIG; };
    ::System::Void PIBOIOIAFIG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_PIBOIOIAFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_PIBOIOIAFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGEKALFCDLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGEKALFCDLP { static constexpr ::std::uintptr_t rva = 0x172F71E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEKALFCDLP"; using Fn = Fn_JGEKALFCDLP; };
    ::System::Void JGEKALFCDLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_JGEKALFCDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_JGEKALFCDLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIGBFPNGEFD = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, const ::MethodInfo*);
    struct Hook_DIGBFPNGEFD { static constexpr ::std::uintptr_t rva = 0x172F81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGBFPNGEFD"; using Fn = Fn_DIGBFPNGEFD; };
    ::System::Void DIGBFPNGEFD(::HIOEAKHGILF* a1, ::PDPIHJEBAEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_DIGBFPNGEFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_DIGBFPNGEFD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJMCFJAADPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJMCFJAADPN { static constexpr ::std::uintptr_t rva = 0x172FA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJMCFJAADPN"; using Fn = Fn_NJMCFJAADPN; };
    ::System::Void NJMCFJAADPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_NJMCFJAADPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_NJMCFJAADPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELHIAAEMOMC = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, const ::MethodInfo*);
    struct Hook_ELHIAAEMOMC { static constexpr ::std::uintptr_t rva = 0x172F6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELHIAAEMOMC"; using Fn = Fn_ELHIAAEMOMC; };
    ::System::Void ELHIAAEMOMC(::HIOEAKHGILF* a1, ::PDPIHJEBAEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_ELHIAAEMOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_ELHIAAEMOMC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCOGLMPLPFA = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HCOGLMPLPFA { static constexpr ::std::uintptr_t rva = 0x172F8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOGLMPLPFA"; using Fn = Fn_HCOGLMPLPFA; };
    ::System::Boolean HCOGLMPLPFA(::HIOEAKHGILF* a1, ::PDPIHJEBAEC* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Vector3* a5, ::UnityEngine::Vector3* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_HCOGLMPLPFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_HCOGLMPLPFA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NCDAJCGLBLH = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, const ::MethodInfo*);
    struct Hook_NCDAJCGLBLH { static constexpr ::std::uintptr_t rva = 0x172F73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDAJCGLBLH"; using Fn = Fn_NCDAJCGLBLH; };
    ::System::Void NCDAJCGLBLH(::HIOEAKHGILF* a1, ::PDPIHJEBAEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_NCDAJCGLBLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_NCDAJCGLBLH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PMHHJKEFDCK = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, const ::MethodInfo*);
    struct Hook_PMHHJKEFDCK { static constexpr ::std::uintptr_t rva = 0x172F52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMHHJKEFDCK"; using Fn = Fn_PMHHJKEFDCK; };
    ::System::Void PMHHJKEFDCK(::HIOEAKHGILF* a1, ::PDPIHJEBAEC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_PMHHJKEFDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_PMHHJKEFDCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GKHDDKDIIBA = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GKHDDKDIIBA { static constexpr ::std::uintptr_t rva = 0x172FBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKHDDKDIIBA"; using Fn = Fn_GKHDDKDIIBA; };
    ::System::Boolean GKHDDKDIIBA(::HIOEAKHGILF* a1, ::PDPIHJEBAEC* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_GKHDDKDIIBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, ::PDPIHJEBAEC*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_GKHDDKDIIBA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AADGFBBGKCM = ::RPG::MVector2 (*)(void*, ::IDJCEFPNPMM, ::RPG::MVector2, ::RPG::MVector2, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AADGFBBGKCM { static constexpr ::std::uintptr_t rva = 0x172FC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AADGFBBGKCM"; using Fn = Fn_AADGFBBGKCM; };
    ::RPG::MVector2 AADGFBBGKCM(::IDJCEFPNPMM a1, ::RPG::MVector2 a2, ::RPG::MVector2 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_AADGFBBGKCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, ::IDJCEFPNPMM, ::RPG::MVector2, ::RPG::MVector2, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_AADGFBBGKCM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NGGHLBDENKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGGHLBDENKP { static constexpr ::std::uintptr_t rva = 0x172F4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGGHLBDENKP"; using Fn = Fn_NGGHLBDENKP; };
    ::System::Void NGGHLBDENKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_NGGHLBDENKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_NGGHLBDENKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEKJCPEMNOF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEKJCPEMNOF { static constexpr ::std::uintptr_t rva = 0x172F49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEKJCPEMNOF"; using Fn = Fn_IEKJCPEMNOF; };
    ::System::Boolean IEKJCPEMNOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_IEKJCPEMNOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_IEKJCPEMNOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBBLHBLFLOK = ::System::Boolean (*)(void*, ::PDPIHJEBAEC*, ::UnityEngine::Bounds, ::KLNKLOMDIIC*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_OBBLHBLFLOK { static constexpr ::std::uintptr_t rva = 0x172F9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBLHBLFLOK"; using Fn = Fn_OBBLHBLFLOK; };
    ::System::Boolean OBBLHBLFLOK(::PDPIHJEBAEC* a1, ::UnityEngine::Bounds a2, ::KLNKLOMDIIC* a3, ::UnityEngine::Vector3 a4, ::System::Single a5, ::UnityEngine::Vector3* a6, ::UnityEngine::Quaternion* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_OBBLHBLFLOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PDPIHJEBAEC*, ::UnityEngine::Bounds, ::KLNKLOMDIIC*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_OBBLHBLFLOK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_JGLDOGFCNJC = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::KLNKLOMDIIC*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_JGLDOGFCNJC { static constexpr ::std::uintptr_t rva = 0x172FC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGLDOGFCNJC"; using Fn = Fn_JGLDOGFCNJC; };
    ::System::Boolean JGLDOGFCNJC(::UnityEngine::Vector3 a1, ::KLNKLOMDIIC* a2, ::HIOEAKHGILF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_JGLDOGFCNJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::KLNKLOMDIIC*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_JGLDOGFCNJC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JIAPBPCNMKE = ::System::Void (*)(void*, ::KLNKLOMDIIC, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_JIAPBPCNMKE { static constexpr ::std::uintptr_t rva = 0x172FB060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIAPBPCNMKE"; using Fn = Fn_JIAPBPCNMKE; };
    ::System::Void JIAPBPCNMKE(::KLNKLOMDIIC a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_JIAPBPCNMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLNKLOMDIIC, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_JIAPBPCNMKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EEJENMLIJFK = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EEJENMLIJFK { static constexpr ::std::uintptr_t rva = 0x172FAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJENMLIJFK"; using Fn = Fn_EEJENMLIJFK; };
    ::System::Boolean EEJENMLIJFK(::HGBCMFANCOE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNNNPKDEDHO_EEJENMLIJFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNNNPKDEDHO_EEJENMLIJFK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNNNPKDEDHO) == 0x28, "FNNNPKDEDHO size mismatch");
static_assert(offsetof(FNNNPKDEDHO, FKINCGODJEP) == 0x10, "FNNNPKDEDHO.FKINCGODJEP offset mismatch");
static_assert(offsetof(FNNNPKDEDHO, PDENFEFCAGN) == 0x18, "FNNNPKDEDHO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FNNNPKDEDHO, ABKMPGNDAHO) == 0x20, "FNNNPKDEDHO.ABKMPGNDAHO offset mismatch");
static_assert(offsetof(FNNNPKDEDHO, CGMDPOOBMEJ) == 0x24, "FNNNPKDEDHO.CGMDPOOBMEJ offset mismatch");
UNITYSDK_DIAG_POP
