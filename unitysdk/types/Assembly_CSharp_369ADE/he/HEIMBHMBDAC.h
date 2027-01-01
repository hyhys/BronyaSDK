#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NEKAOEFLAMO.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PuzzleCustomEvent.h"

#define HEIMBHMBDAC_CTOR_OFFSET UNITYSDK_OFFSET(0x17705A20)
#define HEIMBHMBDAC_FPFNKHHMJLF_OFFSET UNITYSDK_OFFSET(0x17705AF0)
#define HEIMBHMBDAC_FBOEKPDBIGD_OFFSET UNITYSDK_OFFSET(0x17705D90)
#define HEIMBHMBDAC_AAMAGACNGOO_OFFSET UNITYSDK_OFFSET(0x17705F70)
#define HEIMBHMBDAC_GIGKBOIECDM_OFFSET UNITYSDK_OFFSET(0x17706BD0)
#define HEIMBHMBDAC_AOOBBFHEJEC_OFFSET UNITYSDK_OFFSET(0x177069B0)
#define HEIMBHMBDAC_DACPBDFONGI_OFFSET UNITYSDK_OFFSET(0x17706F90)
#define HEIMBHMBDAC_NPBPGMEAOBK_OFFSET UNITYSDK_OFFSET(0x17706FE0)
#define HEIMBHMBDAC_ODILFILGIKH_OFFSET UNITYSDK_OFFSET(0x17707140)
#define HEIMBHMBDAC_JPFBBLGINKA_OFFSET UNITYSDK_OFFSET(0x17708EF0)
#define HEIMBHMBDAC_PLEAMMAFDMM_OFFSET UNITYSDK_OFFSET(0x17708FD0)
#define HEIMBHMBDAC_HOLNCPKKAOD_OFFSET UNITYSDK_OFFSET(0x17709030)
#define HEIMBHMBDAC_JGDHMINPGIL_OFFSET UNITYSDK_OFFSET(0x177093A0)
#define HEIMBHMBDAC_LKMMFFLGEFI_OFFSET UNITYSDK_OFFSET(0x17706960)
#define HEIMBHMBDAC_NBKNEOJKCPJ_OFFSET UNITYSDK_OFFSET(0x17708900)
#define HEIMBHMBDAC_HJNJHENHGHK_OFFSET UNITYSDK_OFFSET(0x177076F0)

