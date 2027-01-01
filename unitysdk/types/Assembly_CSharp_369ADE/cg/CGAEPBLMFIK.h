#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGAEPBLMFIK_CTOR_OFFSET UNITYSDK_OFFSET(0xE001C80)
#define CGAEPBLMFIK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xE001E10)
#define CGAEPBLMFIK_BCKJIPLDIBM_OFFSET UNITYSDK_OFFSET(0xE001F70)
#define CGAEPBLMFIK_DDPCIJFKNCI_OFFSET UNITYSDK_OFFSET(0xE0020B0)
#define CGAEPBLMFIK_HNMDOJCBOGO_OFFSET UNITYSDK_OFFSET(0xE002190)
#define CGAEPBLMFIK_KINPCOBCEED_OFFSET UNITYSDK_OFFSET(0xE0023D0)
#define CGAEPBLMFIK_KIBDMIMHFAE_OFFSET UNITYSDK_OFFSET(0xE002460)
#define CGAEPBLMFIK_OJMHEDADEAL_OFFSET UNITYSDK_OFFSET(0xE0024E0)
#define CGAEPBLMFIK_JIONDBHKDHM_OFFSET UNITYSDK_OFFSET(0xE0025F0)
#define CGAEPBLMFIK_IGFNLKEMHCK_OFFSET UNITYSDK_OFFSET(0xE002760)
#define CGAEPBLMFIK_ONCLGACONPD_OFFSET UNITYSDK_OFFSET(0xE0027C0)
#define CGAEPBLMFIK_IAGNDKNCPJF_OFFSET UNITYSDK_OFFSET(0xE002280)
#define CGAEPBLMFIK_ODMCFIEKIMB_OFFSET UNITYSDK_OFFSET(0xE001F20)
#define CGAEPBLMFIK_HHJBKJJHGHO_OFFSET UNITYSDK_OFFSET(0xE002850)
#define CGAEPBLMFIK_FHEFFHACNHP_OFFSET UNITYSDK_OFFSET(0xE002670)

