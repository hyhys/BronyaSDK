#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pf/PFALJMOJFCA.h"

#define HAMHMJPADIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1763D090)
#define HAMHMJPADIO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1763B1D0)
#define HAMHMJPADIO_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x1763B220)
#define HAMHMJPADIO_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x1763B600)
#define HAMHMJPADIO_ABLPFGPPHNP_OFFSET UNITYSDK_OFFSET(0x1763B370)
#define HAMHMJPADIO_CCNCAMIABDA_OFFSET UNITYSDK_OFFSET(0x1763BB70)
#define HAMHMJPADIO_AKHNLAGHFKE_OFFSET UNITYSDK_OFFSET(0x1763B5A0)
#define HAMHMJPADIO_LAMEIHHHNKE_OFFSET UNITYSDK_OFFSET(0x1763BB10)
#define HAMHMJPADIO_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x1763BD20)
#define HAMHMJPADIO_HCBAHOEHCFI_OFFSET UNITYSDK_OFFSET(0x1763BDA0)
#define HAMHMJPADIO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1763C110)
#define HAMHMJPADIO_PMHEMEACHOC_OFFSET UNITYSDK_OFFSET(0x1763C6A0)
#define HAMHMJPADIO_HFFLOGPKKGG_OFFSET UNITYSDK_OFFSET(0x1763C880)
#define HAMHMJPADIO_GJEJEEAOFID_OFFSET UNITYSDK_OFFSET(0x1763CA60)
#define HAMHMJPADIO_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0x1763CE70)
#define HAMHMJPADIO_BFEFPIPFLBL_OFFSET UNITYSDK_OFFSET(0x1763B750)
#define HAMHMJPADIO_LBLHLBKEEKI_OFFSET UNITYSDK_OFFSET(0x1763CF30)
#define HAMHMJPADIO_NJMHHDHHLLN_OFFSET UNITYSDK_OFFSET(0x1763B8A0)
#define HAMHMJPADIO_GGJNALGJCML_OFFSET UNITYSDK_OFFSET(0x1763CAE0)
#define HAMHMJPADIO_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x1763D080)

