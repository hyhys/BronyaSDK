#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pf/PFALJMOJFCA.h"

#define FHODCBHOLAC_CTOR_OFFSET UNITYSDK_OFFSET(0x171E48B0)
#define FHODCBHOLAC_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x171E4360)
#define FHODCBHOLAC_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0x171E44D0)
#define FHODCBHOLAC_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0x171E4540)
#define FHODCBHOLAC_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x171E4720)
#define FHODCBHOLAC_HBJBCBJAHOJ_OFFSET UNITYSDK_OFFSET(0x171E47B0)
#define FHODCBHOLAC_GGCCNDAIMDF_OFFSET UNITYSDK_OFFSET(0x171E4660)
#define FHODCBHOLAC_EDDPAFFDNPA_OFFSET UNITYSDK_OFFSET(0x171E46C0)
#define FHODCBHOLAC_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0x171E4850)
#define FHODCBHOLAC_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0x171E48A0)

namespace offsets {
struct FHODCBHOLAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80577u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171E48B0u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x171E4360u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0x171E44D0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0x171E4540u;
    static constexpr int kSlot_ICNEKGBHIHP = 13;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x171E4720u;
    static constexpr int kSlot_PAGKOAEOLKA = 14;
    static constexpr ::std::uintptr_t kRva_HBJBCBJAHOJ = 0x171E47B0u;
    static constexpr int kSlot_HBJBCBJAHOJ = 15;
    static constexpr ::std::uintptr_t kRva_GGCCNDAIMDF = 0x171E4660u;
    static constexpr ::std::uintptr_t kRva_EDDPAFFDNPA = 0x171E46C0u;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0x171E4850u;
    static constexpr int kSlot_GBCHFFLMIIC = 37;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0x171E48A0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHODCBHOLAC_TypeDefinitionIndex = 80577u;
#pragma pack(push, 1)
class FHODCBHOLAC : public ::PFALJMOJFCA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171E48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x171E4360u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0x171E44D0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0x171E4540u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x171E4720u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_HBJBCBJAHOJ = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_HBJBCBJAHOJ { static constexpr ::std::uintptr_t rva = 0x171E47B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HBJBCBJAHOJ"; using Fn = Fn_HBJBCBJAHOJ; };
    ::System::Void HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_HBJBCBJAHOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_HBJBCBJAHOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_HBJBCBJAHOJ(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_GGCCNDAIMDF = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GGCCNDAIMDF { static constexpr ::std::uintptr_t rva = 0x171E4660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCCNDAIMDF"; using Fn = Fn_GGCCNDAIMDF; };
    ::System::Void GGCCNDAIMDF(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_GGCCNDAIMDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_GGCCNDAIMDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDDPAFFDNPA = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_EDDPAFFDNPA { static constexpr ::std::uintptr_t rva = 0x171E46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDPAFFDNPA"; using Fn = Fn_EDDPAFFDNPA; };
    ::System::Void EDDPAFFDNPA(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_EDDPAFFDNPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_EDDPAFFDNPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0x171E4850u; static constexpr int slot = 37; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0x171E48A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHODCBHOLAC_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHODCBHOLAC_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHODCBHOLAC) == 0x110, "FHODCBHOLAC size mismatch");
UNITYSDK_DIAG_POP
