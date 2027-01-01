#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLNPNIOIEEL__PortalMoveState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OEAMAMLDKFC.h"

#define CLNPNIOIEEL_CTOR_OFFSET UNITYSDK_OFFSET(0xED65640)
#define CLNPNIOIEEL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xED641F0)
#define CLNPNIOIEEL_GJEJEEAOFID_OFFSET UNITYSDK_OFFSET(0xED64270)
#define CLNPNIOIEEL_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0xED64790)
#define CLNPNIOIEEL_IOBMAEKOCLG_OFFSET UNITYSDK_OFFSET(0xED648F0)
#define CLNPNIOIEEL_LFIFIEGFMOM_OFFSET UNITYSDK_OFFSET(0xED649B0)
#define CLNPNIOIEEL_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xED64C80)
#define CLNPNIOIEEL_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xED64EA0)
#define CLNPNIOIEEL_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0xED65000)
#define CLNPNIOIEEL_OIFLGGCHLPH_OFFSET UNITYSDK_OFFSET(0xED65060)
#define CLNPNIOIEEL_HDPAJONGIKN_OFFSET UNITYSDK_OFFSET(0xED65170)
#define CLNPNIOIEEL_BFBAJHFIMKK_OFFSET UNITYSDK_OFFSET(0xED651C0)
#define CLNPNIOIEEL_IMJGGFNAJFE_OFFSET UNITYSDK_OFFSET(0xED65220)
#define CLNPNIOIEEL_LFDKACODLGG_OFFSET UNITYSDK_OFFSET(0xED655F0)
#define CLNPNIOIEEL_KEHGPLPJHMI_OFFSET UNITYSDK_OFFSET(0xED643E0)
#define CLNPNIOIEEL_LGPDEOBOJJE_OFFSET UNITYSDK_OFFSET(0xED64D70)

