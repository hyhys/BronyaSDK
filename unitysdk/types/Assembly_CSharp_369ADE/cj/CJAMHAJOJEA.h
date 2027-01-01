#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CJAMHAJOJEA_CTOR_OFFSET UNITYSDK_OFFSET(0xE565540)
#define CJAMHAJOJEA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE565800)
#define CJAMHAJOJEA_EEFBFHNKJIN_OFFSET UNITYSDK_OFFSET(0xE565930)
#define CJAMHAJOJEA_ACEGNMFFHBN_OFFSET UNITYSDK_OFFSET(0xE565AB0)
#define CJAMHAJOJEA_IKKKMHBDCNJ_OFFSET UNITYSDK_OFFSET(0xE565DD0)
#define CJAMHAJOJEA_MJAFNPPAIBL_OFFSET UNITYSDK_OFFSET(0xE565EA0)
#define CJAMHAJOJEA_DHCECDODIJN_OFFSET UNITYSDK_OFFSET(0xE565F70)
#define CJAMHAJOJEA_IDJKANIGJCC_OFFSET UNITYSDK_OFFSET(0xE566000)
#define CJAMHAJOJEA_MKJHLJLBLHG_OFFSET UNITYSDK_OFFSET(0xE566100)
#define CJAMHAJOJEA_NODKIPIEOMC_OFFSET UNITYSDK_OFFSET(0xE566220)
#define CJAMHAJOJEA_IOJONOGPJJO_OFFSET UNITYSDK_OFFSET(0xE565C40)
#define CJAMHAJOJEA_OAIFPCFBJDJ_OFFSET UNITYSDK_OFFSET(0xE566370)
#define CJAMHAJOJEA_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xE5664F0)
#define CJAMHAJOJEA_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xE566500)
#define CJAMHAJOJEA_AKPPFMPDBIO_OFFSET UNITYSDK_OFFSET(0xE566520)

