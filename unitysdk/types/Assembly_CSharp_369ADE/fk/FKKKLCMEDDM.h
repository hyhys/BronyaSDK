#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLNPNIOIEEL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FKKKLCMEDDM_CTOR_OFFSET UNITYSDK_OFFSET(0x172648E0)
#define FKKKLCMEDDM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17263370)
#define FKKKLCMEDDM_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x172633F0)
#define FKKKLCMEDDM_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x17263640)
#define FKKKLCMEDDM_HDPAJONGIKN_OFFSET UNITYSDK_OFFSET(0x172636E0)
#define FKKKLCMEDDM_BFBAJHFIMKK_OFFSET UNITYSDK_OFFSET(0x17263800)
#define FKKKLCMEDDM_HBKMDEKGHNC_OFFSET UNITYSDK_OFFSET(0x172644F0)
#define FKKKLCMEDDM_HMCIEDIONED_OFFSET UNITYSDK_OFFSET(0x17264430)
#define FKKKLCMEDDM_HMCIEDIONED_OFFSET_2 UNITYSDK_OFFSET(0x17264560)
#define FKKKLCMEDDM_LFDKACODLGG_OFFSET UNITYSDK_OFFSET(0x17264630)
#define FKKKLCMEDDM_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0x17264840)
#define FKKKLCMEDDM_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x172648D0)

namespace offsets {
struct FKKKLCMEDDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80574u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMOPAIHIACL = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172648E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17263370u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x172633F0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x17263640u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_HDPAJONGIKN = 0x172636E0u;
    static constexpr int kSlot_HDPAJONGIKN = 46;
    static constexpr ::std::uintptr_t kRva_BFBAJHFIMKK = 0x17263800u;
    static constexpr int kSlot_BFBAJHFIMKK = 47;
    static constexpr ::std::uintptr_t kRva_HBKMDEKGHNC = 0x172644F0u;
    static constexpr ::std::uintptr_t kRva_HMCIEDIONED = 0x17264430u;
    static constexpr ::std::uintptr_t kRva_HMCIEDIONED_2 = 0x17264560u;
    static constexpr ::std::uintptr_t kRva_LFDKACODLGG = 0x17264630u;
    static constexpr int kSlot_LFDKACODLGG = 49;
    static constexpr ::std::uintptr_t kRva_BFPJNABOKMB = 0x17264840u;
    static constexpr int kSlot_BFPJNABOKMB = 34;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x172648D0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKKKLCMEDDM_TypeDefinitionIndex = 80574u;
#pragma pack(push, 1)
class FKKKLCMEDDM : public ::CLNPNIOIEEL {
public:
    ::System::Single AMOPAIHIACL; // 0xE8
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172648E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17263370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x172633F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x17263640u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_HDPAJONGIKN = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_HDPAJONGIKN { static constexpr ::std::uintptr_t rva = 0x172636E0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "HDPAJONGIKN"; using Fn = Fn_HDPAJONGIKN; };
    ::System::Void HDPAJONGIKN(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_HDPAJONGIKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_HDPAJONGIKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDPAJONGIKN(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_BFBAJHFIMKK = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_BFBAJHFIMKK { static constexpr ::std::uintptr_t rva = 0x17263800u; static constexpr int slot = 47; static constexpr ::std::string_view name = "BFBAJHFIMKK"; using Fn = Fn_BFBAJHFIMKK; };
    ::System::Void BFBAJHFIMKK(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_BFBAJHFIMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_BFBAJHFIMKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BFBAJHFIMKK(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2);
    }
    using Fn_HBKMDEKGHNC = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBKMDEKGHNC { static constexpr ::std::uintptr_t rva = 0x172644F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKMDEKGHNC"; using Fn = Fn_HBKMDEKGHNC; };
    ::System::Single HBKMDEKGHNC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_HBKMDEKGHNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_HBKMDEKGHNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMCIEDIONED = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HMCIEDIONED { static constexpr ::std::uintptr_t rva = 0x17264430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMCIEDIONED"; using Fn = Fn_HMCIEDIONED; };
    ::System::Boolean HMCIEDIONED(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_HMCIEDIONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_HMCIEDIONED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HMCIEDIONED_2 = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HMCIEDIONED_2 { static constexpr ::std::uintptr_t rva = 0x17264560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMCIEDIONED"; using Fn = Fn_HMCIEDIONED_2; };
    ::System::Boolean HMCIEDIONED_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_HMCIEDIONED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_HMCIEDIONED_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFDKACODLGG = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_LFDKACODLGG { static constexpr ::std::uintptr_t rva = 0x17264630u; static constexpr int slot = 49; static constexpr ::std::string_view name = "LFDKACODLGG"; using Fn = Fn_LFDKACODLGG; };
    ::System::Void LFDKACODLGG(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_LFDKACODLGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_LFDKACODLGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFDKACODLGG(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_BFPJNABOKMB = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BFPJNABOKMB { static constexpr ::std::uintptr_t rva = 0x17264840u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BFPJNABOKMB"; using Fn = Fn_BFPJNABOKMB; };
    ::System::Void BFPJNABOKMB(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_BFPJNABOKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_BFPJNABOKMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPJNABOKMB(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x172648D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKKKLCMEDDM_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKKKLCMEDDM_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKKKLCMEDDM) == 0xF0, "FKKKLCMEDDM size mismatch");
static_assert(offsetof(FKKKLCMEDDM, AMOPAIHIACL) == 0xE8, "FKKKLCMEDDM.AMOPAIHIACL offset mismatch");
UNITYSDK_DIAG_POP
