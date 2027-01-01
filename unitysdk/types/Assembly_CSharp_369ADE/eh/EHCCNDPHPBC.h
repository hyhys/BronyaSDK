#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHCCNDPHPBC_CTOR_OFFSET UNITYSDK_OFFSET(0x16E91740)
#define EHCCNDPHPBC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16E916A0)
#define EHCCNDPHPBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E917B0)
#define EHCCNDPHPBC_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x16E91750)
#define EHCCNDPHPBC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x16E91B10)
#define EHCCNDPHPBC_BFEFLKGHICK_OFFSET UNITYSDK_OFFSET(0x16E91A50)
#define EHCCNDPHPBC_GBCGAGBDABN_OFFSET UNITYSDK_OFFSET(0x16E92490)
#define EHCCNDPHPBC_OHFFPMHHEIE_OFFSET UNITYSDK_OFFSET(0x16E928E0)
#define EHCCNDPHPBC_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0x16E91D40)
#define EHCCNDPHPBC_PEPFGJFANIB_OFFSET UNITYSDK_OFFSET(0x16E92110)
#define EHCCNDPHPBC_HIOGKNJNMCG_OFFSET UNITYSDK_OFFSET(0x16E919A0)
#define EHCCNDPHPBC_FPBFHHHPFGH_OFFSET UNITYSDK_OFFSET(0x16E929D0)
#define EHCCNDPHPBC_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0x16E92BC0)
#define EHCCNDPHPBC_KFCNGNAAEAM_OFFSET UNITYSDK_OFFSET(0x16E920C0)
#define EHCCNDPHPBC_GBMJJIOAOHC_OFFSET UNITYSDK_OFFSET(0x16E92930)
#define EHCCNDPHPBC_CHCDMEFIOED_OFFSET UNITYSDK_OFFSET(0x16E91A00)
#define EHCCNDPHPBC_EHDJGBLANLB_OFFSET UNITYSDK_OFFSET(0x16E92980)
#define EHCCNDPHPBC_PIPKCDOAMJM_OFFSET UNITYSDK_OFFSET(0x16E92B70)