namespace offsets {
struct CJAMHAJOJEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54328u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJDEHAMNNLE = 0x10u;
    static constexpr ::std::size_t kField_HJEDLJHJGIO = 0x18u;
    static constexpr ::std::size_t kField_MEFLLFBJHBD = 0x20u;
    static constexpr ::std::size_t kField_MFGEADHPLHO = 0x28u;
    static constexpr ::std::size_t kField_FNCGPGBEMMF = 0x30u;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x34u;
    static constexpr ::std::size_t kField_NJFKHPIHDEF = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE565540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE565800u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EEFBFHNKJIN = 0xE565930u;
    static constexpr ::std::uintptr_t kRva_ACEGNMFFHBN = 0xE565AB0u;
    static constexpr ::std::uintptr_t kRva_IKKKMHBDCNJ = 0xE565DD0u;
    static constexpr ::std::uintptr_t kRva_MJAFNPPAIBL = 0xE565EA0u;
    static constexpr ::std::uintptr_t kRva_DHCECDODIJN = 0xE565F70u;
    static constexpr ::std::uintptr_t kRva_IDJKANIGJCC = 0xE566000u;
    static constexpr ::std::uintptr_t kRva_MKJHLJLBLHG = 0xE566100u;
    static constexpr ::std::uintptr_t kRva_NODKIPIEOMC = 0xE566220u;
    static constexpr ::std::uintptr_t kRva_IOJONOGPJJO = 0xE565C40u;
    static constexpr ::std::uintptr_t kRva_OAIFPCFBJDJ = 0xE566370u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xE5664F0u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xE566500u;
    static constexpr ::std::uintptr_t kRva_AKPPFMPDBIO = 0xE566520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJAMHAJOJEA_TypeDefinitionIndex = 54328u;
#pragma pack(push, 1)
class CJAMHAJOJEA : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppObject*>* HJDEHAMNNLE; // 0x10
    ::Il2CppList<::FMPEKJEBIHK*>* HJEDLJHJGIO; // 0x18
    ::JCAIHCKBCCF* MEFLLFBJHBD; // 0x20
    ::Il2CppList<::PHDHBNBJPJF*>* MFGEADHPLHO; // 0x28
    ::System::Single FNCGPGBEMMF; // 0x30
    ::UnityEngine::Vector3 MIFKHBDOGLN; // 0x34
    ::System::UInt64 NJFKHPIHDEF; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectInfo*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE565540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelSmartObjectInfo* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelSmartObjectInfo*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE565800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EEFBFHNKJIN = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EEFBFHNKJIN { static constexpr ::std::uintptr_t rva = 0xE565930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEFBFHNKJIN"; using Fn = Fn_EEFBFHNKJIN; };
    ::System::Boolean EEFBFHNKJIN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_EEFBFHNKJIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_EEFBFHNKJIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACEGNMFFHBN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACEGNMFFHBN { static constexpr ::std::uintptr_t rva = 0xE565AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACEGNMFFHBN"; using Fn = Fn_ACEGNMFFHBN; };
    ::System::Void ACEGNMFFHBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_ACEGNMFFHBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_ACEGNMFFHBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKKKMHBDCNJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IKKKMHBDCNJ { static constexpr ::std::uintptr_t rva = 0xE565DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKKKMHBDCNJ"; using Fn = Fn_IKKKMHBDCNJ; };
    ::System::Void IKKKMHBDCNJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_IKKKMHBDCNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_IKKKMHBDCNJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJAFNPPAIBL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MJAFNPPAIBL { static constexpr ::std::uintptr_t rva = 0xE565EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJAFNPPAIBL"; using Fn = Fn_MJAFNPPAIBL; };
    ::System::Void MJAFNPPAIBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_MJAFNPPAIBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_MJAFNPPAIBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHCECDODIJN = ::PHDHBNBJPJF* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DHCECDODIJN { static constexpr ::std::uintptr_t rva = 0xE565F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHCECDODIJN"; using Fn = Fn_DHCECDODIJN; };
    ::PHDHBNBJPJF* DHCECDODIJN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_DHCECDODIJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHDHBNBJPJF* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_DHCECDODIJN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDJKANIGJCC = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_IDJKANIGJCC { static constexpr ::std::uintptr_t rva = 0xE566000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJKANIGJCC"; using Fn = Fn_IDJKANIGJCC; };
    ::System::Boolean IDJKANIGJCC(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_IDJKANIGJCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_IDJKANIGJCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKJHLJLBLHG = ::FMPEKJEBIHK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MKJHLJLBLHG { static constexpr ::std::uintptr_t rva = 0xE566100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJHLJLBLHG"; using Fn = Fn_MKJHLJLBLHG; };
    ::FMPEKJEBIHK* MKJHLJLBLHG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_MKJHLJLBLHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMPEKJEBIHK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_MKJHLJLBLHG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NODKIPIEOMC = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NODKIPIEOMC { static constexpr ::std::uintptr_t rva = 0xE566220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NODKIPIEOMC"; using Fn = Fn_NODKIPIEOMC; };
    ::System::Void NODKIPIEOMC(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_NODKIPIEOMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_NODKIPIEOMC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOJONOGPJJO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IOJONOGPJJO { static constexpr ::std::uintptr_t rva = 0xE565C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJONOGPJJO"; using Fn = Fn_IOJONOGPJJO; };
    ::System::Void IOJONOGPJJO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_IOJONOGPJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_IOJONOGPJJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAIFPCFBJDJ = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OAIFPCFBJDJ { static constexpr ::std::uintptr_t rva = 0xE566370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAIFPCFBJDJ"; using Fn = Fn_OAIFPCFBJDJ; };
    ::System::Boolean OAIFPCFBJDJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_OAIFPCFBJDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_OAIFPCFBJDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xE5664F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt64 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xE566500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AKPPFMPDBIO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AKPPFMPDBIO { static constexpr ::std::uintptr_t rva = 0xE566520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPPFMPDBIO"; using Fn = Fn_AKPPFMPDBIO; };
    ::System::Single AKPPFMPDBIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJAMHAJOJEA_AKPPFMPDBIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJAMHAJOJEA_AKPPFMPDBIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJAMHAJOJEA) == 0x48, "CJAMHAJOJEA size mismatch");
static_assert(offsetof(CJAMHAJOJEA, HJDEHAMNNLE) == 0x10, "CJAMHAJOJEA.HJDEHAMNNLE offset mismatch");
static_assert(offsetof(CJAMHAJOJEA, HJEDLJHJGIO) == 0x18, "CJAMHAJOJEA.HJEDLJHJGIO offset mismatch");
static_assert(offsetof(CJAMHAJOJEA, MEFLLFBJHBD) == 0x20, "CJAMHAJOJEA.MEFLLFBJHBD offset mismatch");
static_assert(offsetof(CJAMHAJOJEA, MFGEADHPLHO) == 0x28, "CJAMHAJOJEA.MFGEADHPLHO offset mismatch");
static_assert(offsetof(CJAMHAJOJEA, FNCGPGBEMMF) == 0x30, "CJAMHAJOJEA.FNCGPGBEMMF offset mismatch");
static_assert(offsetof(CJAMHAJOJEA, MIFKHBDOGLN) == 0x34, "CJAMHAJOJEA.MIFKHBDOGLN offset mismatch");
static_assert(offsetof(CJAMHAJOJEA, NJFKHPIHDEF) == 0x40, "CJAMHAJOJEA.NJFKHPIHDEF offset mismatch");
UNITYSDK_DIAG_POP
