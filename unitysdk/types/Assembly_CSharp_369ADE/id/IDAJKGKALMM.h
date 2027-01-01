#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLNPNIOIEEL.h"

#define IDAJKGKALMM_CTOR_OFFSET UNITYSDK_OFFSET(0x1799D2A0)
#define IDAJKGKALMM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1799C020)
#define IDAJKGKALMM_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x1799C0A0)
#define IDAJKGKALMM_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x1799C230)
#define IDAJKGKALMM_HDPAJONGIKN_OFFSET UNITYSDK_OFFSET(0x1799C3D0)
#define IDAJKGKALMM_BFBAJHFIMKK_OFFSET UNITYSDK_OFFSET(0x1799C510)
#define IDAJKGKALMM_LFDKACODLGG_OFFSET UNITYSDK_OFFSET(0x1799D1A0)
#define IDAJKGKALMM_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0x1799D1F0)
#define IDAJKGKALMM_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x1799D290)

namespace offsets {
struct IDAJKGKALMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80575u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMOPAIHIACL = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1799D2A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1799C020u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x1799C0A0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x1799C230u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_HDPAJONGIKN = 0x1799C3D0u;
    static constexpr int kSlot_HDPAJONGIKN = 46;
    static constexpr ::std::uintptr_t kRva_BFBAJHFIMKK = 0x1799C510u;
    static constexpr int kSlot_BFBAJHFIMKK = 47;
    static constexpr ::std::uintptr_t kRva_LFDKACODLGG = 0x1799D1A0u;
    static constexpr int kSlot_LFDKACODLGG = 49;
    static constexpr ::std::uintptr_t kRva_BFPJNABOKMB = 0x1799D1F0u;
    static constexpr int kSlot_BFPJNABOKMB = 34;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x1799D290u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDAJKGKALMM_TypeDefinitionIndex = 80575u;
#pragma pack(push, 1)
class IDAJKGKALMM : public ::CLNPNIOIEEL {
public:
    ::System::Single AMOPAIHIACL; // 0xE8
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1799D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1799C020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x1799C0A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x1799C230u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_HDPAJONGIKN = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_HDPAJONGIKN { static constexpr ::std::uintptr_t rva = 0x1799C3D0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "HDPAJONGIKN"; using Fn = Fn_HDPAJONGIKN; };
    ::System::Void HDPAJONGIKN(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_HDPAJONGIKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_HDPAJONGIKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HDPAJONGIKN(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_BFBAJHFIMKK = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_BFBAJHFIMKK { static constexpr ::std::uintptr_t rva = 0x1799C510u; static constexpr int slot = 47; static constexpr ::std::string_view name = "BFBAJHFIMKK"; using Fn = Fn_BFBAJHFIMKK; };
    ::System::Void BFBAJHFIMKK(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_BFBAJHFIMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_BFBAJHFIMKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BFBAJHFIMKK(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2);
    }
    using Fn_LFDKACODLGG = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_LFDKACODLGG { static constexpr ::std::uintptr_t rva = 0x1799D1A0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "LFDKACODLGG"; using Fn = Fn_LFDKACODLGG; };
    ::System::Void LFDKACODLGG(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_LFDKACODLGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_LFDKACODLGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LFDKACODLGG(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_BFPJNABOKMB = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BFPJNABOKMB { static constexpr ::std::uintptr_t rva = 0x1799D1F0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BFPJNABOKMB"; using Fn = Fn_BFPJNABOKMB; };
    ::System::Void BFPJNABOKMB(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_BFPJNABOKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_BFPJNABOKMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPJNABOKMB(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x1799D290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDAJKGKALMM_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDAJKGKALMM_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDAJKGKALMM) == 0xF0, "IDAJKGKALMM size mismatch");
static_assert(offsetof(IDAJKGKALMM, AMOPAIHIACL) == 0xE8, "IDAJKGKALMM.AMOPAIHIACL offset mismatch");
UNITYSDK_DIAG_POP
