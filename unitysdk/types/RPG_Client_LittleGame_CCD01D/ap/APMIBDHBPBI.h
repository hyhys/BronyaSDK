#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingRadialForceFallOffType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define APMIBDHBPBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E879FE0)
#define APMIBDHBPBI_NJAGIMPMMBM_OFFSET UNITYSDK_OFFSET(0x1E879990)
#define APMIBDHBPBI_LDKMIKEMHFO_OFFSET UNITYSDK_OFFSET(0x1E879A30)
#define APMIBDHBPBI_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E879A40)
#define APMIBDHBPBI_DIIFGCGOCLF_OFFSET UNITYSDK_OFFSET(0x1E879B00)
#define APMIBDHBPBI_MFIFBJJOOGB_OFFSET UNITYSDK_OFFSET(0x1E879E50)
#define APMIBDHBPBI_DGCMCFHBDIC_OFFSET UNITYSDK_OFFSET(0x1E879EC0)
#define APMIBDHBPBI_FMDBEAJIDGJ_OFFSET UNITYSDK_OFFSET(0x1E879B70)
#define APMIBDHBPBI_ABOAFEIHBIE_OFFSET UNITYSDK_OFFSET(0x1E879CE0)
#define APMIBDHBPBI_AEOIKFNKAAP_OFFSET UNITYSDK_OFFSET(0x1E879F30)

namespace offsets {
struct APMIBDHBPBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45532u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJDJFLBCJMM = 0x10u;
    static constexpr ::std::size_t kField_GNGPKJGAFBK = 0x18u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x20u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x2Cu;
    static constexpr ::std::size_t kField_BFPEKOGAALP = 0x30u;
    static constexpr ::std::size_t kField_LHCFHOGAIMG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E879FE0u;
    static constexpr ::std::uintptr_t kRva_NJAGIMPMMBM = 0x1E879990u;
    static constexpr ::std::uintptr_t kRva_LDKMIKEMHFO = 0x1E879A30u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E879A40u;
    static constexpr ::std::uintptr_t kRva_DIIFGCGOCLF = 0x1E879B00u;
    static constexpr ::std::uintptr_t kRva_MFIFBJJOOGB = 0x1E879E50u;
    static constexpr ::std::uintptr_t kRva_DGCMCFHBDIC = 0x1E879EC0u;
    static constexpr ::std::uintptr_t kRva_FMDBEAJIDGJ = 0x1E879B70u;
    static constexpr ::std::uintptr_t kRva_ABOAFEIHBIE = 0x1E879CE0u;
    static constexpr ::std::uintptr_t kRva_AEOIKFNKAAP = 0x1E879F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APMIBDHBPBI_TypeDefinitionIndex = 45532u;
#pragma pack(push, 1)
class APMIBDHBPBI : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint NJDJFLBCJMM; // 0x10
    ::RPG::GameCore::FixPoint GNGPKJGAFBK; // 0x18
    ::UnityEngine::Vector3 LJDHGFECMHJ; // 0x20
    ::System::Single IEHPFADHJFD; // 0x2C
    ::System::Single BFPEKOGAALP; // 0x30
    ::RPG::Client::LittleGame::ChenLing::ChenLingRadialForceFallOffType LHCFHOGAIMG; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E879FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJAGIMPMMBM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NJAGIMPMMBM { static constexpr ::std::uintptr_t rva = 0x1E879990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAGIMPMMBM"; using Fn = Fn_NJAGIMPMMBM; };
    ::UnityEngine::Vector3 NJAGIMPMMBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_NJAGIMPMMBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_NJAGIMPMMBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKMIKEMHFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDKMIKEMHFO { static constexpr ::std::uintptr_t rva = 0x1E879A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKMIKEMHFO"; using Fn = Fn_LDKMIKEMHFO; };
    ::System::Boolean LDKMIKEMHFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_LDKMIKEMHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_LDKMIKEMHFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E879A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIIFGCGOCLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIIFGCGOCLF { static constexpr ::std::uintptr_t rva = 0x1E879B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIIFGCGOCLF"; using Fn = Fn_DIIFGCGOCLF; };
    ::System::Void DIIFGCGOCLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_DIIFGCGOCLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_DIIFGCGOCLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFIFBJJOOGB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MFIFBJJOOGB { static constexpr ::std::uintptr_t rva = 0x1E879E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFIFBJJOOGB"; using Fn = Fn_MFIFBJJOOGB; };
    ::System::Single MFIFBJJOOGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_MFIFBJJOOGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_MFIFBJJOOGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGCMCFHBDIC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DGCMCFHBDIC { static constexpr ::std::uintptr_t rva = 0x1E879EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCMCFHBDIC"; using Fn = Fn_DGCMCFHBDIC; };
    ::System::Single DGCMCFHBDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_DGCMCFHBDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_DGCMCFHBDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMDBEAJIDGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMDBEAJIDGJ { static constexpr ::std::uintptr_t rva = 0x1E879B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMDBEAJIDGJ"; using Fn = Fn_FMDBEAJIDGJ; };
    ::System::Void FMDBEAJIDGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_FMDBEAJIDGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_FMDBEAJIDGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABOAFEIHBIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABOAFEIHBIE { static constexpr ::std::uintptr_t rva = 0x1E879CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABOAFEIHBIE"; using Fn = Fn_ABOAFEIHBIE; };
    ::System::Void ABOAFEIHBIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_ABOAFEIHBIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_ABOAFEIHBIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AEOIKFNKAAP = ::APMIBDHBPBI* (*)(void*, const ::MethodInfo*);
    struct Hook_AEOIKFNKAAP { static constexpr ::std::uintptr_t rva = 0x1E879F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOIKFNKAAP"; using Fn = Fn_AEOIKFNKAAP; };
    ::APMIBDHBPBI* AEOIKFNKAAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APMIBDHBPBI_AEOIKFNKAAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APMIBDHBPBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APMIBDHBPBI_AEOIKFNKAAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APMIBDHBPBI) == 0x38, "APMIBDHBPBI size mismatch");
static_assert(offsetof(APMIBDHBPBI, NJDJFLBCJMM) == 0x10, "APMIBDHBPBI.NJDJFLBCJMM offset mismatch");
static_assert(offsetof(APMIBDHBPBI, GNGPKJGAFBK) == 0x18, "APMIBDHBPBI.GNGPKJGAFBK offset mismatch");
static_assert(offsetof(APMIBDHBPBI, LJDHGFECMHJ) == 0x20, "APMIBDHBPBI.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(APMIBDHBPBI, IEHPFADHJFD) == 0x2C, "APMIBDHBPBI.IEHPFADHJFD offset mismatch");
static_assert(offsetof(APMIBDHBPBI, BFPEKOGAALP) == 0x30, "APMIBDHBPBI.BFPEKOGAALP offset mismatch");
static_assert(offsetof(APMIBDHBPBI, LHCFHOGAIMG) == 0x34, "APMIBDHBPBI.LHCFHOGAIMG offset mismatch");
UNITYSDK_DIAG_POP
