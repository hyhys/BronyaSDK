#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DIGPBKHHDEJ.h"

#define KCLENBKAAIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2AE0A0)
#define KCLENBKAAIJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2AD5A0)
#define KCLENBKAAIJ_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC2AD650)
#define KCLENBKAAIJ_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC2ADBF0)
#define KCLENBKAAIJ_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC2ADC60)
#define KCLENBKAAIJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC2ADD60)
#define KCLENBKAAIJ_BPOLDDMJGCO_OFFSET UNITYSDK_OFFSET(0xC2ADDE0)
#define KCLENBKAAIJ_NMJINAJGLOC_OFFSET UNITYSDK_OFFSET(0xC2AD7B0)
#define KCLENBKAAIJ_BJNDPMKGIMC_OFFSET UNITYSDK_OFFSET(0xC2AD810)
#define KCLENBKAAIJ_JOEDOLEBHAG_OFFSET UNITYSDK_OFFSET(0xC2AD990)
#define KCLENBKAAIJ_NMGFBNINOFJ_OFFSET UNITYSDK_OFFSET(0xC2AD8A0)
#define KCLENBKAAIJ_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC2AE090)

namespace offsets {
struct KCLENBKAAIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80557u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKGJONGAIFD = 0xF8u;
    static constexpr ::std::size_t kField_MIEJEOMAEFN = 0xFCu;
    static constexpr ::std::size_t kField_PFAPMAAMAED = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2AE0A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2AD5A0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC2AD650u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC2ADBF0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC2ADC60u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC2ADD60u;
    static constexpr int kSlot_PAGKOAEOLKA = 14;
    static constexpr ::std::uintptr_t kRva_BPOLDDMJGCO = 0xC2ADDE0u;
    static constexpr int kSlot_BPOLDDMJGCO = 46;
    static constexpr ::std::uintptr_t kRva_NMJINAJGLOC = 0xC2AD7B0u;
    static constexpr ::std::uintptr_t kRva_BJNDPMKGIMC = 0xC2AD810u;
    static constexpr ::std::uintptr_t kRva_JOEDOLEBHAG = 0xC2AD990u;
    static constexpr ::std::uintptr_t kRva_NMGFBNINOFJ = 0xC2AD8A0u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC2AE090u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCLENBKAAIJ_TypeDefinitionIndex = 80557u;
#pragma pack(push, 1)
class KCLENBKAAIJ : public ::DIGPBKHHDEJ {
public:
    ::System::Single MKGJONGAIFD; // 0xF8
    ::System::Single MIEJEOMAEFN; // 0xFC
    ::System::Single PFAPMAAMAED; // 0x100
    ::std::uint8_t _tail_pad_0x104[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2AE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2AD5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFCPGANBGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFCPGANBGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFCPGANBGMI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC2AD650u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC2ADBF0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC2ADC60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC2ADD60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_BPOLDDMJGCO = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPOLDDMJGCO { static constexpr ::std::uintptr_t rva = 0xC2ADDE0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "BPOLDDMJGCO"; using Fn = Fn_BPOLDDMJGCO; };
    ::System::Void BPOLDDMJGCO(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_BPOLDDMJGCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_BPOLDDMJGCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_BPOLDDMJGCO(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2);
    }
    using Fn_NMJINAJGLOC = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_NMJINAJGLOC { static constexpr ::std::uintptr_t rva = 0xC2AD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMJINAJGLOC"; using Fn = Fn_NMJINAJGLOC; };
    ::System::Void NMJINAJGLOC(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_NMJINAJGLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_NMJINAJGLOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJNDPMKGIMC = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BJNDPMKGIMC { static constexpr ::std::uintptr_t rva = 0xC2AD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNDPMKGIMC"; using Fn = Fn_BJNDPMKGIMC; };
    ::System::Void BJNDPMKGIMC(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_BJNDPMKGIMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_BJNDPMKGIMC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOEDOLEBHAG = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_JOEDOLEBHAG { static constexpr ::std::uintptr_t rva = 0xC2AD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOEDOLEBHAG"; using Fn = Fn_JOEDOLEBHAG; };
    ::System::Void JOEDOLEBHAG(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_JOEDOLEBHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_JOEDOLEBHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMGFBNINOFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMGFBNINOFJ { static constexpr ::std::uintptr_t rva = 0xC2AD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMGFBNINOFJ"; using Fn = Fn_NMGFBNINOFJ; };
    ::System::Void NMGFBNINOFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_NMGFBNINOFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_NMGFBNINOFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC2AE090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCLENBKAAIJ_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCLENBKAAIJ_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCLENBKAAIJ) == 0x108, "KCLENBKAAIJ size mismatch");
static_assert(offsetof(KCLENBKAAIJ, MKGJONGAIFD) == 0xF8, "KCLENBKAAIJ.MKGJONGAIFD offset mismatch");
static_assert(offsetof(KCLENBKAAIJ, MIEJEOMAEFN) == 0xFC, "KCLENBKAAIJ.MIEJEOMAEFN offset mismatch");
static_assert(offsetof(KCLENBKAAIJ, PFAPMAAMAED) == 0x100, "KCLENBKAAIJ.PFAPMAAMAED offset mismatch");
UNITYSDK_DIAG_POP
