#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OJBMEJCOGID_CTOR_OFFSET UNITYSDK_OFFSET(0xCF96E80)
#define OJBMEJCOGID_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xCF96350)
#define OJBMEJCOGID_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF96790)
#define OJBMEJCOGID_BGPAOPDMDHF_OFFSET UNITYSDK_OFFSET(0xCF96880)
#define OJBMEJCOGID_PMICKFMADDF_OFFSET UNITYSDK_OFFSET(0xCF96990)
#define OJBMEJCOGID_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xCF96A20)
#define OJBMEJCOGID_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0xCF96D30)
#define OJBMEJCOGID_GMFOFLMJJHD_OFFSET UNITYSDK_OFFSET(0xCF96660)
#define OJBMEJCOGID_EEJACPLOBNN_OFFSET UNITYSDK_OFFSET(0xCF96D80)
#define OJBMEJCOGID_OCHINNDHEMI_OFFSET UNITYSDK_OFFSET(0xCF96D90)
#define OJBMEJCOGID_EJMOLOJHIBL_OFFSET UNITYSDK_OFFSET(0xCF96DA0)
#define OJBMEJCOGID_PLGLOAANAFM_OFFSET UNITYSDK_OFFSET(0xCF96E00)
#define OJBMEJCOGID_EANLMIKHCKG_OFFSET UNITYSDK_OFFSET(0xCF96C80)
#define OJBMEJCOGID_OPGJPKADHMF_OFFSET UNITYSDK_OFFSET(0xCF96E60)
#define OJBMEJCOGID_FAJAENGNEJO_OFFSET UNITYSDK_OFFSET(0xCF96E70)

