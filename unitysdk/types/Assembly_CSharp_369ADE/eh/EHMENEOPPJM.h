#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NEKAOEFLAMO.h"

#define EHMENEOPPJM_CTOR_OFFSET UNITYSDK_OFFSET(0x16EA4FE0)
#define EHMENEOPPJM_FPFNKHHMJLF_OFFSET UNITYSDK_OFFSET(0x16EA5060)
#define EHMENEOPPJM_FBOEKPDBIGD_OFFSET UNITYSDK_OFFSET(0x16EA5340)
#define EHMENEOPPJM_AAMAGACNGOO_OFFSET UNITYSDK_OFFSET(0x16EA5670)
#define EHMENEOPPJM_GIGKBOIECDM_OFFSET UNITYSDK_OFFSET(0x16EA62E0)
#define EHMENEOPPJM_AOOBBFHEJEC_OFFSET UNITYSDK_OFFSET(0x16EA6100)
#define EHMENEOPPJM_JHNFPCKDGHH_OFFSET UNITYSDK_OFFSET(0x16EA6690)
#define EHMENEOPPJM_LKMMFFLGEFI_OFFSET UNITYSDK_OFFSET(0x16EA6020)
#define EHMENEOPPJM_DACPBDFONGI_OFFSET UNITYSDK_OFFSET(0x16EA6860)
#define EHMENEOPPJM_JPFBBLGINKA_OFFSET UNITYSDK_OFFSET(0x16EA68B0)