namespace offsets {
struct HEIMBHMBDAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62601u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLEJNGEPAMA = 0xD8u;
    static constexpr ::std::size_t kField_FIIICPCKMGM = 0xE0u;
    static constexpr ::std::size_t kField_NKDIFJBBIGL = 0xE8u;
    static constexpr ::std::size_t kField_DCGJJLCOFMI = 0xE9u;
    static constexpr ::std::size_t kField_KEKFHONKKDL = 0xEAu;
    static constexpr ::std::size_t kField_MOAFMEGMNGJ = 0xECu;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17705A20u;
    static constexpr ::std::uintptr_t kRva_FPFNKHHMJLF = 0x17705AF0u;
    static constexpr int kSlot_FPFNKHHMJLF = 7;
    static constexpr ::std::uintptr_t kRva_FBOEKPDBIGD = 0x17705D90u;
    static constexpr int kSlot_FBOEKPDBIGD = 8;
    static constexpr ::std::uintptr_t kRva_AAMAGACNGOO = 0x17705F70u;
    static constexpr int kSlot_AAMAGACNGOO = 6;
    static constexpr ::std::uintptr_t kRva_GIGKBOIECDM = 0x17706BD0u;
    static constexpr int kSlot_GIGKBOIECDM = 10;
    static constexpr ::std::uintptr_t kRva_AOOBBFHEJEC = 0x177069B0u;
    static constexpr int kSlot_AOOBBFHEJEC = 9;
    static constexpr ::std::uintptr_t kRva_DACPBDFONGI = 0x17706F90u;
    static constexpr ::std::uintptr_t kRva_NPBPGMEAOBK = 0x17706FE0u;
    static constexpr ::std::uintptr_t kRva_ODILFILGIKH = 0x17707140u;
    static constexpr ::std::uintptr_t kRva_JPFBBLGINKA = 0x17708EF0u;
    static constexpr ::std::uintptr_t kRva_PLEAMMAFDMM = 0x17708FD0u;
    static constexpr ::std::uintptr_t kRva_HOLNCPKKAOD = 0x17709030u;
    static constexpr ::std::uintptr_t kRva_JGDHMINPGIL = 0x177093A0u;
    static constexpr ::std::uintptr_t kRva_LKMMFFLGEFI = 0x17706960u;
    static constexpr int kSlot_LKMMFFLGEFI = 11;
    static constexpr ::std::uintptr_t kRva_NBKNEOJKCPJ = 0x17708900u;
    static constexpr ::std::uintptr_t kRva_HJNJHENHGHK = 0x177076F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEIMBHMBDAC_TypeDefinitionIndex = 62601u;
#pragma pack(push, 1)
class HEIMBHMBDAC : public ::NEKAOEFLAMO {
public:
    ::System::String* GLEJNGEPAMA; // 0xD8
    ::Il2CppDictionary<::System::String*, ::System::String*>* FIIICPCKMGM; // 0xE0
    ::System::Boolean NKDIFJBBIGL; // 0xE8
    ::System::Boolean DCGJJLCOFMI; // 0xE9
    ::System::Boolean KEKFHONKKDL; // 0xEA
    ::std::uint8_t _pad_0xEB[0x1];
    ::RPG::GameCore::PuzzleCustomEvent MOAFMEGMNGJ; // 0xEC
    ::System::Int32 KBDPMBDJIOF; // 0xF0
    ::std::uint8_t _tail_pad_0xF4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MusicRhythmBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17705A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MusicRhythmBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicRhythmBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPFNKHHMJLF = ::System::Void (*)(void*, ::RPG::GameCore::MusicRhythmTimelineConfig*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FPFNKHHMJLF { static constexpr ::std::uintptr_t rva = 0x17705AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FPFNKHHMJLF"; using Fn = Fn_FPFNKHHMJLF; };
    ::System::Void FPFNKHHMJLF(::RPG::GameCore::MusicRhythmTimelineConfig* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_FPFNKHHMJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MusicRhythmTimelineConfig*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_FPFNKHHMJLF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_FPFNKHHMJLF(::RPG::GameCore::MusicRhythmTimelineConfig* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_FBOEKPDBIGD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBOEKPDBIGD { static constexpr ::std::uintptr_t rva = 0x17705D90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FBOEKPDBIGD"; using Fn = Fn_FBOEKPDBIGD; };
    ::System::Void FBOEKPDBIGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_FBOEKPDBIGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_FBOEKPDBIGD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FBOEKPDBIGD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_AAMAGACNGOO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AAMAGACNGOO { static constexpr ::std::uintptr_t rva = 0x17705F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AAMAGACNGOO"; using Fn = Fn_AAMAGACNGOO; };
    ::System::Void AAMAGACNGOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_AAMAGACNGOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_AAMAGACNGOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AAMAGACNGOO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GIGKBOIECDM = ::System::Void (*)(void*, ::RPG::Client::NoteInputResult, ::JOKBBIDAKOF*, ::HMABMBCFEJH*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GIGKBOIECDM { static constexpr ::std::uintptr_t rva = 0x17706BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GIGKBOIECDM"; using Fn = Fn_GIGKBOIECDM; };
    ::System::Void GIGKBOIECDM(::RPG::Client::NoteInputResult a1, ::JOKBBIDAKOF* a2, ::HMABMBCFEJH* a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_GIGKBOIECDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NoteInputResult, ::JOKBBIDAKOF*, ::HMABMBCFEJH*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_GIGKBOIECDM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::Void CallVirtual_GIGKBOIECDM(::RPG::Client::NoteInputResult a1, ::JOKBBIDAKOF* a2, ::HMABMBCFEJH* a3, ::System::Single a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::System::Boolean a9) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_AOOBBFHEJEC = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook_AOOBBFHEJEC { static constexpr ::std::uintptr_t rva = 0x177069B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AOOBBFHEJEC"; using Fn = Fn_AOOBBFHEJEC; };
    ::System::Void AOOBBFHEJEC(::RPG::GameCore::PuzzleCustomEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_AOOBBFHEJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_AOOBBFHEJEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AOOBBFHEJEC(::RPG::GameCore::PuzzleCustomEvent a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DACPBDFONGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DACPBDFONGI { static constexpr ::std::uintptr_t rva = 0x17706F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DACPBDFONGI"; using Fn = Fn_DACPBDFONGI; };
    ::System::Void DACPBDFONGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_DACPBDFONGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_DACPBDFONGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPBPGMEAOBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPBPGMEAOBK { static constexpr ::std::uintptr_t rva = 0x17706FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBPGMEAOBK"; using Fn = Fn_NPBPGMEAOBK; };
    ::System::Void NPBPGMEAOBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_NPBPGMEAOBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_NPBPGMEAOBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODILFILGIKH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODILFILGIKH { static constexpr ::std::uintptr_t rva = 0x17707140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODILFILGIKH"; using Fn = Fn_ODILFILGIKH; };
    ::System::Void ODILFILGIKH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_ODILFILGIKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_ODILFILGIKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPFBBLGINKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPFBBLGINKA { static constexpr ::std::uintptr_t rva = 0x17708EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPFBBLGINKA"; using Fn = Fn_JPFBBLGINKA; };
    ::System::Void JPFBBLGINKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_JPFBBLGINKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_JPFBBLGINKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLEAMMAFDMM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PLEAMMAFDMM { static constexpr ::std::uintptr_t rva = 0x17708FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLEAMMAFDMM"; using Fn = Fn_PLEAMMAFDMM; };
    ::System::Void PLEAMMAFDMM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_PLEAMMAFDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_PLEAMMAFDMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOLNCPKKAOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOLNCPKKAOD { static constexpr ::std::uintptr_t rva = 0x17709030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOLNCPKKAOD"; using Fn = Fn_HOLNCPKKAOD; };
    ::System::Void HOLNCPKKAOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_HOLNCPKKAOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_HOLNCPKKAOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGDHMINPGIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGDHMINPGIL { static constexpr ::std::uintptr_t rva = 0x177093A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGDHMINPGIL"; using Fn = Fn_JGDHMINPGIL; };
    ::System::Void JGDHMINPGIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_JGDHMINPGIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_JGDHMINPGIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKMMFFLGEFI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LKMMFFLGEFI { static constexpr ::std::uintptr_t rva = 0x17706960u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LKMMFFLGEFI"; using Fn = Fn_LKMMFFLGEFI; };
    ::System::Single LKMMFFLGEFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_LKMMFFLGEFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_LKMMFFLGEFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_LKMMFFLGEFI() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NBKNEOJKCPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBKNEOJKCPJ { static constexpr ::std::uintptr_t rva = 0x17708900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKNEOJKCPJ"; using Fn = Fn_NBKNEOJKCPJ; };
    ::System::Void NBKNEOJKCPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_NBKNEOJKCPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_NBKNEOJKCPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJNJHENHGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJNJHENHGHK { static constexpr ::std::uintptr_t rva = 0x177076F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNJHENHGHK"; using Fn = Fn_HJNJHENHGHK; };
    ::System::Void HJNJHENHGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEIMBHMBDAC_HJNJHENHGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEIMBHMBDAC_HJNJHENHGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEIMBHMBDAC) == 0xF8, "HEIMBHMBDAC size mismatch");
static_assert(offsetof(HEIMBHMBDAC, GLEJNGEPAMA) == 0xD8, "HEIMBHMBDAC.GLEJNGEPAMA offset mismatch");
static_assert(offsetof(HEIMBHMBDAC, FIIICPCKMGM) == 0xE0, "HEIMBHMBDAC.FIIICPCKMGM offset mismatch");
static_assert(offsetof(HEIMBHMBDAC, NKDIFJBBIGL) == 0xE8, "HEIMBHMBDAC.NKDIFJBBIGL offset mismatch");
static_assert(offsetof(HEIMBHMBDAC, DCGJJLCOFMI) == 0xE9, "HEIMBHMBDAC.DCGJJLCOFMI offset mismatch");
static_assert(offsetof(HEIMBHMBDAC, KEKFHONKKDL) == 0xEA, "HEIMBHMBDAC.KEKFHONKKDL offset mismatch");
static_assert(offsetof(HEIMBHMBDAC, MOAFMEGMNGJ) == 0xEC, "HEIMBHMBDAC.MOAFMEGMNGJ offset mismatch");
static_assert(offsetof(HEIMBHMBDAC, KBDPMBDJIOF) == 0xF0, "HEIMBHMBDAC.KBDPMBDJIOF offset mismatch");
UNITYSDK_DIAG_POP
