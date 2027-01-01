#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NEKAOEFLAMO.h"

#define CPFAAKHPBPH_CTOR_OFFSET UNITYSDK_OFFSET(0xF3003D0)
#define CPFAAKHPBPH_KJPKEHHHIPI_OFFSET UNITYSDK_OFFSET(0xF3004A0)
#define CPFAAKHPBPH_FPFNKHHMJLF_OFFSET UNITYSDK_OFFSET(0xF300C30)
#define CPFAAKHPBPH_FBOEKPDBIGD_OFFSET UNITYSDK_OFFSET(0xF300910)
#define CPFAAKHPBPH_AAMAGACNGOO_OFFSET UNITYSDK_OFFSET(0xF300FA0)
#define CPFAAKHPBPH_GIGKBOIECDM_OFFSET UNITYSDK_OFFSET(0xF301AE0)
#define CPFAAKHPBPH_AOOBBFHEJEC_OFFSET UNITYSDK_OFFSET(0xF301A10)
#define CPFAAKHPBPH_LKMMFFLGEFI_OFFSET UNITYSDK_OFFSET(0xF301930)
#define CPFAAKHPBPH_AHLEBHFBAGI_OFFSET UNITYSDK_OFFSET(0xF301D60)
#define CPFAAKHPBPH_JNIBENCGFLJ_OFFSET UNITYSDK_OFFSET(0xF301DB0)

