#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OEAMAMLDKFC.h"

#define FDHPNMJNANA_CTOR_OFFSET UNITYSDK_OFFSET(0x171173C0)
#define FDHPNMJNANA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17115F80)
#define FDHPNMJNANA_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x17116030)
#define FDHPNMJNANA_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x17116A80)
#define FDHPNMJNANA_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x17116BF0)
#define FDHPNMJNANA_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17116D90)
#define FDHPNMJNANA_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0x17117180)
#define FDHPNMJNANA_BOLFKCDMPAI_OFFSET UNITYSDK_OFFSET(0x17117210)
#define FDHPNMJNANA_HPKOKKELCEK_OFFSET UNITYSDK_OFFSET(0x17116990)
#define FDHPNMJNANA_ILGFPFOPJGD_OFFSET UNITYSDK_OFFSET(0x17116240)
#define FDHPNMJNANA_OMMDCKHBDIM_OFFSET UNITYSDK_OFFSET(0x17116570)
#define FDHPNMJNANA_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0x171167B0)
#define FDHPNMJNANA_CFEFHCIGMNB_OFFSET UNITYSDK_OFFSET(0x17116730)
#define FDHPNMJNANA_IKBCMKDFGED_OFFSET UNITYSDK_OFFSET(0x171168B0)
#define FDHPNMJNANA_NBKCKHILHHB_OFFSET UNITYSDK_OFFSET(0x171165F0)
#define FDHPNMJNANA_PONPBHKODIF_OFFSET UNITYSDK_OFFSET(0x171172F0)
#define FDHPNMJNANA_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x17117360)
#define FDHPNMJNANA_NIOOHGFAKIL_OFFSET UNITYSDK_OFFSET(0x17117370)

