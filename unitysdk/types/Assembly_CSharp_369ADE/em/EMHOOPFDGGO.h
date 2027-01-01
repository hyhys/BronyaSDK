#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pf/PFALJMOJFCA.h"

#define EMHOOPFDGGO_CTOR_OFFSET UNITYSDK_OFFSET(0x16F4CF00)
#define EMHOOPFDGGO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16F4B070)
#define EMHOOPFDGGO_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x16F4B190)
#define EMHOOPFDGGO_BPPOHHDEPBG_OFFSET UNITYSDK_OFFSET(0x16F4B6A0)
#define EMHOOPFDGGO_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x16F4BAE0)
#define EMHOOPFDGGO_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0x16F4BC10)
#define EMHOOPFDGGO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x16F4BCE0)
#define EMHOOPFDGGO_BJPPELIECDK_OFFSET UNITYSDK_OFFSET(0x16F4BF40)
#define EMHOOPFDGGO_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x16F4CB50)
#define EMHOOPFDGGO_LFIFIEGFMOM_OFFSET UNITYSDK_OFFSET(0x16F4CD90)
#define EMHOOPFDGGO_JMFNAAHPDFE_OFFSET UNITYSDK_OFFSET(0x16F4CBE0)
#define EMHOOPFDGGO_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0x16F4CE80)
#define EMHOOPFDGGO_EOBIICCOGLO_OFFSET UNITYSDK_OFFSET(0x16F4B9E0)
#define EMHOOPFDGGO_PGHPODHPGDB_OFFSET UNITYSDK_OFFSET(0x16F4BA70)
#define EMHOOPFDGGO_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x16F4CEF0)

namespace offsets {
struct EMHOOPFDGGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80545u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HKIEHNGOPHN = 0x110u;
    static constexpr ::std::size_t kField_IKJPKGFNJEG = 0x118u;
    static constexpr ::std::size_t kField_IKILDBAAIGG = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F4CF00u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16F4B070u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x16F4B190u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_BPPOHHDEPBG = 0x16F4B6A0u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x16F4BAE0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0x16F4BC10u;
    static constexpr int kSlot_GBCHFFLMIIC = 37;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x16F4BCE0u;
    static constexpr int kSlot_PAGKOAEOLKA = 14;
    static constexpr ::std::uintptr_t kRva_BJPPELIECDK = 0x16F4BF40u;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0x16F4CB50u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_LFIFIEGFMOM = 0x16F4CD90u;
    static constexpr int kSlot_LFIFIEGFMOM = 18;
    static constexpr ::std::uintptr_t kRva_JMFNAAHPDFE = 0x16F4CBE0u;
    static constexpr ::std::uintptr_t kRva_BFPJNABOKMB = 0x16F4CE80u;
    static constexpr int kSlot_BFPJNABOKMB = 34;
    static constexpr ::std::uintptr_t kRva_EOBIICCOGLO = 0x16F4B9E0u;
    static constexpr ::std::uintptr_t kRva_PGHPODHPGDB = 0x16F4BA70u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x16F4CEF0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMHOOPFDGGO_TypeDefinitionIndex = 80545u;
#pragma pack(push, 1)
class EMHOOPFDGGO : public ::PFALJMOJFCA {
public:
    ::RPG::GameCore::FloatCurve* HKIEHNGOPHN; // 0x110
    ::RPG::GameCore::VCameraOverrideShakeV2* IKJPKGFNJEG; // 0x118
    ::System::Single IKILDBAAIGG; // 0x120
    ::std::uint8_t _tail_pad_0x124[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F4CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16F4B070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x16F4B190u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_BPPOHHDEPBG = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BPPOHHDEPBG { static constexpr ::std::uintptr_t rva = 0x16F4B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPPOHHDEPBG"; using Fn = Fn_BPPOHHDEPBG; };
    ::System::Void BPPOHHDEPBG(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_BPPOHHDEPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_BPPOHHDEPBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x16F4BAE0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0x16F4BC10u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x16F4BCE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_BJPPELIECDK = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_BJPPELIECDK { static constexpr ::std::uintptr_t rva = 0x16F4BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPPELIECDK"; using Fn = Fn_BJPPELIECDK; };
    ::System::Void BJPPELIECDK(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_BJPPELIECDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_BJPPELIECDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0x16F4CB50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_LFIFIEGFMOM = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_LFIFIEGFMOM { static constexpr ::std::uintptr_t rva = 0x16F4CD90u; static constexpr int slot = 18; static constexpr ::std::string_view name = "LFIFIEGFMOM"; using Fn = Fn_LFIFIEGFMOM; };
    ::System::Void LFIFIEGFMOM(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_LFIFIEGFMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_LFIFIEGFMOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LFIFIEGFMOM(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_JMFNAAHPDFE = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_JMFNAAHPDFE { static constexpr ::std::uintptr_t rva = 0x16F4CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMFNAAHPDFE"; using Fn = Fn_JMFNAAHPDFE; };
    ::System::Void JMFNAAHPDFE(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_JMFNAAHPDFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_JMFNAAHPDFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFPJNABOKMB = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BFPJNABOKMB { static constexpr ::std::uintptr_t rva = 0x16F4CE80u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BFPJNABOKMB"; using Fn = Fn_BFPJNABOKMB; };
    ::System::Void BFPJNABOKMB(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_BFPJNABOKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_BFPJNABOKMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPJNABOKMB(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_EOBIICCOGLO = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_EOBIICCOGLO { static constexpr ::std::uintptr_t rva = 0x16F4B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOBIICCOGLO"; using Fn = Fn_EOBIICCOGLO; };
    ::System::Void EOBIICCOGLO(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_EOBIICCOGLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_EOBIICCOGLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGHPODHPGDB = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_PGHPODHPGDB { static constexpr ::std::uintptr_t rva = 0x16F4BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGHPODHPGDB"; using Fn = Fn_PGHPODHPGDB; };
    ::System::Void PGHPODHPGDB(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_PGHPODHPGDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_PGHPODHPGDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x16F4CEF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMHOOPFDGGO_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMHOOPFDGGO_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMHOOPFDGGO) == 0x128, "EMHOOPFDGGO size mismatch");
static_assert(offsetof(EMHOOPFDGGO, HKIEHNGOPHN) == 0x110, "EMHOOPFDGGO.HKIEHNGOPHN offset mismatch");
static_assert(offsetof(EMHOOPFDGGO, IKJPKGFNJEG) == 0x118, "EMHOOPFDGGO.IKJPKGFNJEG offset mismatch");
static_assert(offsetof(EMHOOPFDGGO, IKILDBAAIGG) == 0x120, "EMHOOPFDGGO.IKILDBAAIGG offset mismatch");
UNITYSDK_DIAG_POP