namespace offsets {
struct CPFAAKHPBPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62602u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAAEFLHHLHD = 0xD8u;
    static constexpr ::std::size_t kField_IMHEHDAKCKL = 0xE0u;
    static constexpr ::std::size_t kField_GCGGPMBHDHA = 0xE4u;
    static constexpr ::std::size_t kField_BJPICNDLGGD = 0xE8u;
    static constexpr ::std::size_t kField_FANEHJNKNOK = 0xECu;
    static constexpr ::std::size_t kField_BACBMLFMCPB = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3003D0u;
    static constexpr ::std::uintptr_t kRva_KJPKEHHHIPI = 0xF3004A0u;
    static constexpr ::std::uintptr_t kRva_FPFNKHHMJLF = 0xF300C30u;
    static constexpr ::std::uintptr_t kRva_FBOEKPDBIGD = 0xF300910u;
    static constexpr int kSlot_FBOEKPDBIGD = 8;
    static constexpr ::std::uintptr_t kRva_AAMAGACNGOO = 0xF300FA0u;
    static constexpr int kSlot_AAMAGACNGOO = 6;
    static constexpr ::std::uintptr_t kRva_GIGKBOIECDM = 0xF301AE0u;
    static constexpr int kSlot_GIGKBOIECDM = 10;
    static constexpr ::std::uintptr_t kRva_AOOBBFHEJEC = 0xF301A10u;
    static constexpr int kSlot_AOOBBFHEJEC = 9;
    static constexpr ::std::uintptr_t kRva_LKMMFFLGEFI = 0xF301930u;
    static constexpr int kSlot_LKMMFFLGEFI = 11;
    static constexpr ::std::uintptr_t kRva_AHLEBHFBAGI = 0xF301D60u;
    static constexpr ::std::uintptr_t kRva_JNIBENCGFLJ = 0xF301DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPFAAKHPBPH_TypeDefinitionIndex = 62602u;
#pragma pack(push, 1)
class CPFAAKHPBPH : public ::NEKAOEFLAMO {
public:
    ::Il2CppList<::System::Single>* DAAEFLHHLHD; // 0xD8
    ::System::Boolean IMHEHDAKCKL; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single GCGGPMBHDHA; // 0xE4
    ::System::Single BJPICNDLGGD; // 0xE8
    ::System::Single FANEHJNKNOK; // 0xEC
    ::System::Single BACBMLFMCPB; // 0xF0
    ::std::uint8_t _tail_pad_0xF4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MusicRhythmBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3003D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MusicRhythmBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicRhythmBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJPKEHHHIPI = ::System::Void (*)(void*, ::RPG::GameCore::MusicRhythmTimelineConfig*, const ::MethodInfo*);
    struct Hook_KJPKEHHHIPI { static constexpr ::std::uintptr_t rva = 0xF3004A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJPKEHHHIPI"; using Fn = Fn_KJPKEHHHIPI; };
    ::System::Void KJPKEHHHIPI(::RPG::GameCore::MusicRhythmTimelineConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_KJPKEHHHIPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MusicRhythmTimelineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_KJPKEHHHIPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPFNKHHMJLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPFNKHHMJLF { static constexpr ::std::uintptr_t rva = 0xF300C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPFNKHHMJLF"; using Fn = Fn_FPFNKHHMJLF; };
    ::System::Void FPFNKHHMJLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_FPFNKHHMJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_FPFNKHHMJLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FBOEKPDBIGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBOEKPDBIGD { static constexpr ::std::uintptr_t rva = 0xF300910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FBOEKPDBIGD"; using Fn = Fn_FBOEKPDBIGD; };
    ::System::Void FBOEKPDBIGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_FBOEKPDBIGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_FBOEKPDBIGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBOEKPDBIGD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AAMAGACNGOO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AAMAGACNGOO { static constexpr ::std::uintptr_t rva = 0xF300FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AAMAGACNGOO"; using Fn = Fn_AAMAGACNGOO; };
    ::System::Void AAMAGACNGOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_AAMAGACNGOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_AAMAGACNGOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AAMAGACNGOO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GIGKBOIECDM = ::System::Void (*)(void*, ::RPG::Client::NoteInputResult, ::JOKBBIDAKOF*, ::HMABMBCFEJH*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GIGKBOIECDM { static constexpr ::std::uintptr_t rva = 0xF301AE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GIGKBOIECDM"; using Fn = Fn_GIGKBOIECDM; };
    ::System::Void GIGKBOIECDM(::RPG::Client::NoteInputResult a1, ::JOKBBIDAKOF* a2, ::HMABMBCFEJH* a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_GIGKBOIECDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NoteInputResult, ::JOKBBIDAKOF*, ::HMABMBCFEJH*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_GIGKBOIECDM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGKBOIECDM(::RPG::Client::NoteInputResult a1, ::JOKBBIDAKOF* a2, ::HMABMBCFEJH* a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_AOOBBFHEJEC = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook_AOOBBFHEJEC { static constexpr ::std::uintptr_t rva = 0xF301A10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AOOBBFHEJEC"; using Fn = Fn_AOOBBFHEJEC; };
    ::System::Void AOOBBFHEJEC(::RPG::GameCore::PuzzleCustomEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_AOOBBFHEJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_AOOBBFHEJEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AOOBBFHEJEC(::RPG::GameCore::PuzzleCustomEvent a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LKMMFFLGEFI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LKMMFFLGEFI { static constexpr ::std::uintptr_t rva = 0xF301930u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LKMMFFLGEFI"; using Fn = Fn_LKMMFFLGEFI; };
    ::System::Single LKMMFFLGEFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_LKMMFFLGEFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_LKMMFFLGEFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LKMMFFLGEFI() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AHLEBHFBAGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHLEBHFBAGI { static constexpr ::std::uintptr_t rva = 0xF301D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHLEBHFBAGI"; using Fn = Fn_AHLEBHFBAGI; };
    ::System::Void AHLEBHFBAGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_AHLEBHFBAGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_AHLEBHFBAGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIBENCGFLJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JNIBENCGFLJ { static constexpr ::std::uintptr_t rva = 0xF301DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIBENCGFLJ"; using Fn = Fn_JNIBENCGFLJ; };
    ::System::Void JNIBENCGFLJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFAAKHPBPH_JNIBENCGFLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFAAKHPBPH_JNIBENCGFLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPFAAKHPBPH) == 0xF8, "CPFAAKHPBPH size mismatch");
static_assert(offsetof(CPFAAKHPBPH, DAAEFLHHLHD) == 0xD8, "CPFAAKHPBPH.DAAEFLHHLHD offset mismatch");
static_assert(offsetof(CPFAAKHPBPH, IMHEHDAKCKL) == 0xE0, "CPFAAKHPBPH.IMHEHDAKCKL offset mismatch");
static_assert(offsetof(CPFAAKHPBPH, GCGGPMBHDHA) == 0xE4, "CPFAAKHPBPH.GCGGPMBHDHA offset mismatch");
static_assert(offsetof(CPFAAKHPBPH, BJPICNDLGGD) == 0xE8, "CPFAAKHPBPH.BJPICNDLGGD offset mismatch");
static_assert(offsetof(CPFAAKHPBPH, FANEHJNKNOK) == 0xEC, "CPFAAKHPBPH.FANEHJNKNOK offset mismatch");
static_assert(offsetof(CPFAAKHPBPH, BACBMLFMCPB) == 0xF0, "CPFAAKHPBPH.BACBMLFMCPB offset mismatch");
UNITYSDK_DIAG_POP