namespace offsets {
struct CLNPNIOIEEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80572u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJMBOHHCMFM = 0xD8u;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0xDCu;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0xE0u;
    static constexpr ::std::size_t kField_DHBJGBJFPFC = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED65640u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xED641F0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_GJEJEEAOFID = 0xED64270u;
    static constexpr int kSlot_GJEJEEAOFID = 19;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0xED64790u;
    static constexpr int kSlot_HBJBCBJAHOJ = 15;
    static constexpr ::std::uintptr_t kRva_IOBMAEKOCLG = 0xED648F0u;
    static constexpr int kSlot_IOBMAEKOCLG = 17;
    static constexpr ::std::uintptr_t kRva_LFIFIEGFMOM = 0xED649B0u;
    static constexpr int kSlot_LFIFIEGFMOM = 18;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xED64C80u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xED64EA0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0xED65000u;
    static constexpr int kSlot_GBCHFFLMIIC = 37;
    static constexpr ::std::uintptr_t kRva_OIFLGGCHLPH = 0xED65060u;
    static constexpr int kSlot_OIFLGGCHLPH = 45;
    static constexpr ::std::uintptr_t kRva_HDPAJONGIKN = 0xED65170u;
    static constexpr int kSlot_HDPAJONGIKN = 46;
    static constexpr ::std::uintptr_t kRva_BFBAJHFIMKK = 0xED651C0u;
    static constexpr int kSlot_BFBAJHFIMKK = 47;
    static constexpr ::std::uintptr_t kRva_IMJGGFNAJFE = 0xED65220u;
    static constexpr int kSlot_IMJGGFNAJFE = 48;
    static constexpr ::std::uintptr_t kRva_LFDKACODLGG = 0xED655F0u;
    static constexpr int kSlot_LFDKACODLGG = 49;
    static constexpr ::std::uintptr_t kRva_KEHGPLPJHMI = 0xED643E0u;
    static constexpr ::std::uintptr_t kRva_LGPDEOBOJJE = 0xED64D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLNPNIOIEEL_TypeDefinitionIndex = 80572u;
#pragma pack(push, 1)
class CLNPNIOIEEL : public ::OEAMAMLDKFC {
public:
    using PortalMoveState = ::CLNPNIOIEEL__PortalMoveState;
    ::System::Single JJMBOHHCMFM; // 0xD8
    ::System::Single FLHOEGBFPJB; // 0xDC
    ::CLNPNIOIEEL__PortalMoveState DLNIGFGLPLJ; // 0xE0
    ::System::Single DHBJGBJFPFC; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED65640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xED641F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GJEJEEAOFID = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_GJEJEEAOFID { static constexpr ::std::uintptr_t rva = 0xED64270u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GJEJEEAOFID"; using Fn = Fn_GJEJEEAOFID; };
    ::System::Void GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_GJEJEEAOFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_GJEJEEAOFID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0xED64790u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_IOBMAEKOCLG = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_IOBMAEKOCLG { static constexpr ::std::uintptr_t rva = 0xED648F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IOBMAEKOCLG"; using Fn = Fn_IOBMAEKOCLG; };
    ::System::Void IOBMAEKOCLG(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_IOBMAEKOCLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_IOBMAEKOCLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IOBMAEKOCLG(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_LFIFIEGFMOM = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_LFIFIEGFMOM { static constexpr ::std::uintptr_t rva = 0xED649B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "LFIFIEGFMOM"; using Fn = Fn_LFIFIEGFMOM; };
    ::System::Void LFIFIEGFMOM(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_LFIFIEGFMOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_LFIFIEGFMOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LFIFIEGFMOM(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xED64C80u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xED64EA0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0xED65000u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_OIFLGGCHLPH = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_OIFLGGCHLPH { static constexpr ::std::uintptr_t rva = 0xED65060u; static constexpr int slot = 45; static constexpr ::std::string_view name = "OIFLGGCHLPH"; using Fn = Fn_OIFLGGCHLPH; };
    ::System::Void OIFLGGCHLPH(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_OIFLGGCHLPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_OIFLGGCHLPH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OIFLGGCHLPH(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2);
    }
    using Fn_HDPAJONGIKN = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_HDPAJONGIKN { static constexpr ::std::uintptr_t rva = 0xED65170u; static constexpr int slot = 46; static constexpr ::std::string_view name = "HDPAJONGIKN"; using Fn = Fn_HDPAJONGIKN; };
    ::System::Void HDPAJONGIKN(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_HDPAJONGIKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_HDPAJONGIKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDPAJONGIKN(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_BFBAJHFIMKK = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_BFBAJHFIMKK { static constexpr ::std::uintptr_t rva = 0xED651C0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "BFBAJHFIMKK"; using Fn = Fn_BFBAJHFIMKK; };
    ::System::Void BFBAJHFIMKK(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_BFBAJHFIMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_BFBAJHFIMKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BFBAJHFIMKK(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2);
    }
    using Fn_IMJGGFNAJFE = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_IMJGGFNAJFE { static constexpr ::std::uintptr_t rva = 0xED65220u; static constexpr int slot = 48; static constexpr ::std::string_view name = "IMJGGFNAJFE"; using Fn = Fn_IMJGGFNAJFE; };
    ::System::Void IMJGGFNAJFE(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_IMJGGFNAJFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_IMJGGFNAJFE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IMJGGFNAJFE(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1, a2);
    }
    using Fn_LFDKACODLGG = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_LFDKACODLGG { static constexpr ::std::uintptr_t rva = 0xED655F0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "LFDKACODLGG"; using Fn = Fn_LFDKACODLGG; };
    ::System::Void LFDKACODLGG(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_LFDKACODLGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_LFDKACODLGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFDKACODLGG(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_KEHGPLPJHMI = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_KEHGPLPJHMI { static constexpr ::std::uintptr_t rva = 0xED643E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEHGPLPJHMI"; using Fn = Fn_KEHGPLPJHMI; };
    ::System::Void KEHGPLPJHMI(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_KEHGPLPJHMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_KEHGPLPJHMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGPDEOBOJJE = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_LGPDEOBOJJE { static constexpr ::std::uintptr_t rva = 0xED64D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGPDEOBOJJE"; using Fn = Fn_LGPDEOBOJJE; };
    ::System::Void LGPDEOBOJJE(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLNPNIOIEEL_LGPDEOBOJJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLNPNIOIEEL_LGPDEOBOJJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLNPNIOIEEL) == 0xE8, "CLNPNIOIEEL size mismatch");
static_assert(offsetof(CLNPNIOIEEL, JJMBOHHCMFM) == 0xD8, "CLNPNIOIEEL.JJMBOHHCMFM offset mismatch");
static_assert(offsetof(CLNPNIOIEEL, FLHOEGBFPJB) == 0xDC, "CLNPNIOIEEL.FLHOEGBFPJB offset mismatch");
static_assert(offsetof(CLNPNIOIEEL, DLNIGFGLPLJ) == 0xE0, "CLNPNIOIEEL.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(CLNPNIOIEEL, DHBJGBJFPFC) == 0xE4, "CLNPNIOIEEL.DHBJGBJFPFC offset mismatch");
UNITYSDK_DIAG_POP
