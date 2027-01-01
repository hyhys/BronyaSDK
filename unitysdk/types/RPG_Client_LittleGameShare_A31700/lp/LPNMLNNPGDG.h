#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define LPNMLNNPGDG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E708730)
#define LPNMLNNPGDG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E708740)
#define LPNMLNNPGDG_GOBLONMOHEJ_OFFSET UNITYSDK_OFFSET(0x1E709630)
#define LPNMLNNPGDG_KGIBBJILPNE_OFFSET UNITYSDK_OFFSET(0x1E70ACD0)
#define LPNMLNNPGDG_AMACHHDJKEG_OFFSET UNITYSDK_OFFSET(0x1E70AF10)
#define LPNMLNNPGDG_FOHPICEIGCM_OFFSET UNITYSDK_OFFSET(0x1E708FF0)
#define LPNMLNNPGDG_NOCCGMOFBFD_OFFSET UNITYSDK_OFFSET(0x1E70A760)
#define LPNMLNNPGDG_CBEJBEKMIAM_OFFSET UNITYSDK_OFFSET(0x1E7099A0)
#define LPNMLNNPGDG_AKDKNLNJOKN_OFFSET UNITYSDK_OFFSET(0x1E70AFF0)
#define LPNMLNNPGDG_CIJEFGOADFD_OFFSET UNITYSDK_OFFSET(0x1E70B3E0)
#define LPNMLNNPGDG_BMNOBCNJFBJ_OFFSET UNITYSDK_OFFSET(0x1E70B1B0)

namespace offsets {
struct LPNMLNNPGDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39033u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_NAMGGEJCDMP = 0x20u;
    static constexpr ::std::size_t kField_PDJBFBPEHFE = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E708730u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E708740u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_GOBLONMOHEJ = 0x1E709630u;
    static constexpr ::std::uintptr_t kRva_KGIBBJILPNE = 0x1E70ACD0u;
    static constexpr ::std::uintptr_t kRva_AMACHHDJKEG = 0x1E70AF10u;
    static constexpr ::std::uintptr_t kRva_FOHPICEIGCM = 0x1E708FF0u;
    static constexpr ::std::uintptr_t kRva_NOCCGMOFBFD = 0x1E70A760u;
    static constexpr ::std::uintptr_t kRva_CBEJBEKMIAM = 0x1E7099A0u;
    static constexpr ::std::uintptr_t kRva_AKDKNLNJOKN = 0x1E70AFF0u;
    static constexpr ::std::uintptr_t kRva_CIJEFGOADFD = 0x1E70B3E0u;
    static constexpr ::std::uintptr_t kRva_BMNOBCNJFBJ = 0x1E70B1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPNMLNNPGDG_TypeDefinitionIndex = 39033u;
#pragma pack(push, 1)
class LPNMLNNPGDG : public ::Il2CppObject {
public:
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x10
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x18
    ::RPG::MVector3 NAMGGEJCDMP; // 0x20
    ::RPG::MVector3 PDJBFBPEHFE; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E708730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMIFBFGDGJK* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E708740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GOBLONMOHEJ = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_GOBLONMOHEJ { static constexpr ::std::uintptr_t rva = 0x1E709630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOBLONMOHEJ"; using Fn = Fn_GOBLONMOHEJ; };
    ::System::Boolean GOBLONMOHEJ(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_GOBLONMOHEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_GOBLONMOHEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGIBBJILPNE = ::System::Void (*)(void*, ::IFBFJDCECML*, ::CNLEEFGEKFB*, const ::MethodInfo*);
    struct Hook_KGIBBJILPNE { static constexpr ::std::uintptr_t rva = 0x1E70ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGIBBJILPNE"; using Fn = Fn_KGIBBJILPNE; };
    ::System::Void KGIBBJILPNE(::IFBFJDCECML* a1, ::CNLEEFGEKFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_KGIBBJILPNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::CNLEEFGEKFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_KGIBBJILPNE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMACHHDJKEG = ::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceHitType, const ::MethodInfo*);
    struct Hook_AMACHHDJKEG { static constexpr ::std::uintptr_t rva = 0x1E70AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMACHHDJKEG"; using Fn = Fn_AMACHHDJKEG; };
    ::System::Void AMACHHDJKEG(::IFBFJDCECML* a1, ::RPG::GameCore::CakeRaceHitType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_AMACHHDJKEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::RPG::GameCore::CakeRaceHitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_AMACHHDJKEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FOHPICEIGCM = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_FOHPICEIGCM { static constexpr ::std::uintptr_t rva = 0x1E708FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOHPICEIGCM"; using Fn = Fn_FOHPICEIGCM; };
    ::System::Boolean FOHPICEIGCM(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_FOHPICEIGCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_FOHPICEIGCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOCCGMOFBFD = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_NOCCGMOFBFD { static constexpr ::std::uintptr_t rva = 0x1E70A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOCCGMOFBFD"; using Fn = Fn_NOCCGMOFBFD; };
    ::System::Boolean NOCCGMOFBFD(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_NOCCGMOFBFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_NOCCGMOFBFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBEJBEKMIAM = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_CBEJBEKMIAM { static constexpr ::std::uintptr_t rva = 0x1E7099A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBEJBEKMIAM"; using Fn = Fn_CBEJBEKMIAM; };
    ::System::Boolean CBEJBEKMIAM(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_CBEJBEKMIAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_CBEJBEKMIAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKDKNLNJOKN = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_AKDKNLNJOKN { static constexpr ::std::uintptr_t rva = 0x1E70AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKDKNLNJOKN"; using Fn = Fn_AKDKNLNJOKN; };
    ::System::Boolean AKDKNLNJOKN(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_AKDKNLNJOKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_AKDKNLNJOKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIJEFGOADFD = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_CIJEFGOADFD { static constexpr ::std::uintptr_t rva = 0x1E70B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJEFGOADFD"; using Fn = Fn_CIJEFGOADFD; };
    ::System::Void CIJEFGOADFD(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_CIJEFGOADFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_CIJEFGOADFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMNOBCNJFBJ = ::System::Void (*)(void*, ::IFBFJDCECML*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_BMNOBCNJFBJ { static constexpr ::std::uintptr_t rva = 0x1E70B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMNOBCNJFBJ"; using Fn = Fn_BMNOBCNJFBJ; };
    ::System::Void BMNOBCNJFBJ(::IFBFJDCECML* a1, ::IFBFJDCECML* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPNMLNNPGDG_BMNOBCNJFBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPNMLNNPGDG_BMNOBCNJFBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPNMLNNPGDG) == 0x38, "LPNMLNNPGDG size mismatch");
static_assert(offsetof(LPNMLNNPGDG, EEFMDEHLLFI) == 0x10, "LPNMLNNPGDG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LPNMLNNPGDG, PDENFEFCAGN) == 0x18, "LPNMLNNPGDG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(LPNMLNNPGDG, NAMGGEJCDMP) == 0x20, "LPNMLNNPGDG.NAMGGEJCDMP offset mismatch");
static_assert(offsetof(LPNMLNNPGDG, PDJBFBPEHFE) == 0x2C, "LPNMLNNPGDG.PDJBFBPEHFE offset mismatch");
UNITYSDK_DIAG_POP