namespace offsets {
struct FDHPNMJNANA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80588u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNODFEKOPHN = 0xD8u;
    static constexpr ::std::size_t kField_PEICOEEBMCJ = 0xDCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171173C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17115F80u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0x17116030u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x17116A80u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x17116BF0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17116D90u;
    static constexpr int kSlot_PAGKOAEOLKA = 14;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0x17117180u;
    static constexpr int kSlot_GBCHFFLMIIC = 37;
    static constexpr ::std::uintptr_t kRva_BOLFKCDMPAI = 0x17117210u;
    static constexpr int kSlot_BOLFKCDMPAI = 38;
    static constexpr ::std::uintptr_t kRva_HPKOKKELCEK = 0x17116990u;
    static constexpr ::std::uintptr_t kRva_ILGFPFOPJGD = 0x17116240u;
    static constexpr ::std::uintptr_t kRva_OMMDCKHBDIM = 0x17116570u;
    static constexpr ::std::uintptr_t kRva_GGCCNDAIMDF = 0x171167B0u;
    static constexpr ::std::uintptr_t kRva_CFEFHCIGMNB = 0x17116730u;
    static constexpr ::std::uintptr_t kRva_IKBCMKDFGED = 0x171168B0u;
    static constexpr ::std::uintptr_t kRva_NBKCKHILHHB = 0x171165F0u;
    static constexpr ::std::uintptr_t kRva_PONPBHKODIF = 0x171172F0u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x17117360u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_NIOOHGFAKIL = 0x17117370u;
    static constexpr int kSlot_NIOOHGFAKIL = 43;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDHPNMJNANA_TypeDefinitionIndex = 80588u;
#pragma pack(push, 1)
class FDHPNMJNANA : public ::OEAMAMLDKFC {
public:
    ::System::Single LNODFEKOPHN; // 0xD8
    ::System::Single PEICOEEBMCJ; // 0xDC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171173C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17115F80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0x17116030u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x17116A80u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x17116BF0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17116D90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0x17117180u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_BOLFKCDMPAI = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_BOLFKCDMPAI { static constexpr ::std::uintptr_t rva = 0x17117210u; static constexpr int slot = 38; static constexpr ::std::string_view name = "BOLFKCDMPAI"; using Fn = Fn_BOLFKCDMPAI; };
    ::System::Boolean BOLFKCDMPAI(::HGBCMFANCOE* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_BOLFKCDMPAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_BOLFKCDMPAI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BOLFKCDMPAI(::HGBCMFANCOE* a1, ::System::Boolean* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2);
    }
    using Fn_HPKOKKELCEK = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_HPKOKKELCEK { static constexpr ::std::uintptr_t rva = 0x17116990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKOKKELCEK"; using Fn = Fn_HPKOKKELCEK; };
    ::System::Void HPKOKKELCEK(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_HPKOKKELCEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_HPKOKKELCEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILGFPFOPJGD = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_ILGFPFOPJGD { static constexpr ::std::uintptr_t rva = 0x17116240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILGFPFOPJGD"; using Fn = Fn_ILGFPFOPJGD; };
    ::System::Void ILGFPFOPJGD(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_ILGFPFOPJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_ILGFPFOPJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMMDCKHBDIM = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_OMMDCKHBDIM { static constexpr ::std::uintptr_t rva = 0x17116570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMMDCKHBDIM"; using Fn = Fn_OMMDCKHBDIM; };
    ::System::Void OMMDCKHBDIM(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_OMMDCKHBDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_OMMDCKHBDIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGCCNDAIMDF = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GGCCNDAIMDF { static constexpr ::std::uintptr_t rva = 0x171167B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCCNDAIMDF"; using Fn = Fn_GGCCNDAIMDF; };
    ::System::Void GGCCNDAIMDF(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_GGCCNDAIMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_GGCCNDAIMDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFEFHCIGMNB = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_CFEFHCIGMNB { static constexpr ::std::uintptr_t rva = 0x17116730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFEFHCIGMNB"; using Fn = Fn_CFEFHCIGMNB; };
    ::System::Void CFEFHCIGMNB(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_CFEFHCIGMNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_CFEFHCIGMNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKBCMKDFGED = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_IKBCMKDFGED { static constexpr ::std::uintptr_t rva = 0x171168B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKBCMKDFGED"; using Fn = Fn_IKBCMKDFGED; };
    ::System::Void IKBCMKDFGED(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_IKBCMKDFGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_IKBCMKDFGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBKCKHILHHB = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_NBKCKHILHHB { static constexpr ::std::uintptr_t rva = 0x171165F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKCKHILHHB"; using Fn = Fn_NBKCKHILHHB; };
    ::System::Boolean NBKCKHILHHB(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_NBKCKHILHHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_NBKCKHILHHB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PONPBHKODIF = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_PONPBHKODIF { static constexpr ::std::uintptr_t rva = 0x171172F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PONPBHKODIF"; using Fn = Fn_PONPBHKODIF; };
    ::System::Boolean PONPBHKODIF(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_PONPBHKODIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_PONPBHKODIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x17117360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NIOOHGFAKIL = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_NIOOHGFAKIL { static constexpr ::std::uintptr_t rva = 0x17117370u; static constexpr int slot = 43; static constexpr ::std::string_view name = "NIOOHGFAKIL"; using Fn = Fn_NIOOHGFAKIL; };
    ::System::Boolean NIOOHGFAKIL(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDHPNMJNANA_NIOOHGFAKIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDHPNMJNANA_NIOOHGFAKIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NIOOHGFAKIL(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDHPNMJNANA) == 0xE0, "FDHPNMJNANA size mismatch");
static_assert(offsetof(FDHPNMJNANA, LNODFEKOPHN) == 0xD8, "FDHPNMJNANA.LNODFEKOPHN offset mismatch");
static_assert(offsetof(FDHPNMJNANA, PEICOEEBMCJ) == 0xDC, "FDHPNMJNANA.PEICOEEBMCJ offset mismatch");
UNITYSDK_DIAG_POP