namespace offsets {
struct EHCCNDPHPBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76093u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBHJNGJIIEA = 0x10u;
    static constexpr ::std::size_t kField_EFNAPCAMDKJ = 0x18u;
    static constexpr ::std::size_t kField_JOCAMCMPBPE = 0x20u;
    static constexpr ::std::size_t kField_LMJJEABKLMM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E91740u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16E916A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16E917B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x16E91750u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x16E91B10u;
    static constexpr ::std::uintptr_t kRva_BFEFLKGHICK = 0x16E91A50u;
    static constexpr ::std::uintptr_t kRva_GBCGAGBDABN = 0x16E92490u;
    static constexpr ::std::uintptr_t kRva_OHFFPMHHEIE = 0x16E928E0u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0x16E91D40u;
    static constexpr ::std::uintptr_t kRva_PEPFGJFANIB = 0x16E92110u;
    static constexpr ::std::uintptr_t kRva_HIOGKNJNMCG = 0x16E919A0u;
    static constexpr ::std::uintptr_t kRva_FPBFHHHPFGH = 0x16E929D0u;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0x16E92BC0u;
    static constexpr ::std::uintptr_t kRva_KFCNGNAAEAM = 0x16E920C0u;
    static constexpr ::std::uintptr_t kRva_GBMJJIOAOHC = 0x16E92930u;
    static constexpr ::std::uintptr_t kRva_CHCDMEFIOED = 0x16E91A00u;
    static constexpr ::std::uintptr_t kRva_EHDJGBLANLB = 0x16E92980u;
    static constexpr ::std::uintptr_t kRva_PIPKCDOAMJM = 0x16E92B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHCCNDPHPBC_TypeDefinitionIndex = 76093u;
#pragma pack(push, 1)
class EHCCNDPHPBC : public ::Il2CppObject {
public:
    ::OHDDNNJKFID* NBHJNGJIIEA; // 0x10
    ::HDEPIHNOOHF* EFNAPCAMDKJ; // 0x18
    ::UnityEngine::Coroutine* JOCAMCMPBPE; // 0x20
    ::System::Boolean LMJJEABKLMM; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E91740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EHCCNDPHPBC* (*)(::HDEPIHNOOHF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16E916A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EHCCNDPHPBC* BPLPBPMEODA(::HDEPIHNOOHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHCCNDPHPBC* (*)(::HDEPIHNOOHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16E917B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::HDEPIHNOOHF*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x16E91750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::HDEPIHNOOHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDEPIHNOOHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x16E91B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Boolean NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_NPAFMEBNFOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_NPAFMEBNFOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFEFLKGHICK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFEFLKGHICK { static constexpr ::std::uintptr_t rva = 0x16E91A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEFLKGHICK"; using Fn = Fn_BFEFLKGHICK; };
    ::System::Void BFEFLKGHICK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_BFEFLKGHICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_BFEFLKGHICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GBCGAGBDABN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCGAGBDABN { static constexpr ::std::uintptr_t rva = 0x16E92490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCGAGBDABN"; using Fn = Fn_GBCGAGBDABN; };
    ::System::Void GBCGAGBDABN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_GBCGAGBDABN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_GBCGAGBDABN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHFFPMHHEIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHFFPMHHEIE { static constexpr ::std::uintptr_t rva = 0x16E928E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHFFPMHHEIE"; using Fn = Fn_OHFFPMHHEIE; };
    ::System::Void OHFFPMHHEIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_OHFFPMHHEIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_OHFFPMHHEIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0x16E91D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEPFGJFANIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEPFGJFANIB { static constexpr ::std::uintptr_t rva = 0x16E92110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEPFGJFANIB"; using Fn = Fn_PEPFGJFANIB; };
    ::System::Void PEPFGJFANIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_PEPFGJFANIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_PEPFGJFANIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIOGKNJNMCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIOGKNJNMCG { static constexpr ::std::uintptr_t rva = 0x16E919A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIOGKNJNMCG"; using Fn = Fn_HIOGKNJNMCG; };
    ::System::Void HIOGKNJNMCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_HIOGKNJNMCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_HIOGKNJNMCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPBFHHHPFGH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FPBFHHHPFGH { static constexpr ::std::uintptr_t rva = 0x16E929D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPBFHHHPFGH"; using Fn = Fn_FPBFHHHPFGH; };
    ::System::Void FPBFHHHPFGH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_FPBFHHHPFGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_FPBFHHHPFGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0x16E92BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFCNGNAAEAM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KFCNGNAAEAM { static constexpr ::std::uintptr_t rva = 0x16E920C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCNGNAAEAM"; using Fn = Fn_KFCNGNAAEAM; };
    ::System::Single KFCNGNAAEAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_KFCNGNAAEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_KFCNGNAAEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBMJJIOAOHC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GBMJJIOAOHC { static constexpr ::std::uintptr_t rva = 0x16E92930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBMJJIOAOHC"; using Fn = Fn_GBMJJIOAOHC; };
    ::System::Single GBMJJIOAOHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_GBMJJIOAOHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_GBMJJIOAOHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHCDMEFIOED = ::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*);
    struct Hook_CHCDMEFIOED { static constexpr ::std::uintptr_t rva = 0x16E91A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCDMEFIOED"; using Fn = Fn_CHCDMEFIOED; };
    ::RPG::Client::UIValueChangeAnimation* CHCDMEFIOED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_CHCDMEFIOED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIValueChangeAnimation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_CHCDMEFIOED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHDJGBLANLB = ::UnityEngine::UI::RawImage* (*)(void*, const ::MethodInfo*);
    struct Hook_EHDJGBLANLB { static constexpr ::std::uintptr_t rva = 0x16E92980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDJGBLANLB"; using Fn = Fn_EHDJGBLANLB; };
    ::UnityEngine::UI::RawImage* EHDJGBLANLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_EHDJGBLANLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::RawImage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_EHDJGBLANLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIPKCDOAMJM = ::RPG::Client::UIMeta* (*)(void*, const ::MethodInfo*);
    struct Hook_PIPKCDOAMJM { static constexpr ::std::uintptr_t rva = 0x16E92B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIPKCDOAMJM"; using Fn = Fn_PIPKCDOAMJM; };
    ::RPG::Client::UIMeta* PIPKCDOAMJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHCCNDPHPBC_PIPKCDOAMJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIMeta* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHCCNDPHPBC_PIPKCDOAMJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHCCNDPHPBC) == 0x30, "EHCCNDPHPBC size mismatch");
static_assert(offsetof(EHCCNDPHPBC, NBHJNGJIIEA) == 0x10, "EHCCNDPHPBC.NBHJNGJIIEA offset mismatch");
static_assert(offsetof(EHCCNDPHPBC, EFNAPCAMDKJ) == 0x18, "EHCCNDPHPBC.EFNAPCAMDKJ offset mismatch");
static_assert(offsetof(EHCCNDPHPBC, JOCAMCMPBPE) == 0x20, "EHCCNDPHPBC.JOCAMCMPBPE offset mismatch");
static_assert(offsetof(EHCCNDPHPBC, LMJJEABKLMM) == 0x28, "EHCCNDPHPBC.LMJJEABKLMM offset mismatch");
UNITYSDK_DIAG_POP