namespace offsets {
struct CGAEPBLMFIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87374u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBHMOMDEFOI = 0x10u;
    static constexpr ::std::size_t kField_GMPIPCEPENG = 0x18u;
    static constexpr ::std::size_t kField_PKOFNPCPFIE = 0x20u;
    static constexpr ::std::size_t kField_OOAFBBDBHMA = 0x28u;
    static constexpr ::std::size_t kField_GABMDCIKNHH = 0x30u;
    static constexpr ::std::size_t kField_NAPGEMCMPCC = 0x38u;
    static constexpr ::std::size_t kField_LJPPAMMHDGD = 0x40u;
    static constexpr ::std::size_t kField_EJIIPBFGIFE = 0x48u;
    static constexpr ::std::size_t kField_OMFAGKALDGD = 0x50u;
    static constexpr ::std::size_t kField_LNNKGNDGOCG = 0x58u;
    static constexpr ::std::size_t kField_OGMOBLAOHAO = 0x60u;
    static constexpr ::std::size_t kField_LHMNJIOIPJC = 0x68u;
    static constexpr ::std::size_t kField_AKECMMAAFPF = 0x70u;
    static constexpr ::std::size_t kField_NLEJHFKGODE = 0x78u;
    static constexpr ::std::size_t kField_BPAELDEOOEN = 0x80u;
    static constexpr ::std::size_t kField_LIEOCBAGNOO = 0x88u;
    static constexpr ::std::size_t kField_DNPLIPBFNAG = 0x90u;
    static constexpr ::std::size_t kField_HLGAIOFODFE = 0x98u;
    static constexpr ::std::size_t kField_KMIMEJKIGID = 0xA0u;
    static constexpr ::std::size_t kField_AFHIEPIIFOG = 0xA4u;
    static constexpr ::std::size_t kField_DNNBOIEOCHJ = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE001C80u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xE001E10u;
    static constexpr ::std::uintptr_t kRva_BCKJIPLDIBM = 0xE001F70u;
    static constexpr ::std::uintptr_t kRva_DDPCIJFKNCI = 0xE0020B0u;
    static constexpr ::std::uintptr_t kRva_HNMDOJCBOGO = 0xE002190u;
    static constexpr ::std::uintptr_t kRva_KINPCOBCEED = 0xE0023D0u;
    static constexpr ::std::uintptr_t kRva_KIBDMIMHFAE = 0xE002460u;
    static constexpr ::std::uintptr_t kRva_OJMHEDADEAL = 0xE0024E0u;
    static constexpr ::std::uintptr_t kRva_JIONDBHKDHM = 0xE0025F0u;
    static constexpr ::std::uintptr_t kRva_IGFNLKEMHCK = 0xE002760u;
    static constexpr ::std::uintptr_t kRva_ONCLGACONPD = 0xE0027C0u;
    static constexpr ::std::uintptr_t kRva_IAGNDKNCPJF = 0xE002280u;
    static constexpr ::std::uintptr_t kRva_ODMCFIEKIMB = 0xE001F20u;
    static constexpr ::std::uintptr_t kRva_HHJBKJJHGHO = 0xE002850u;
    static constexpr ::std::uintptr_t kRva_FHEFFHACNHP = 0xE002670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGAEPBLMFIK_TypeDefinitionIndex = 87374u;
#pragma pack(push, 1)
class CGAEPBLMFIK : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingHUDProgressBarView* HBHMOMDEFOI; // 0x10
    ::RPG::Client::UIStateCtrl* GMPIPCEPENG; // 0x18
    ::RPG::Client::UIStateCtrl* PKOFNPCPFIE; // 0x20
    ::RPG::Client::UIStateCtrl* OOAFBBDBHMA; // 0x28
    ::RPG::Client::UIStateCtrl* GABMDCIKNHH; // 0x30
    ::UnityEngine::Animation* NAPGEMCMPCC; // 0x38
    ::UnityEngine::Animation* LJPPAMMHDGD; // 0x40
    ::RPG::Client::UIStateCtrl* EJIIPBFGIFE; // 0x48
    ::RPG::Client::UIStateCtrl* OMFAGKALDGD; // 0x50
    ::RPG::Client::UIStateCtrl* LNNKGNDGOCG; // 0x58
    ::RPG::Client::UIStateCtrl* OGMOBLAOHAO; // 0x60
    ::RPG::Client::UIStateCtrl* LHMNJIOIPJC; // 0x68
    ::RPG::Client::UIStateCtrl* AKECMMAAFPF; // 0x70
    ::RPG::Client::UIStateCtrl* NLEJHFKGODE; // 0x78
    ::RPG::Client::UIStateCtrl* BPAELDEOOEN; // 0x80
    ::RPG::Client::UIStateCtrl* LIEOCBAGNOO; // 0x88
    ::PNNDFBADNJJ* DNPLIPBFNAG; // 0x90
    ::RPG::Client::UIStateCtrl* HLGAIOFODFE; // 0x98
    ::System::Boolean KMIMEJKIGID; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single AFHIEPIIFOG; // 0xA4
    ::System::UInt32 DNNBOIEOCHJ; // 0xA8
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingHUDProgressBarView*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::UnityEngine::Animation*, ::UnityEngine::Animation*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE001C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::B51Racing::B51RacingHUDProgressBarView* a1, ::RPG::Client::UIStateCtrl* a2, ::RPG::Client::UIStateCtrl* a3, ::RPG::Client::UIStateCtrl* a4, ::RPG::Client::UIStateCtrl* a5, ::RPG::Client::UIStateCtrl* a6, ::RPG::Client::UIStateCtrl* a7, ::RPG::Client::UIStateCtrl* a8, ::RPG::Client::UIStateCtrl* a9, ::RPG::Client::UIStateCtrl* a10, ::UnityEngine::Animation* a11, ::UnityEngine::Animation* a12, ::RPG::Client::UIStateCtrl* a13, ::RPG::Client::UIStateCtrl* a14, ::RPG::Client::UIStateCtrl* a15, ::RPG::Client::UIStateCtrl* a16, ::RPG::Client::UIStateCtrl* a17, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingHUDProgressBarView*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::UnityEngine::Animation*, ::UnityEngine::Animation*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xE001E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCKJIPLDIBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCKJIPLDIBM { static constexpr ::std::uintptr_t rva = 0xE001F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKJIPLDIBM"; using Fn = Fn_BCKJIPLDIBM; };
    ::System::Void BCKJIPLDIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_BCKJIPLDIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_BCKJIPLDIBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDPCIJFKNCI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DDPCIJFKNCI { static constexpr ::std::uintptr_t rva = 0xE0020B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDPCIJFKNCI"; using Fn = Fn_DDPCIJFKNCI; };
    ::System::Void DDPCIJFKNCI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_DDPCIJFKNCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_DDPCIJFKNCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNMDOJCBOGO = ::System::Void (*)(void*, ::System::Single, ::HIJPIJFOOCN*, const ::MethodInfo*);
    struct Hook_HNMDOJCBOGO { static constexpr ::std::uintptr_t rva = 0xE002190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNMDOJCBOGO"; using Fn = Fn_HNMDOJCBOGO; };
    ::System::Void HNMDOJCBOGO(::System::Single a1, ::HIJPIJFOOCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_HNMDOJCBOGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::HIJPIJFOOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_HNMDOJCBOGO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KINPCOBCEED = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KINPCOBCEED { static constexpr ::std::uintptr_t rva = 0xE0023D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KINPCOBCEED"; using Fn = Fn_KINPCOBCEED; };
    ::System::Void KINPCOBCEED(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_KINPCOBCEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_KINPCOBCEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIBDMIMHFAE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KIBDMIMHFAE { static constexpr ::std::uintptr_t rva = 0xE002460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIBDMIMHFAE"; using Fn = Fn_KIBDMIMHFAE; };
    ::System::Void KIBDMIMHFAE(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_KIBDMIMHFAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_KIBDMIMHFAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OJMHEDADEAL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OJMHEDADEAL { static constexpr ::std::uintptr_t rva = 0xE0024E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJMHEDADEAL"; using Fn = Fn_OJMHEDADEAL; };
    ::System::Void OJMHEDADEAL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_OJMHEDADEAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_OJMHEDADEAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIONDBHKDHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIONDBHKDHM { static constexpr ::std::uintptr_t rva = 0xE0025F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIONDBHKDHM"; using Fn = Fn_JIONDBHKDHM; };
    ::System::Void JIONDBHKDHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_JIONDBHKDHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_JIONDBHKDHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGFNLKEMHCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGFNLKEMHCK { static constexpr ::std::uintptr_t rva = 0xE002760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFNLKEMHCK"; using Fn = Fn_IGFNLKEMHCK; };
    ::System::Void IGFNLKEMHCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_IGFNLKEMHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_IGFNLKEMHCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONCLGACONPD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ONCLGACONPD { static constexpr ::std::uintptr_t rva = 0xE0027C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONCLGACONPD"; using Fn = Fn_ONCLGACONPD; };
    ::System::Void ONCLGACONPD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_ONCLGACONPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_ONCLGACONPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAGNDKNCPJF = ::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IAGNDKNCPJF { static constexpr ::std::uintptr_t rva = 0xE002280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAGNDKNCPJF"; using Fn = Fn_IAGNDKNCPJF; };
    ::System::Void IAGNDKNCPJF(::System::Single a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_IAGNDKNCPJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_IAGNDKNCPJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ODMCFIEKIMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODMCFIEKIMB { static constexpr ::std::uintptr_t rva = 0xE001F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMCFIEKIMB"; using Fn = Fn_ODMCFIEKIMB; };
    ::System::Void ODMCFIEKIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_ODMCFIEKIMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_ODMCFIEKIMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHJBKJJHGHO = ::System::Void (*)(::RPG::Client::UIStateCtrl*, ::System::String*, const ::MethodInfo*);
    struct Hook_HHJBKJJHGHO { static constexpr ::std::uintptr_t rva = 0xE002850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHJBKJJHGHO"; using Fn = Fn_HHJBKJJHGHO; };
    static ::System::Void HHJBKJJHGHO(::RPG::Client::UIStateCtrl* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_HHJBKJJHGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIStateCtrl*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_HHJBKJJHGHO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FHEFFHACNHP = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook_FHEFFHACNHP { static constexpr ::std::uintptr_t rva = 0xE002670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHEFFHACNHP"; using Fn = Fn_FHEFFHACNHP; };
    static ::System::Void FHEFFHACNHP(::UnityEngine::Animation* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAEPBLMFIK_FHEFFHACNHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAEPBLMFIK_FHEFFHACNHP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGAEPBLMFIK) == 0xB0, "CGAEPBLMFIK size mismatch");
static_assert(offsetof(CGAEPBLMFIK, HBHMOMDEFOI) == 0x10, "CGAEPBLMFIK.HBHMOMDEFOI offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, GMPIPCEPENG) == 0x18, "CGAEPBLMFIK.GMPIPCEPENG offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, PKOFNPCPFIE) == 0x20, "CGAEPBLMFIK.PKOFNPCPFIE offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, OOAFBBDBHMA) == 0x28, "CGAEPBLMFIK.OOAFBBDBHMA offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, GABMDCIKNHH) == 0x30, "CGAEPBLMFIK.GABMDCIKNHH offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, NAPGEMCMPCC) == 0x38, "CGAEPBLMFIK.NAPGEMCMPCC offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, LJPPAMMHDGD) == 0x40, "CGAEPBLMFIK.LJPPAMMHDGD offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, EJIIPBFGIFE) == 0x48, "CGAEPBLMFIK.EJIIPBFGIFE offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, OMFAGKALDGD) == 0x50, "CGAEPBLMFIK.OMFAGKALDGD offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, LNNKGNDGOCG) == 0x58, "CGAEPBLMFIK.LNNKGNDGOCG offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, OGMOBLAOHAO) == 0x60, "CGAEPBLMFIK.OGMOBLAOHAO offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, LHMNJIOIPJC) == 0x68, "CGAEPBLMFIK.LHMNJIOIPJC offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, AKECMMAAFPF) == 0x70, "CGAEPBLMFIK.AKECMMAAFPF offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, NLEJHFKGODE) == 0x78, "CGAEPBLMFIK.NLEJHFKGODE offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, BPAELDEOOEN) == 0x80, "CGAEPBLMFIK.BPAELDEOOEN offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, LIEOCBAGNOO) == 0x88, "CGAEPBLMFIK.LIEOCBAGNOO offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, DNPLIPBFNAG) == 0x90, "CGAEPBLMFIK.DNPLIPBFNAG offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, HLGAIOFODFE) == 0x98, "CGAEPBLMFIK.HLGAIOFODFE offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, KMIMEJKIGID) == 0xA0, "CGAEPBLMFIK.KMIMEJKIGID offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, AFHIEPIIFOG) == 0xA4, "CGAEPBLMFIK.AFHIEPIIFOG offset mismatch");
static_assert(offsetof(CGAEPBLMFIK, DNNBOIEOCHJ) == 0xA8, "CGAEPBLMFIK.DNNBOIEOCHJ offset mismatch");
UNITYSDK_DIAG_POP