namespace offsets {
struct EHMENEOPPJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62603u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDNDHMNNDAH = 0xD8u;
    static constexpr ::std::size_t kField_BJPICNDLGGD = 0xDCu;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0xE0u;
    static constexpr ::std::size_t kField_GCGGPMBHDHA = 0xE4u;
    static constexpr ::std::size_t kField_FANEHJNKNOK = 0xE8u;
    static constexpr ::std::size_t kField_CNJJGGAJFJE = 0xECu;
    static constexpr ::std::size_t kField_GNJFPJGIEOH = 0xF0u;
    static constexpr ::std::size_t kField_GNNPKPBFAPB = 0xF4u;
    static constexpr ::std::size_t kField_BACBMLFMCPB = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EA4FE0u;
    static constexpr ::std::uintptr_t kRva_FPFNKHHMJLF = 0x16EA5060u;
    static constexpr int kSlot_FPFNKHHMJLF = 7;
    static constexpr ::std::uintptr_t kRva_FBOEKPDBIGD = 0x16EA5340u;
    static constexpr int kSlot_FBOEKPDBIGD = 8;
    static constexpr ::std::uintptr_t kRva_AAMAGACNGOO = 0x16EA5670u;
    static constexpr int kSlot_AAMAGACNGOO = 6;
    static constexpr ::std::uintptr_t kRva_GIGKBOIECDM = 0x16EA62E0u;
    static constexpr int kSlot_GIGKBOIECDM = 10;
    static constexpr ::std::uintptr_t kRva_AOOBBFHEJEC = 0x16EA6100u;
    static constexpr int kSlot_AOOBBFHEJEC = 9;
    static constexpr ::std::uintptr_t kRva_JHNFPCKDGHH = 0x16EA6690u;
    static constexpr ::std::uintptr_t kRva_LKMMFFLGEFI = 0x16EA6020u;
    static constexpr int kSlot_LKMMFFLGEFI = 11;
    static constexpr ::std::uintptr_t kRva_DACPBDFONGI = 0x16EA6860u;
    static constexpr ::std::uintptr_t kRva_JPFBBLGINKA = 0x16EA68B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHMENEOPPJM_TypeDefinitionIndex = 62603u;
#pragma pack(push, 1)
class EHMENEOPPJM : public ::NEKAOEFLAMO {
public:
    ::System::UInt32 KDNDHMNNDAH; // 0xD8
    ::System::Single BJPICNDLGGD; // 0xDC
    ::System::Int32 KBDPMBDJIOF; // 0xE0
    ::System::Single GCGGPMBHDHA; // 0xE4
    ::System::Single FANEHJNKNOK; // 0xE8
    ::System::UInt32 CNJJGGAJFJE; // 0xEC
    ::System::UInt32 GNJFPJGIEOH; // 0xF0
    ::System::UInt32 GNNPKPBFAPB; // 0xF4
    ::System::Single BACBMLFMCPB; // 0xF8
    ::std::uint8_t _tail_pad_0xFC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MusicRhythmBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EA4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MusicRhythmBoard* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicRhythmBoard*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FPFNKHHMJLF = ::System::Void (*)(void*, ::RPG::GameCore::MusicRhythmTimelineConfig*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FPFNKHHMJLF { static constexpr ::std::uintptr_t rva = 0x16EA5060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FPFNKHHMJLF"; using Fn = Fn_FPFNKHHMJLF; };
    ::System::Void FPFNKHHMJLF(::RPG::GameCore::MusicRhythmTimelineConfig* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_FPFNKHHMJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MusicRhythmTimelineConfig*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_FPFNKHHMJLF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_FPFNKHHMJLF(::RPG::GameCore::MusicRhythmTimelineConfig* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_FBOEKPDBIGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBOEKPDBIGD { static constexpr ::std::uintptr_t rva = 0x16EA5340u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FBOEKPDBIGD"; using Fn = Fn_FBOEKPDBIGD; };
    ::System::Void FBOEKPDBIGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_FBOEKPDBIGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_FBOEKPDBIGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBOEKPDBIGD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AAMAGACNGOO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AAMAGACNGOO { static constexpr ::std::uintptr_t rva = 0x16EA5670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AAMAGACNGOO"; using Fn = Fn_AAMAGACNGOO; };
    ::System::Void AAMAGACNGOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_AAMAGACNGOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_AAMAGACNGOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AAMAGACNGOO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GIGKBOIECDM = ::System::Void (*)(void*, ::RPG::Client::NoteInputResult, ::JOKBBIDAKOF*, ::HMABMBCFEJH*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GIGKBOIECDM { static constexpr ::std::uintptr_t rva = 0x16EA62E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GIGKBOIECDM"; using Fn = Fn_GIGKBOIECDM; };
    ::System::Void GIGKBOIECDM(::RPG::Client::NoteInputResult a1, ::JOKBBIDAKOF* a2, ::HMABMBCFEJH* a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_GIGKBOIECDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NoteInputResult, ::JOKBBIDAKOF*, ::HMABMBCFEJH*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_GIGKBOIECDM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGKBOIECDM(::RPG::Client::NoteInputResult a1, ::JOKBBIDAKOF* a2, ::HMABMBCFEJH* a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_AOOBBFHEJEC = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook_AOOBBFHEJEC { static constexpr ::std::uintptr_t rva = 0x16EA6100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AOOBBFHEJEC"; using Fn = Fn_AOOBBFHEJEC; };
    ::System::Void AOOBBFHEJEC(::RPG::GameCore::PuzzleCustomEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_AOOBBFHEJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_AOOBBFHEJEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AOOBBFHEJEC(::RPG::GameCore::PuzzleCustomEvent a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_JHNFPCKDGHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHNFPCKDGHH { static constexpr ::std::uintptr_t rva = 0x16EA6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNFPCKDGHH"; using Fn = Fn_JHNFPCKDGHH; };
    ::System::Void JHNFPCKDGHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_JHNFPCKDGHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_JHNFPCKDGHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKMMFFLGEFI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LKMMFFLGEFI { static constexpr ::std::uintptr_t rva = 0x16EA6020u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LKMMFFLGEFI"; using Fn = Fn_LKMMFFLGEFI; };
    ::System::Single LKMMFFLGEFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_LKMMFFLGEFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_LKMMFFLGEFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LKMMFFLGEFI() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DACPBDFONGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DACPBDFONGI { static constexpr ::std::uintptr_t rva = 0x16EA6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACPBDFONGI"; using Fn = Fn_DACPBDFONGI; };
    ::System::Void DACPBDFONGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_DACPBDFONGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_DACPBDFONGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPFBBLGINKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPFBBLGINKA { static constexpr ::std::uintptr_t rva = 0x16EA68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPFBBLGINKA"; using Fn = Fn_JPFBBLGINKA; };
    ::System::Void JPFBBLGINKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMENEOPPJM_JPFBBLGINKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMENEOPPJM_JPFBBLGINKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHMENEOPPJM) == 0x100, "EHMENEOPPJM size mismatch");
static_assert(offsetof(EHMENEOPPJM, KDNDHMNNDAH) == 0xD8, "EHMENEOPPJM.KDNDHMNNDAH offset mismatch");
static_assert(offsetof(EHMENEOPPJM, BJPICNDLGGD) == 0xDC, "EHMENEOPPJM.BJPICNDLGGD offset mismatch");
static_assert(offsetof(EHMENEOPPJM, KBDPMBDJIOF) == 0xE0, "EHMENEOPPJM.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(EHMENEOPPJM, GCGGPMBHDHA) == 0xE4, "EHMENEOPPJM.GCGGPMBHDHA offset mismatch");
static_assert(offsetof(EHMENEOPPJM, FANEHJNKNOK) == 0xE8, "EHMENEOPPJM.FANEHJNKNOK offset mismatch");
static_assert(offsetof(EHMENEOPPJM, CNJJGGAJFJE) == 0xEC, "EHMENEOPPJM.CNJJGGAJFJE offset mismatch");
static_assert(offsetof(EHMENEOPPJM, GNJFPJGIEOH) == 0xF0, "EHMENEOPPJM.GNJFPJGIEOH offset mismatch");
static_assert(offsetof(EHMENEOPPJM, GNNPKPBFAPB) == 0xF4, "EHMENEOPPJM.GNNPKPBFAPB offset mismatch");
static_assert(offsetof(EHMENEOPPJM, BACBMLFMCPB) == 0xF8, "EHMENEOPPJM.BACBMLFMCPB offset mismatch");
UNITYSDK_DIAG_POP
