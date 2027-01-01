#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBMOHEFENME__DFJEKJNLAGA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define NOIKIEBDOEB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9A1A0)
#define NOIKIEBDOEB_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCD99990)
#define NOIKIEBDOEB_ONBIND_OFFSET UNITYSDK_OFFSET(0xCD99A10)
#define NOIKIEBDOEB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xCD99AC0)
#define NOIKIEBDOEB_DJBCNEKOFAJ_OFFSET UNITYSDK_OFFSET(0xCD99CC0)
#define NOIKIEBDOEB_OLFLGNAFPJK_OFFSET UNITYSDK_OFFSET(0xCD99B30)
#define NOIKIEBDOEB_GHDLILPJIBI_OFFSET UNITYSDK_OFFSET(0xCD99DB0)
#define NOIKIEBDOEB_INLCFJGBCLJ_OFFSET UNITYSDK_OFFSET(0xCD99EB0)
#define NOIKIEBDOEB_LHGJAJLNBPE_OFFSET UNITYSDK_OFFSET(0xCD99F30)
#define NOIKIEBDOEB_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCD9A030)
#define NOIKIEBDOEB_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCD9A100)

namespace offsets {
struct NOIKIEBDOEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75513u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHJDJDIMIEA = 0x68u;
    static constexpr ::std::size_t kField_LCPELAJLCAF = 0x70u;
    static constexpr ::std::size_t kField_BMGKGDNDHHO = 0x80u;
    static constexpr ::std::size_t kField_LMLNMBIKDAE = 0x88u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9A1A0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCD99990u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCD99A10u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xCD99AC0u;
    static constexpr ::std::uintptr_t kRva_DJBCNEKOFAJ = 0xCD99CC0u;
    static constexpr ::std::uintptr_t kRva_OLFLGNAFPJK = 0xCD99B30u;
    static constexpr ::std::uintptr_t kRva_GHDLILPJIBI = 0xCD99DB0u;
    static constexpr ::std::uintptr_t kRva_INLCFJGBCLJ = 0xCD99EB0u;
    static constexpr ::std::uintptr_t kRva_LHGJAJLNBPE = 0xCD99F30u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCD9A030u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCD9A100u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOIKIEBDOEB_TypeDefinitionIndex = 75513u;
#pragma pack(push, 1)
class NOIKIEBDOEB : public ::FMPCODLIOLG {
public:
    using NFJBDFMLLFJ = ::NOIKIEBDOEB__NFJBDFMLLFJ;
    ::IBELNHPNBEC* HHJDJDIMIEA; // 0x68
    ::FBMOHEFENME__DFJEKJNLAGA LCPELAJLCAF; // 0x70
    ::CIEMCICGAEM* BMGKGDNDHHO; // 0x80
    ::FBMOHEFENME* LMLNMBIKDAE; // 0x88
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCD99990u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCD99A10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xCD99AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJBCNEKOFAJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJBCNEKOFAJ { static constexpr ::std::uintptr_t rva = 0xCD99CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJBCNEKOFAJ"; using Fn = Fn_DJBCNEKOFAJ; };
    ::System::Void DJBCNEKOFAJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_DJBCNEKOFAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_DJBCNEKOFAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLFLGNAFPJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLFLGNAFPJK { static constexpr ::std::uintptr_t rva = 0xCD99B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFLGNAFPJK"; using Fn = Fn_OLFLGNAFPJK; };
    ::System::Void OLFLGNAFPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_OLFLGNAFPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_OLFLGNAFPJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDLILPJIBI = ::RPG::GameCore::BattleScoringDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_GHDLILPJIBI { static constexpr ::std::uintptr_t rva = 0xCD99DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDLILPJIBI"; using Fn = Fn_GHDLILPJIBI; };
    ::RPG::GameCore::BattleScoringDisplayType GHDLILPJIBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_GHDLILPJIBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleScoringDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_GHDLILPJIBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INLCFJGBCLJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_INLCFJGBCLJ { static constexpr ::std::uintptr_t rva = 0xCD99EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INLCFJGBCLJ"; using Fn = Fn_INLCFJGBCLJ; };
    ::System::Void INLCFJGBCLJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_INLCFJGBCLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_INLCFJGBCLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHGJAJLNBPE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHGJAJLNBPE { static constexpr ::std::uintptr_t rva = 0xCD99F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHGJAJLNBPE"; using Fn = Fn_LHGJAJLNBPE; };
    ::System::Void LHGJAJLNBPE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_LHGJAJLNBPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_LHGJAJLNBPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCD9A030u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCD9A100u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIKIEBDOEB_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIKIEBDOEB_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOIKIEBDOEB) == 0x98, "NOIKIEBDOEB size mismatch");
static_assert(offsetof(NOIKIEBDOEB, HHJDJDIMIEA) == 0x68, "NOIKIEBDOEB.HHJDJDIMIEA offset mismatch");
static_assert(offsetof(NOIKIEBDOEB, LCPELAJLCAF) == 0x70, "NOIKIEBDOEB.LCPELAJLCAF offset mismatch");
static_assert(offsetof(NOIKIEBDOEB, BMGKGDNDHHO) == 0x80, "NOIKIEBDOEB.BMGKGDNDHHO offset mismatch");
static_assert(offsetof(NOIKIEBDOEB, LMLNMBIKDAE) == 0x88, "NOIKIEBDOEB.LMLNMBIKDAE offset mismatch");
static_assert(offsetof(NOIKIEBDOEB, IFKCCHIFMOC) == 0x90, "NOIKIEBDOEB.IFKCCHIFMOC offset mismatch");
UNITYSDK_DIAG_POP
