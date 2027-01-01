#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nj/NJOMBDMGKGB.h"

#define DGBHGHNHBHO_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3C4F0)
#define DGBHGHNHBHO_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xFE3BFC0)
#define DGBHGHNHBHO_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xFE3C030)
#define DGBHGHNHBHO_LIFJJFCIKKA_OFFSET UNITYSDK_OFFSET(0xFE3C0C0)
#define DGBHGHNHBHO_IJCLCMAJBHJ_OFFSET UNITYSDK_OFFSET(0xFE3C420)
#define DGBHGHNHBHO_DGJIJMGAHCM_OFFSET UNITYSDK_OFFSET(0xFE3C280)
#define DGBHGHNHBHO_OCPKOILCJDC_OFFSET UNITYSDK_OFFSET(0xFE3C480)
#define DGBHGHNHBHO_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xFE3C4E0)
#define DGBHGHNHBHO_ANMDLJPJEHA_OFFSET UNITYSDK_OFFSET(0xFE3C210)

namespace offsets {
struct DGBHGHNHBHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80372u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3C4F0u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xFE3BFC0u;
    static constexpr int kSlot_FFKBFPKEPEN = 25;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xFE3C030u;
    static constexpr int kSlot_NMPLHCJKEOI = 26;
    static constexpr ::std::uintptr_t kRva_LIFJJFCIKKA = 0xFE3C0C0u;
    static constexpr int kSlot_LIFJJFCIKKA = 35;
    static constexpr ::std::uintptr_t kRva_IJCLCMAJBHJ = 0xFE3C420u;
    static constexpr int kSlot_IJCLCMAJBHJ = 37;
    static constexpr ::std::uintptr_t kRva_DGJIJMGAHCM = 0xFE3C280u;
    static constexpr ::std::uintptr_t kRva_OCPKOILCJDC = 0xFE3C480u;
    static constexpr int kSlot_OCPKOILCJDC = 39;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xFE3C4E0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_ANMDLJPJEHA = 0xFE3C210u;
    static constexpr int kSlot_ANMDLJPJEHA = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGBHGHNHBHO_TypeDefinitionIndex = 80372u;
#pragma pack(push, 1)
class DGBHGHNHBHO : public ::NJOMBDMGKGB {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xFE3BFC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xFE3C030u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::JAODHHPIKGJ* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_LIFJJFCIKKA = ::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*);
    struct Hook_LIFJJFCIKKA { static constexpr ::std::uintptr_t rva = 0xFE3C0C0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "LIFJJFCIKKA"; using Fn = Fn_LIFJJFCIKKA; };
    ::System::Void LIFJJFCIKKA(::JAODHHPIKGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_LIFJJFCIKKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_LIFJJFCIKKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LIFJJFCIKKA(::JAODHHPIKGJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_IJCLCMAJBHJ = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*);
    struct Hook_IJCLCMAJBHJ { static constexpr ::std::uintptr_t rva = 0xFE3C420u; static constexpr int slot = 37; static constexpr ::std::string_view name = "IJCLCMAJBHJ"; using Fn = Fn_IJCLCMAJBHJ; };
    ::System::Void IJCLCMAJBHJ(::JAODHHPIKGJ* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_IJCLCMAJBHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_IJCLCMAJBHJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IJCLCMAJBHJ(::JAODHHPIKGJ* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2);
    }
    using Fn_DGJIJMGAHCM = ::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single*, const ::MethodInfo*);
    struct Hook_DGJIJMGAHCM { static constexpr ::std::uintptr_t rva = 0xFE3C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJIJMGAHCM"; using Fn = Fn_DGJIJMGAHCM; };
    ::System::Void DGJIJMGAHCM(::JAODHHPIKGJ* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_DGJIJMGAHCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JAODHHPIKGJ*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_DGJIJMGAHCM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCPKOILCJDC = ::System::Single (*)(void*, ::RPG::GameCore::FiveDimTrampolineConfig*, const ::MethodInfo*);
    struct Hook_OCPKOILCJDC { static constexpr ::std::uintptr_t rva = 0xFE3C480u; static constexpr int slot = 39; static constexpr ::std::string_view name = "OCPKOILCJDC"; using Fn = Fn_OCPKOILCJDC; };
    ::System::Single OCPKOILCJDC(::RPG::GameCore::FiveDimTrampolineConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_OCPKOILCJDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::FiveDimTrampolineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_OCPKOILCJDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OCPKOILCJDC(::RPG::GameCore::FiveDimTrampolineConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xFE3C4E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ANMDLJPJEHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ANMDLJPJEHA { static constexpr ::std::uintptr_t rva = 0xFE3C210u; static constexpr int slot = 34; static constexpr ::std::string_view name = "ANMDLJPJEHA"; using Fn = Fn_ANMDLJPJEHA; };
    ::System::Single ANMDLJPJEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGBHGHNHBHO_ANMDLJPJEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGBHGHNHBHO_ANMDLJPJEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ANMDLJPJEHA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGBHGHNHBHO) == 0x108, "DGBHGHNHBHO size mismatch");
UNITYSDK_DIAG_POP
