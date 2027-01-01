#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKNJCCODPIF_CTOR_OFFSET UNITYSDK_OFFSET(0x17824300)
#define HKNJCCODPIF_BCHCNGLJCON_OFFSET UNITYSDK_OFFSET(0x17824310)
#define HKNJCCODPIF_DLAELHJFONH_OFFSET UNITYSDK_OFFSET(0x17824320)
#define HKNJCCODPIF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17824390)
#define HKNJCCODPIF_FOBABCJLJFB_OFFSET UNITYSDK_OFFSET(0x17824470)
#define HKNJCCODPIF_HNOAJCMKGBF_OFFSET UNITYSDK_OFFSET(0x178244C0)
#define HKNJCCODPIF_EDJJKKCGJKM_OFFSET UNITYSDK_OFFSET(0x17824F10)
#define HKNJCCODPIF_DMCKPDHBHJB_OFFSET UNITYSDK_OFFSET(0x17824AE0)
#define HKNJCCODPIF_HMPCCNNAIHB_OFFSET UNITYSDK_OFFSET(0x17825490)
#define HKNJCCODPIF_NMAHJAPLIMP_OFFSET UNITYSDK_OFFSET(0x17825950)
#define HKNJCCODPIF_DOEJIIPDGGB_OFFSET UNITYSDK_OFFSET(0x17825B50)
#define HKNJCCODPIF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17826290)
#define HKNJCCODPIF_KDGKKJLBOMP_OFFSET UNITYSDK_OFFSET(0x17826350)
#define HKNJCCODPIF_DNOJHJNONLJ_OFFSET UNITYSDK_OFFSET(0x178251D0)
#define HKNJCCODPIF_JABCONMPGGF_OFFSET UNITYSDK_OFFSET(0x178250E0)
#define HKNJCCODPIF_CNKFOBKLMJP_OFFSET UNITYSDK_OFFSET(0x178263A0)
#define HKNJCCODPIF_NLHCGMDBKCB_OFFSET UNITYSDK_OFFSET(0x17826470)