namespace offsets {
struct OJBMEJCOGID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56337u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHAFOIJJLHE = 0x18u;
    static constexpr ::std::size_t kField_CLDHFHNGBMP = 0x20u;
    static constexpr ::std::size_t kField_EEGKNKIBLHB = 0x28u;
    static constexpr ::std::size_t kField_BDLFMGFFNGG = 0x30u;
    static constexpr ::std::size_t kField_IIOBIMKFPHM = 0x38u;
    static constexpr ::std::size_t kField_AALEPPMODKB = 0x40u;
    static constexpr ::std::size_t kField_OJPIPNENCCH = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF96E80u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xCF96350u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF96790u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BGPAOPDMDHF = 0xCF96880u;
    static constexpr ::std::uintptr_t kRva_PMICKFMADDF = 0xCF96990u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xCF96A20u;
    static constexpr int kSlot_KCKGCEBBCIE = 10;
    static constexpr ::std::uintptr_t kRva_ABOFOMGHGJM = 0xCF96D30u;
    static constexpr int kSlot_ABOFOMGHGJM = 11;
    static constexpr ::std::uintptr_t kRva_GMFOFLMJJHD = 0xCF96660u;
    static constexpr ::std::uintptr_t kRva_EEJACPLOBNN = 0xCF96D80u;
    static constexpr ::std::uintptr_t kRva_OCHINNDHEMI = 0xCF96D90u;
    static constexpr ::std::uintptr_t kRva_EJMOLOJHIBL = 0xCF96DA0u;
    static constexpr ::std::uintptr_t kRva_PLGLOAANAFM = 0xCF96E00u;
    static constexpr ::std::uintptr_t kRva_EANLMIKHCKG = 0xCF96C80u;
    static constexpr ::std::uintptr_t kRva_OPGJPKADHMF = 0xCF96E60u;
    static constexpr ::std::uintptr_t kRva_FAJAENGNEJO = 0xCF96E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJBMEJCOGID_TypeDefinitionIndex = 56337u;
#pragma pack(push, 1)
class OJBMEJCOGID : public ::RPG::GameCore::GameComponentBase {
public:
    ::MOMODPMFIKE* IHAFOIJJLHE; // 0x18
    ::Il2CppList<::BLEABNBGKAG*>* CLDHFHNGBMP; // 0x20
    ::EBBBJDPGDFG* EEGKNKIBLHB; // 0x28
    ::RPG::GameCore::FixPoint BDLFMGFFNGG; // 0x30
    ::RPG::GameCore::FixPoint IIOBIMKFPHM; // 0x38
    ::RPG::GameCore::FixPoint AALEPPMODKB; // 0x40
    ::System::Int32 OJPIPNENCCH; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF96E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xCF96350u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF96790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BGPAOPDMDHF = ::System::Void (*)(void*, ::BLEABNBGKAG*, const ::MethodInfo*);
    struct Hook_BGPAOPDMDHF { static constexpr ::std::uintptr_t rva = 0xCF96880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGPAOPDMDHF"; using Fn = Fn_BGPAOPDMDHF; };
    ::System::Void BGPAOPDMDHF(::BLEABNBGKAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_BGPAOPDMDHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLEABNBGKAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_BGPAOPDMDHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMICKFMADDF = ::System::Void (*)(void*, ::BLEABNBGKAG*, const ::MethodInfo*);
    struct Hook_PMICKFMADDF { static constexpr ::std::uintptr_t rva = 0xCF96990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMICKFMADDF"; using Fn = Fn_PMICKFMADDF; };
    ::System::Void PMICKFMADDF(::BLEABNBGKAG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_PMICKFMADDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLEABNBGKAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_PMICKFMADDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xCF96A20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ABOFOMGHGJM = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_ABOFOMGHGJM { static constexpr ::std::uintptr_t rva = 0xCF96D30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ABOFOMGHGJM"; using Fn = Fn_ABOFOMGHGJM; };
    ::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_ABOFOMGHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_ABOFOMGHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABOFOMGHGJM(::OIKDEOMMOAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GMFOFLMJJHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMFOFLMJJHD { static constexpr ::std::uintptr_t rva = 0xCF96660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMFOFLMJJHD"; using Fn = Fn_GMFOFLMJJHD; };
    ::System::Void GMFOFLMJJHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_GMFOFLMJJHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_GMFOFLMJJHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEJACPLOBNN = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EEJACPLOBNN { static constexpr ::std::uintptr_t rva = 0xCF96D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJACPLOBNN"; using Fn = Fn_EEJACPLOBNN; };
    ::RPG::GameCore::FixPoint EEJACPLOBNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_EEJACPLOBNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_EEJACPLOBNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCHINNDHEMI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OCHINNDHEMI { static constexpr ::std::uintptr_t rva = 0xCF96D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHINNDHEMI"; using Fn = Fn_OCHINNDHEMI; };
    ::RPG::GameCore::FixPoint OCHINNDHEMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_OCHINNDHEMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_OCHINNDHEMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJMOLOJHIBL = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EJMOLOJHIBL { static constexpr ::std::uintptr_t rva = 0xCF96DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJMOLOJHIBL"; using Fn = Fn_EJMOLOJHIBL; };
    ::RPG::GameCore::FixPoint EJMOLOJHIBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_EJMOLOJHIBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_EJMOLOJHIBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGLOAANAFM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PLGLOAANAFM { static constexpr ::std::uintptr_t rva = 0xCF96E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGLOAANAFM"; using Fn = Fn_PLGLOAANAFM; };
    ::RPG::GameCore::FixPoint PLGLOAANAFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_PLGLOAANAFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_PLGLOAANAFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EANLMIKHCKG = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EANLMIKHCKG { static constexpr ::std::uintptr_t rva = 0xCF96C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EANLMIKHCKG"; using Fn = Fn_EANLMIKHCKG; };
    ::RPG::GameCore::FixPoint EANLMIKHCKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_EANLMIKHCKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_EANLMIKHCKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPGJPKADHMF = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OPGJPKADHMF { static constexpr ::std::uintptr_t rva = 0xCF96E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPGJPKADHMF"; using Fn = Fn_OPGJPKADHMF; };
    ::RPG::GameCore::FixPoint OPGJPKADHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_OPGJPKADHMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_OPGJPKADHMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAJAENGNEJO = ::MOMODPMFIKE* (*)(void*, const ::MethodInfo*);
    struct Hook_FAJAENGNEJO { static constexpr ::std::uintptr_t rva = 0xCF96E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJAENGNEJO"; using Fn = Fn_FAJAENGNEJO; };
    ::MOMODPMFIKE* FAJAENGNEJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBMEJCOGID_FAJAENGNEJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBMEJCOGID_FAJAENGNEJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJBMEJCOGID) == 0x50, "OJBMEJCOGID size mismatch");
static_assert(offsetof(OJBMEJCOGID, IHAFOIJJLHE) == 0x18, "OJBMEJCOGID.IHAFOIJJLHE offset mismatch");
static_assert(offsetof(OJBMEJCOGID, CLDHFHNGBMP) == 0x20, "OJBMEJCOGID.CLDHFHNGBMP offset mismatch");
static_assert(offsetof(OJBMEJCOGID, EEGKNKIBLHB) == 0x28, "OJBMEJCOGID.EEGKNKIBLHB offset mismatch");
static_assert(offsetof(OJBMEJCOGID, BDLFMGFFNGG) == 0x30, "OJBMEJCOGID.BDLFMGFFNGG offset mismatch");
static_assert(offsetof(OJBMEJCOGID, IIOBIMKFPHM) == 0x38, "OJBMEJCOGID.IIOBIMKFPHM offset mismatch");
static_assert(offsetof(OJBMEJCOGID, AALEPPMODKB) == 0x40, "OJBMEJCOGID.AALEPPMODKB offset mismatch");
static_assert(offsetof(OJBMEJCOGID, OJPIPNENCCH) == 0x48, "OJBMEJCOGID.OJPIPNENCCH offset mismatch");
UNITYSDK_DIAG_POP
