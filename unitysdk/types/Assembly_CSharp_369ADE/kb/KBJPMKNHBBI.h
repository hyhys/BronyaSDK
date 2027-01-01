#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gd/GDCHAKILGCN.h"

#define KBJPMKNHBBI_CTOR_OFFSET UNITYSDK_OFFSET(0xC277DE0)
#define KBJPMKNHBBI_GJEJEEAOFID_OFFSET UNITYSDK_OFFSET(0xC276140)
#define KBJPMKNHBBI_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC276430)
#define KBJPMKNHBBI_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC276540)
#define KBJPMKNHBBI_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC2766B0)
#define KBJPMKNHBBI_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0xC276A30)
#define KBJPMKNHBBI_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0xC277880)
#define KBJPMKNHBBI_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0xC277910)
#define KBJPMKNHBBI_KBNPBDFDEHN_OFFSET UNITYSDK_OFFSET(0xC2761C0)
#define KBJPMKNHBBI_PONPBHKODIF_OFFSET UNITYSDK_OFFSET(0xC277B40)
#define KBJPMKNHBBI_PDDPCHJAGHP_OFFSET UNITYSDK_OFFSET(0xC2768A0)
#define KBJPMKNHBBI_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0xC276930)
#define KBJPMKNHBBI_PAODCEOMFON_OFFSET UNITYSDK_OFFSET(0xC277BB0)
#define KBJPMKNHBBI_HGCDKAJKCIP_OFFSET UNITYSDK_OFFSET(0xC2779A0)
#define KBJPMKNHBBI_JKEPMIGBCIH_OFFSET UNITYSDK_OFFSET(0xC276B10)
#define KBJPMKNHBBI_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC277DD0)

namespace offsets {
struct KBJPMKNHBBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80556u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC277DE0u;
    static constexpr ::std::uintptr_t kRva_GJEJEEAOFID = 0xC276140u;
    static constexpr int kSlot_GJEJEEAOFID = 19;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC276430u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC276540u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC2766B0u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0xC276A30u;
    static constexpr int kSlot_HBJBCBJAHOJ = 15;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0xC277880u;
    static constexpr int kSlot_GBCHFFLMIIC = 37;
    static constexpr ::std::uintptr_t kRva_BFPJNABOKMB = 0xC277910u;
    static constexpr int kSlot_BFPJNABOKMB = 34;
    static constexpr ::std::uintptr_t kRva_KBNPBDFDEHN = 0xC2761C0u;
    static constexpr ::std::uintptr_t kRva_PONPBHKODIF = 0xC277B40u;
    static constexpr ::std::uintptr_t kRva_PDDPCHJAGHP = 0xC2768A0u;
    static constexpr ::std::uintptr_t kRva_GGCCNDAIMDF = 0xC276930u;
    static constexpr ::std::uintptr_t kRva_PAODCEOMFON = 0xC277BB0u;
    static constexpr int kSlot_PAODCEOMFON = 40;
    static constexpr ::std::uintptr_t kRva_HGCDKAJKCIP = 0xC2779A0u;
    static constexpr ::std::uintptr_t kRva_JKEPMIGBCIH = 0xC276B10u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC277DD0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBJPMKNHBBI_TypeDefinitionIndex = 80556u;
#pragma pack(push, 1)
class KBJPMKNHBBI : public ::GDCHAKILGCN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC277DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJEJEEAOFID = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_GJEJEEAOFID { static constexpr ::std::uintptr_t rva = 0xC276140u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GJEJEEAOFID"; using Fn = Fn_GJEJEEAOFID; };
    ::System::Void GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_GJEJEEAOFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_GJEJEEAOFID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC276430u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC276540u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC2766B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0xC276A30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0xC277880u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_BFPJNABOKMB = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BFPJNABOKMB { static constexpr ::std::uintptr_t rva = 0xC277910u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BFPJNABOKMB"; using Fn = Fn_BFPJNABOKMB; };
    ::System::Void BFPJNABOKMB(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_BFPJNABOKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_BFPJNABOKMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPJNABOKMB(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_KBNPBDFDEHN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBNPBDFDEHN { static constexpr ::std::uintptr_t rva = 0xC2761C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBNPBDFDEHN"; using Fn = Fn_KBNPBDFDEHN; };
    ::System::Void KBNPBDFDEHN(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_KBNPBDFDEHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_KBNPBDFDEHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PONPBHKODIF = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_PONPBHKODIF { static constexpr ::std::uintptr_t rva = 0xC277B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PONPBHKODIF"; using Fn = Fn_PONPBHKODIF; };
    ::System::Boolean PONPBHKODIF(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_PONPBHKODIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_PONPBHKODIF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDDPCHJAGHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_PDDPCHJAGHP { static constexpr ::std::uintptr_t rva = 0xC2768A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDPCHJAGHP"; using Fn = Fn_PDDPCHJAGHP; };
    ::System::Void PDDPCHJAGHP(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_PDDPCHJAGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_PDDPCHJAGHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGCCNDAIMDF = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GGCCNDAIMDF { static constexpr ::std::uintptr_t rva = 0xC276930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCCNDAIMDF"; using Fn = Fn_GGCCNDAIMDF; };
    ::System::Void GGCCNDAIMDF(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_GGCCNDAIMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_GGCCNDAIMDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAODCEOMFON = ::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_PAODCEOMFON { static constexpr ::std::uintptr_t rva = 0xC277BB0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "PAODCEOMFON"; using Fn = Fn_PAODCEOMFON; };
    ::System::Boolean PAODCEOMFON(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_PAODCEOMFON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_PAODCEOMFON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PAODCEOMFON(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_HGCDKAJKCIP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_HGCDKAJKCIP { static constexpr ::std::uintptr_t rva = 0xC2779A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGCDKAJKCIP"; using Fn = Fn_HGCDKAJKCIP; };
    ::System::Void HGCDKAJKCIP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_HGCDKAJKCIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_HGCDKAJKCIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKEPMIGBCIH = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_JKEPMIGBCIH { static constexpr ::std::uintptr_t rva = 0xC276B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEPMIGBCIH"; using Fn = Fn_JKEPMIGBCIH; };
    ::System::Void JKEPMIGBCIH(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_JKEPMIGBCIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_JKEPMIGBCIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC277DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBJPMKNHBBI_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBJPMKNHBBI_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBJPMKNHBBI) == 0xE0, "KBJPMKNHBBI size mismatch");
UNITYSDK_DIAG_POP