namespace offsets {
struct HAMHMJPADIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80562u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPPIOJBNOCL = 0x110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1763D090u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1763B1D0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x1763B220u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x1763B600u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_ABLPFGPPHNP = 0x1763B370u;
    static constexpr ::std::uintptr_t kRva_CCNCAMIABDA = 0x1763BB70u;
    static constexpr ::std::uintptr_t kRva_AKHNLAGHFKE = 0x1763B5A0u;
    static constexpr ::std::uintptr_t kRva_LAMEIHHHNKE = 0x1763BB10u;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0x1763BD20u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_HCBAHOEHCFI = 0x1763BDA0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1763C110u;
    static constexpr int kSlot_PAGKOAEOLKA = 14;
    static constexpr ::std::uintptr_t kRva_PMHEMEACHOC = 0x1763C6A0u;
    static constexpr ::std::uintptr_t kRva_HFFLOGPKKGG = 0x1763C880u;
    static constexpr ::std::uintptr_t kRva_GJEJEEAOFID = 0x1763CA60u;
    static constexpr int kSlot_GJEJEEAOFID = 19;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0x1763CE70u;
    static constexpr int kSlot_HBJBCBJAHOJ = 15;
    static constexpr ::std::uintptr_t kRva_BFEFPIPFLBL = 0x1763B750u;
    static constexpr ::std::uintptr_t kRva_LBLHLBKEEKI = 0x1763CF30u;
    static constexpr ::std::uintptr_t kRva_NJMHHDHHLLN = 0x1763B8A0u;
    static constexpr ::std::uintptr_t kRva_GGJNALGJCML = 0x1763CAE0u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x1763D080u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAMHMJPADIO_TypeDefinitionIndex = 80562u;
#pragma pack(push, 1)
class HAMHMJPADIO : public ::PFALJMOJFCA {
public:
    ::System::Single HPPIOJBNOCL; // 0x110
    ::std::uint8_t _tail_pad_0x114[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1763D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1763B1D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x1763B220u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x1763B600u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_ABLPFGPPHNP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABLPFGPPHNP { static constexpr ::std::uintptr_t rva = 0x1763B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABLPFGPPHNP"; using Fn = Fn_ABLPFGPPHNP; };
    ::System::Void ABLPFGPPHNP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_ABLPFGPPHNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_ABLPFGPPHNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCNCAMIABDA = ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CCNCAMIABDA { static constexpr ::std::uintptr_t rva = 0x1763BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNCAMIABDA"; using Fn = Fn_CCNCAMIABDA; };
    ::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* CCNCAMIABDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_CCNCAMIABDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FiveDimEffectItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_CCNCAMIABDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKHNLAGHFKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKHNLAGHFKE { static constexpr ::std::uintptr_t rva = 0x1763B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKHNLAGHFKE"; using Fn = Fn_AKHNLAGHFKE; };
    ::System::Void AKHNLAGHFKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_AKHNLAGHFKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_AKHNLAGHFKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAMEIHHHNKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAMEIHHHNKE { static constexpr ::std::uintptr_t rva = 0x1763BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMEIHHHNKE"; using Fn = Fn_LAMEIHHHNKE; };
    ::System::Void LAMEIHHHNKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_LAMEIHHHNKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_LAMEIHHHNKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0x1763BD20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_HCBAHOEHCFI = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_HCBAHOEHCFI { static constexpr ::std::uintptr_t rva = 0x1763BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCBAHOEHCFI"; using Fn = Fn_HCBAHOEHCFI; };
    ::System::Void HCBAHOEHCFI(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_HCBAHOEHCFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_HCBAHOEHCFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1763C110u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_PMHEMEACHOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMHEMEACHOC { static constexpr ::std::uintptr_t rva = 0x1763C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMHEMEACHOC"; using Fn = Fn_PMHEMEACHOC; };
    ::System::Void PMHEMEACHOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_PMHEMEACHOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_PMHEMEACHOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFFLOGPKKGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFFLOGPKKGG { static constexpr ::std::uintptr_t rva = 0x1763C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFLOGPKKGG"; using Fn = Fn_HFFLOGPKKGG; };
    ::System::Void HFFLOGPKKGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_HFFLOGPKKGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_HFFLOGPKKGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJEJEEAOFID = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_GJEJEEAOFID { static constexpr ::std::uintptr_t rva = 0x1763CA60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GJEJEEAOFID"; using Fn = Fn_GJEJEEAOFID; };
    ::System::Void GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_GJEJEEAOFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_GJEJEEAOFID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0x1763CE70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_BFEFPIPFLBL = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BFEFPIPFLBL { static constexpr ::std::uintptr_t rva = 0x1763B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEFPIPFLBL"; using Fn = Fn_BFEFPIPFLBL; };
    ::System::Void BFEFPIPFLBL(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_BFEFPIPFLBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_BFEFPIPFLBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBLHLBKEEKI = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_LBLHLBKEEKI { static constexpr ::std::uintptr_t rva = 0x1763CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBLHLBKEEKI"; using Fn = Fn_LBLHLBKEEKI; };
    ::System::Void LBLHLBKEEKI(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_LBLHLBKEEKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_LBLHLBKEEKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJMHHDHHLLN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJMHHDHHLLN { static constexpr ::std::uintptr_t rva = 0x1763B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJMHHDHHLLN"; using Fn = Fn_NJMHHDHHLLN; };
    ::System::Void NJMHHDHHLLN(::HGBCMFANCOE* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_NJMHHDHHLLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_NJMHHDHHLLN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGJNALGJCML = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GGJNALGJCML { static constexpr ::std::uintptr_t rva = 0x1763CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGJNALGJCML"; using Fn = Fn_GGJNALGJCML; };
    ::System::Void GGJNALGJCML(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_GGJNALGJCML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_GGJNALGJCML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x1763D080u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMHMJPADIO_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMHMJPADIO_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAMHMJPADIO) == 0x118, "HAMHMJPADIO size mismatch");
static_assert(offsetof(HAMHMJPADIO, HPPIOJBNOCL) == 0x110, "HAMHMJPADIO.HPPIOJBNOCL offset mismatch");
UNITYSDK_DIAG_POP