namespace offsets {
struct HKNJCCODPIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63312u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x10u;
    static constexpr ::std::size_t kField_OOFIFJJMNJM = 0x18u;
    static constexpr ::std::size_t kField_KBPHHANBMAN = 0x20u;
    static constexpr ::std::size_t kField_CNHKFIINEBD = 0x28u;
    static constexpr ::std::size_t kField_GDGNOBCCCIP = 0x29u;
    static constexpr ::std::size_t kField_DEIEJFFJAAN = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17824300u;
    static constexpr ::std::uintptr_t kRva_BCHCNGLJCON = 0x17824310u;
    static constexpr ::std::uintptr_t kRva_DLAELHJFONH = 0x17824320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17824390u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FOBABCJLJFB = 0x17824470u;
    static constexpr ::std::uintptr_t kRva_HNOAJCMKGBF = 0x178244C0u;
    static constexpr ::std::uintptr_t kRva_EDJJKKCGJKM = 0x17824F10u;
    static constexpr ::std::uintptr_t kRva_DMCKPDHBHJB = 0x17824AE0u;
    static constexpr ::std::uintptr_t kRva_HMPCCNNAIHB = 0x17825490u;
    static constexpr ::std::uintptr_t kRva_NMAHJAPLIMP = 0x17825950u;
    static constexpr ::std::uintptr_t kRva_DOEJIIPDGGB = 0x17825B50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17826290u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_KDGKKJLBOMP = 0x17826350u;
    static constexpr ::std::uintptr_t kRva_DNOJHJNONLJ = 0x178251D0u;
    static constexpr ::std::uintptr_t kRva_JABCONMPGGF = 0x178250E0u;
    static constexpr ::std::uintptr_t kRva_CNKFOBKLMJP = 0x178263A0u;
    static constexpr ::std::uintptr_t kRva_NLHCGMDBKCB = 0x17826470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKNJCCODPIF_TypeDefinitionIndex = 63312u;
#pragma pack(push, 1)
class HKNJCCODPIF : public ::Il2CppObject {
public:
    using WaitEntityResult = ::HKNJCCODPIF__WaitEntityResult;
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x10
    ::HHCKNGMIAKL* OOFIFJJMNJM; // 0x18
    ::LLADGGNOJPG* KBPHHANBMAN; // 0x20
    ::System::Boolean CNHKFIINEBD; // 0x28
    ::System::Boolean GDGNOBCCCIP; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Single DEIEJFFJAAN; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HHCKNGMIAKL*, ::LLADGGNOJPG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17824300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HHCKNGMIAKL* a1, ::LLADGGNOJPG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HHCKNGMIAKL*, ::LLADGGNOJPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCHCNGLJCON = ::LLADGGNOJPG* (*)(void*, const ::MethodInfo*);
    struct Hook_BCHCNGLJCON { static constexpr ::std::uintptr_t rva = 0x17824310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHCNGLJCON"; using Fn = Fn_BCHCNGLJCON; };
    ::LLADGGNOJPG* BCHCNGLJCON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_BCHCNGLJCON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLADGGNOJPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_BCHCNGLJCON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAELHJFONH = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DLAELHJFONH { static constexpr ::std::uintptr_t rva = 0x17824320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAELHJFONH"; using Fn = Fn_DLAELHJFONH; };
    ::System::Boolean DLAELHJFONH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_DLAELHJFONH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_DLAELHJFONH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17824390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FOBABCJLJFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOBABCJLJFB { static constexpr ::std::uintptr_t rva = 0x17824470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBABCJLJFB"; using Fn = Fn_FOBABCJLJFB; };
    ::System::Void FOBABCJLJFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_FOBABCJLJFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_FOBABCJLJFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNOAJCMKGBF = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HNOAJCMKGBF { static constexpr ::std::uintptr_t rva = 0x178244C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNOAJCMKGBF"; using Fn = Fn_HNOAJCMKGBF; };
    ::System::Boolean HNOAJCMKGBF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_HNOAJCMKGBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_HNOAJCMKGBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDJJKKCGJKM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDJJKKCGJKM { static constexpr ::std::uintptr_t rva = 0x17824F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJJKKCGJKM"; using Fn = Fn_EDJJKKCGJKM; };
    ::System::Boolean EDJJKKCGJKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_EDJJKKCGJKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_EDJJKKCGJKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMCKPDHBHJB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DMCKPDHBHJB { static constexpr ::std::uintptr_t rva = 0x17824AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCKPDHBHJB"; using Fn = Fn_DMCKPDHBHJB; };
    ::System::Void DMCKPDHBHJB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_DMCKPDHBHJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_DMCKPDHBHJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMPCCNNAIHB = ::HKNJCCODPIF__WaitEntityResult (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HMPCCNNAIHB { static constexpr ::std::uintptr_t rva = 0x17825490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPCCNNAIHB"; using Fn = Fn_HMPCCNNAIHB; };
    ::HKNJCCODPIF__WaitEntityResult HMPCCNNAIHB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_HMPCCNNAIHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HKNJCCODPIF__WaitEntityResult (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_HMPCCNNAIHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMAHJAPLIMP = ::System::Boolean (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*);
    struct Hook_NMAHJAPLIMP { static constexpr ::std::uintptr_t rva = 0x17825950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMAHJAPLIMP"; using Fn = Fn_NMAHJAPLIMP; };
    ::System::Boolean NMAHJAPLIMP(::Proto::SceneEntityInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_NMAHJAPLIMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Proto::SceneEntityInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_NMAHJAPLIMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOEJIIPDGGB = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DOEJIIPDGGB { static constexpr ::std::uintptr_t rva = 0x17825B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOEJIIPDGGB"; using Fn = Fn_DOEJIIPDGGB; };
    ::System::String* DOEJIIPDGGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_DOEJIIPDGGB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_DOEJIIPDGGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17826290u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_KDGKKJLBOMP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KDGKKJLBOMP { static constexpr ::std::uintptr_t rva = 0x17826350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDGKKJLBOMP"; using Fn = Fn_KDGKKJLBOMP; };
    ::System::Void KDGKKJLBOMP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_KDGKKJLBOMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_KDGKKJLBOMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNOJHJNONLJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DNOJHJNONLJ { static constexpr ::std::uintptr_t rva = 0x178251D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNOJHJNONLJ"; using Fn = Fn_DNOJHJNONLJ; };
    ::System::Void DNOJHJNONLJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_DNOJHJNONLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_DNOJHJNONLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JABCONMPGGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JABCONMPGGF { static constexpr ::std::uintptr_t rva = 0x178250E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JABCONMPGGF"; using Fn = Fn_JABCONMPGGF; };
    ::System::Void JABCONMPGGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_JABCONMPGGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_JABCONMPGGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNKFOBKLMJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKFOBKLMJP { static constexpr ::std::uintptr_t rva = 0x178263A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKFOBKLMJP"; using Fn = Fn_CNKFOBKLMJP; };
    ::System::Void CNKFOBKLMJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_CNKFOBKLMJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_CNKFOBKLMJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLHCGMDBKCB = ::RPG::GameCore::EntityClassifyType (*)(void*, const ::MethodInfo*);
    struct Hook_NLHCGMDBKCB { static constexpr ::std::uintptr_t rva = 0x17826470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLHCGMDBKCB"; using Fn = Fn_NLHCGMDBKCB; };
    ::RPG::GameCore::EntityClassifyType NLHCGMDBKCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNJCCODPIF_NLHCGMDBKCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityClassifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNJCCODPIF_NLHCGMDBKCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKNJCCODPIF) == 0x30, "HKNJCCODPIF size mismatch");
static_assert(offsetof(HKNJCCODPIF, KAKEIDJDNHJ) == 0x10, "HKNJCCODPIF.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(HKNJCCODPIF, OOFIFJJMNJM) == 0x18, "HKNJCCODPIF.OOFIFJJMNJM offset mismatch");
static_assert(offsetof(HKNJCCODPIF, KBPHHANBMAN) == 0x20, "HKNJCCODPIF.KBPHHANBMAN offset mismatch");
static_assert(offsetof(HKNJCCODPIF, CNHKFIINEBD) == 0x28, "HKNJCCODPIF.CNHKFIINEBD offset mismatch");
static_assert(offsetof(HKNJCCODPIF, GDGNOBCCCIP) == 0x29, "HKNJCCODPIF.GDGNOBCCCIP offset mismatch");
static_assert(offsetof(HKNJCCODPIF, DEIEJFFJAAN) == 0x2C, "HKNJCCODPIF.DEIEJFFJAAN offset mismatch");
UNITYSDK_DIAG_POP
