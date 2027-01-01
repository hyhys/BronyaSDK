#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEIEKELFLHF.h"

#define JHKBNJLNBCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC0C0930)
#define JHKBNJLNBCL_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xC0C04F0)
#define JHKBNJLNBCL_BIDGEIEKGLB_OFFSET UNITYSDK_OFFSET(0xC0C0500)
#define JHKBNJLNBCL_ANMDLJPJEHA_OFFSET UNITYSDK_OFFSET(0xC0C05C0)
#define JHKBNJLNBCL_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xC0C0670)
#define JHKBNJLNBCL_CKPCODNOEGG_OFFSET UNITYSDK_OFFSET(0xC0C06D0)
#define JHKBNJLNBCL_HKGFIGCGMFB_OFFSET UNITYSDK_OFFSET(0xC0C07E0)

namespace offsets {
struct JHKBNJLNBCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80564u;
    static constexpr ::std::size_t kSize = 0x128u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0C0930u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xC0C04F0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
    static constexpr ::std::uintptr_t kRva_BIDGEIEKGLB = 0xC0C0500u;
    static constexpr ::std::uintptr_t kRva_ANMDLJPJEHA = 0xC0C05C0u;
    static constexpr int kSlot_ANMDLJPJEHA = 52;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xC0C0670u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_CKPCODNOEGG = 0xC0C06D0u;
    static constexpr int kSlot_CKPCODNOEGG = 57;
    static constexpr ::std::uintptr_t kRva_HKGFIGCGMFB = 0xC0C07E0u;
    static constexpr int kSlot_HKGFIGCGMFB = 58;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHKBNJLNBCL_TypeDefinitionIndex = 80564u;
#pragma pack(push, 1)
class JHKBNJLNBCL : public ::BEIEKELFLHF {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0C0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKBNJLNBCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKBNJLNBCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xC0C04F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKBNJLNBCL_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKBNJLNBCL_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BIDGEIEKGLB = ::RPG::GameCore::FiveDimMusicJumpConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_BIDGEIEKGLB { static constexpr ::std::uintptr_t rva = 0xC0C0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIDGEIEKGLB"; using Fn = Fn_BIDGEIEKGLB; };
    ::RPG::GameCore::FiveDimMusicJumpConfig* BIDGEIEKGLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKBNJLNBCL_BIDGEIEKGLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimMusicJumpConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKBNJLNBCL_BIDGEIEKGLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANMDLJPJEHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ANMDLJPJEHA { static constexpr ::std::uintptr_t rva = 0xC0C05C0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "ANMDLJPJEHA"; using Fn = Fn_ANMDLJPJEHA; };
    ::System::Single ANMDLJPJEHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKBNJLNBCL_ANMDLJPJEHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKBNJLNBCL_ANMDLJPJEHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_ANMDLJPJEHA() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xC0C0670u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKBNJLNBCL_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKBNJLNBCL_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_CKPCODNOEGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKPCODNOEGG { static constexpr ::std::uintptr_t rva = 0xC0C06D0u; static constexpr int slot = 57; static constexpr ::std::string_view name = "CKPCODNOEGG"; using Fn = Fn_CKPCODNOEGG; };
    ::System::Void CKPCODNOEGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKBNJLNBCL_CKPCODNOEGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKBNJLNBCL_CKPCODNOEGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CKPCODNOEGG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57);
    }
    using Fn_HKGFIGCGMFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKGFIGCGMFB { static constexpr ::std::uintptr_t rva = 0xC0C07E0u; static constexpr int slot = 58; static constexpr ::std::string_view name = "HKGFIGCGMFB"; using Fn = Fn_HKGFIGCGMFB; };
    ::System::Void HKGFIGCGMFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHKBNJLNBCL_HKGFIGCGMFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHKBNJLNBCL_HKGFIGCGMFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKGFIGCGMFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHKBNJLNBCL) == 0x128, "JHKBNJLNBCL size mismatch");
UNITYSDK_DIAG_POP
