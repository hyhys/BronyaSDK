#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIEMPKOFMLG.h"

#define MNCOAAIIANF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA3B010)
#define MNCOAAIIANF_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xCA3ADD0)
#define MNCOAAIIANF_BIDGEIEKGLB_OFFSET UNITYSDK_OFFSET(0xCA3ADE0)
#define MNCOAAIIANF_ANMDLJPJEHA_OFFSET UNITYSDK_OFFSET(0xCA3AEA0)
#define MNCOAAIIANF_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xCA3AF50)
#define MNCOAAIIANF_OCPKOILCJDC_OFFSET UNITYSDK_OFFSET(0xCA3AFB0)

namespace offsets {
struct MNCOAAIIANF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80566u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA3B010u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xCA3ADD0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_BIDGEIEKGLB = 0xCA3ADE0u;
    static constexpr ::std::uintptr_t kRva_ANMDLJPJEHA = 0xCA3AEA0u;
    static constexpr int kSlot_ANMDLJPJEHA = 52;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xCA3AF50u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_OCPKOILCJDC = 0xCA3AFB0u;
    static constexpr int kSlot_OCPKOILCJDC = 60;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOAAIIANF_TypeDefinitionIndex = 80566u;
#pragma pack(push, 1)
class MNCOAAIIANF : public ::KIEMPKOFMLG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA3B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOAAIIANF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOAAIIANF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xCA3ADD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOAAIIANF_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOAAIIANF_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BIDGEIEKGLB = ::RPG::GameCore::FiveDimMusicJumpConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_BIDGEIEKGLB { static constexpr ::std::uintptr_t rva = 0xCA3ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDGEIEKGLB"; using Fn = Fn_BIDGEIEKGLB; };
    ::RPG::GameCore::FiveDimMusicJumpConfig* BIDGEIEKGLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOAAIIANF_BIDGEIEKGLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimMusicJumpConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOAAIIANF_BIDGEIEKGLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANMDLJPJEHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ANMDLJPJEHA { static constexpr ::std::uintptr_t rva = 0xCA3AEA0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ANMDLJPJEHA"; using Fn = Fn_ANMDLJPJEHA; };
    ::System::Single ANMDLJPJEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOAAIIANF_ANMDLJPJEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOAAIIANF_ANMDLJPJEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ANMDLJPJEHA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xCA3AF50u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOAAIIANF_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOAAIIANF_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_OCPKOILCJDC = ::System::Single (*)(void*, ::RPG::GameCore::FiveDimTrampolineConfig*, const ::MethodInfo*);
    struct Hook_OCPKOILCJDC { static constexpr ::std::uintptr_t rva = 0xCA3AFB0u; static constexpr int slot = 60; static constexpr ::std::string_view name = "OCPKOILCJDC"; using Fn = Fn_OCPKOILCJDC; };
    ::System::Single OCPKOILCJDC(::RPG::GameCore::FiveDimTrampolineConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOAAIIANF_OCPKOILCJDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::FiveDimTrampolineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOAAIIANF_OCPKOILCJDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OCPKOILCJDC(::RPG::GameCore::FiveDimTrampolineConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 60, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOAAIIANF) == 0x128, "MNCOAAIIANF size mismatch");
UNITYSDK_DIAG_POP
