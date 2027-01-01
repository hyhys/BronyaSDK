#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ho/HOAAFFGNCPK.h"

#define KIEMPKOFMLG_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A6D70)
#define KIEMPKOFMLG_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC3A65C0)
#define KIEMPKOFMLG_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC3A66C0)
#define KIEMPKOFMLG_LIFJJFCIKKA_OFFSET UNITYSDK_OFFSET(0xC3A6740)
#define KIEMPKOFMLG_IJCLCMAJBHJ_OFFSET UNITYSDK_OFFSET(0xC3A6AF0)
#define KIEMPKOFMLG_DGJIJMGAHCM_OFFSET UNITYSDK_OFFSET(0xC3A6860)
#define KIEMPKOFMLG_OCPKOILCJDC_OFFSET UNITYSDK_OFFSET(0xC3A6B50)
#define KIEMPKOFMLG_OAIIPCNKLGA_OFFSET UNITYSDK_OFFSET(0xC3A6BB0)
#define KIEMPKOFMLG_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC3A6CF0)
#define KIEMPKOFMLG_ANMDLJPJEHA_OFFSET UNITYSDK_OFFSET(0xC3A6D00)

namespace offsets {
struct KIEMPKOFMLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80582u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A6D70u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC3A65C0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC3A66C0u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_LIFJJFCIKKA = 0xC3A6740u;
    static constexpr int kSlot_LIFJJFCIKKA = 53;
    static constexpr ::std::uintptr_t kRva_IJCLCMAJBHJ = 0xC3A6AF0u;
    static constexpr int kSlot_IJCLCMAJBHJ = 55;
    static constexpr ::std::uintptr_t kRva_DGJIJMGAHCM = 0xC3A6860u;
    static constexpr ::std::uintptr_t kRva_OCPKOILCJDC = 0xC3A6B50u;
    static constexpr int kSlot_OCPKOILCJDC = 60;
    static constexpr ::std::uintptr_t kRva_OAIIPCNKLGA = 0xC3A6BB0u;
    static constexpr int kSlot_OAIIPCNKLGA = 50;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC3A6CF0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_ANMDLJPJEHA = 0xC3A6D00u;
    static constexpr int kSlot_ANMDLJPJEHA = 52;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIEMPKOFMLG_TypeDefinitionIndex = 80582u;
#pragma pack(push, 1)
class KIEMPKOFMLG : public ::HOAAFFGNCPK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC3A65C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC3A66C0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_LIFJJFCIKKA = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_LIFJJFCIKKA { static constexpr ::std::uintptr_t rva = 0xC3A6740u; static constexpr int slot = 53; static constexpr ::std::string_view name = "LIFJJFCIKKA"; using Fn = Fn_LIFJJFCIKKA; };
    ::System::Void LIFJJFCIKKA(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_LIFJJFCIKKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_LIFJJFCIKKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LIFJJFCIKKA(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_IJCLCMAJBHJ = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_IJCLCMAJBHJ { static constexpr ::std::uintptr_t rva = 0xC3A6AF0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "IJCLCMAJBHJ"; using Fn = Fn_IJCLCMAJBHJ; };
    ::System::Void IJCLCMAJBHJ(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_IJCLCMAJBHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_IJCLCMAJBHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IJCLCMAJBHJ(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_DGJIJMGAHCM = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single*, const ::MethodInfo*);
    struct Hook_DGJIJMGAHCM { static constexpr ::std::uintptr_t rva = 0xC3A6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJIJMGAHCM"; using Fn = Fn_DGJIJMGAHCM; };
    ::System::Void DGJIJMGAHCM(::HGBCMFANCOE* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_DGJIJMGAHCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_DGJIJMGAHCM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCPKOILCJDC = ::System::Single (*)(void*, ::RPG::GameCore::FiveDimTrampolineConfig*, const ::MethodInfo*);
    struct Hook_OCPKOILCJDC { static constexpr ::std::uintptr_t rva = 0xC3A6B50u; static constexpr int slot = 60; static constexpr ::std::string_view name = "OCPKOILCJDC"; using Fn = Fn_OCPKOILCJDC; };
    ::System::Single OCPKOILCJDC(::RPG::GameCore::FiveDimTrampolineConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_OCPKOILCJDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::FiveDimTrampolineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_OCPKOILCJDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OCPKOILCJDC(::RPG::GameCore::FiveDimTrampolineConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 60, a1);
    }
    using Fn_OAIIPCNKLGA = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_OAIIPCNKLGA { static constexpr ::std::uintptr_t rva = 0xC3A6BB0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "OAIIPCNKLGA"; using Fn = Fn_OAIIPCNKLGA; };
    ::System::Void OAIIPCNKLGA(::HGBCMFANCOE* a1, ::HIOEAKHGILF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_OAIIPCNKLGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_OAIIPCNKLGA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OAIIPCNKLGA(::HGBCMFANCOE* a1, ::HIOEAKHGILF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC3A6CF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ANMDLJPJEHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ANMDLJPJEHA { static constexpr ::std::uintptr_t rva = 0xC3A6D00u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ANMDLJPJEHA"; using Fn = Fn_ANMDLJPJEHA; };
    ::System::Single ANMDLJPJEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEMPKOFMLG_ANMDLJPJEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEMPKOFMLG_ANMDLJPJEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ANMDLJPJEHA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIEMPKOFMLG) == 0x128, "KIEMPKOFMLG size mismatch");
UNITYSDK_DIAG_POP
