#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define BEBKIEOBLPK_CTOR_OFFSET UNITYSDK_OFFSET(0xBEE0860)
#define BEBKIEOBLPK_ONBIND_OFFSET UNITYSDK_OFFSET(0xBEDEB20)
#define BEBKIEOBLPK_FCJBMIFAFJA_OFFSET UNITYSDK_OFFSET(0xBEDEED0)
#define BEBKIEOBLPK_LMFNJNCJJFI_OFFSET UNITYSDK_OFFSET(0xBEDEF10)
#define BEBKIEOBLPK_EKLNFGIOLBL_OFFSET UNITYSDK_OFFSET(0xBEDEF60)
#define BEBKIEOBLPK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xBEDEFB0)
#define BEBKIEOBLPK_PJKJKCDAHMM_OFFSET UNITYSDK_OFFSET(0xBEDFC60)
#define BEBKIEOBLPK_KOEIAOJLKHN_OFFSET UNITYSDK_OFFSET(0xBEDFB40)
#define BEBKIEOBLPK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBEDFEE0)
#define BEBKIEOBLPK_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xBEDFF80)
#define BEBKIEOBLPK_ONRETURN_OFFSET UNITYSDK_OFFSET(0xBEDFFD0)
#define BEBKIEOBLPK_DJJPOBNAMNH_OFFSET UNITYSDK_OFFSET(0xBEE0020)
#define BEBKIEOBLPK_KNKEMHHBFJO_OFFSET UNITYSDK_OFFSET(0xBEE0390)
#define BEBKIEOBLPK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xBEE0480)
#define BEBKIEOBLPK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xBEE0690)

namespace offsets {
struct BEBKIEOBLPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75171u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LODNFBEONKF = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_IFPFGDMAJCF = 0x78u;
    static constexpr ::std::size_t kField_KMIJHEGMHDL = 0x80u;
    static constexpr ::std::size_t kField_PGFKOHJEIII = 0x88u;
    static constexpr ::std::size_t kField_NAAODEIIMCI = 0x90u;
    static constexpr ::std::size_t kField_JDPPBAGBACJ = 0x98u;
    static constexpr ::std::size_t kField_AKAOPCFABIJ = 0xA0u;
    static constexpr ::std::size_t kField_MAOLDDGOHKO = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEE0860u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xBEDEB20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_FCJBMIFAFJA = 0xBEDEED0u;
    static constexpr ::std::uintptr_t kRva_LMFNJNCJJFI = 0xBEDEF10u;
    static constexpr ::std::uintptr_t kRva_EKLNFGIOLBL = 0xBEDEF60u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xBEDEFB0u;
    static constexpr int kSlot_NKPPGDENJAE = 25;
    static constexpr ::std::uintptr_t kRva_PJKJKCDAHMM = 0xBEDFC60u;
    static constexpr int kSlot_PJKJKCDAHMM = 26;
    static constexpr ::std::uintptr_t kRva_KOEIAOJLKHN = 0xBEDFB40u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xBEDFEE0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xBEDFF80u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xBEDFFD0u;
    static constexpr int kSlot_OnReturn = 27;
    static constexpr ::std::uintptr_t kRva_DJJPOBNAMNH = 0xBEE0020u;
    static constexpr ::std::uintptr_t kRva_KNKEMHHBFJO = 0xBEE0390u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xBEE0480u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xBEE0690u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEBKIEOBLPK_TypeDefinitionIndex = 75171u;
#pragma pack(push, 1)
class BEBKIEOBLPK : public ::FMPCODLIOLG {
public:
    ::RPG::Client::SPProgress* LODNFBEONKF; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::UnityEngine::UI::Image* IFPFGDMAJCF; // 0x78
    ::UnityEngine::UI::Slider* KMIJHEGMHDL; // 0x80
    ::UnityEngine::UI::Image* PGFKOHJEIII; // 0x88
    ::RPG::Client::SPProgress* NAAODEIIMCI; // 0x90
    ::RPG::GameCore::SkillData* JDPPBAGBACJ; // 0x98
    ::UnityEngine::Transform* AKAOPCFABIJ; // 0xA0
    ::UnityEngine::UI::Image* MAOLDDGOHKO; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEE0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xBEDEB20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FCJBMIFAFJA = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_FCJBMIFAFJA { static constexpr ::std::uintptr_t rva = 0xBEDEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJBMIFAFJA"; using Fn = Fn_FCJBMIFAFJA; };
    ::UnityEngine::UI::Image* FCJBMIFAFJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_FCJBMIFAFJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_FCJBMIFAFJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMFNJNCJJFI = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_LMFNJNCJJFI { static constexpr ::std::uintptr_t rva = 0xBEDEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFNJNCJJFI"; using Fn = Fn_LMFNJNCJJFI; };
    ::UnityEngine::UI::Image* LMFNJNCJJFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_LMFNJNCJJFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_LMFNJNCJJFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKLNFGIOLBL = ::RPG::Client::SPProgress* (*)(void*, const ::MethodInfo*);
    struct Hook_EKLNFGIOLBL { static constexpr ::std::uintptr_t rva = 0xBEDEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKLNFGIOLBL"; using Fn = Fn_EKLNFGIOLBL; };
    ::RPG::Client::SPProgress* EKLNFGIOLBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_EKLNFGIOLBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SPProgress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_EKLNFGIOLBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xBEDEFB0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_PJKJKCDAHMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJKJKCDAHMM { static constexpr ::std::uintptr_t rva = 0xBEDFC60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "PJKJKCDAHMM"; using Fn = Fn_PJKJKCDAHMM; };
    ::System::Void PJKJKCDAHMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_PJKJKCDAHMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_PJKJKCDAHMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJKJKCDAHMM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_KOEIAOJLKHN = ::System::Void (*)(void*, ::RPG::Client::SPProgress*, ::System::Single, const ::MethodInfo*);
    struct Hook_KOEIAOJLKHN { static constexpr ::std::uintptr_t rva = 0xBEDFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEIAOJLKHN"; using Fn = Fn_KOEIAOJLKHN; };
    ::System::Void KOEIAOJLKHN(::RPG::Client::SPProgress* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_KOEIAOJLKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SPProgress*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_KOEIAOJLKHN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xBEDFEE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xBEDFF80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xBEDFFD0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_DJJPOBNAMNH = ::System::Void (*)(void*, ::RPG::GameCore::AbilityUltraInnerProgressChange*, const ::MethodInfo*);
    struct Hook_DJJPOBNAMNH { static constexpr ::std::uintptr_t rva = 0xBEE0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJPOBNAMNH"; using Fn = Fn_DJJPOBNAMNH; };
    ::System::Void DJJPOBNAMNH(::RPG::GameCore::AbilityUltraInnerProgressChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_DJJPOBNAMNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityUltraInnerProgressChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_DJJPOBNAMNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNKEMHHBFJO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KNKEMHHBFJO { static constexpr ::std::uintptr_t rva = 0xBEE0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKEMHHBFJO"; using Fn = Fn_KNKEMHHBFJO; };
    ::System::Void KNKEMHHBFJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_KNKEMHHBFJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_KNKEMHHBFJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xBEE0480u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xBEE0690u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEBKIEOBLPK_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEBKIEOBLPK_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEBKIEOBLPK) == 0xB0, "BEBKIEOBLPK size mismatch");
static_assert(offsetof(BEBKIEOBLPK, LODNFBEONKF) == 0x68, "BEBKIEOBLPK.LODNFBEONKF offset mismatch");
static_assert(offsetof(BEBKIEOBLPK, KAKEIDJDNHJ) == 0x70, "BEBKIEOBLPK.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(BEBKIEOBLPK, IFPFGDMAJCF) == 0x78, "BEBKIEOBLPK.IFPFGDMAJCF offset mismatch");
static_assert(offsetof(BEBKIEOBLPK, KMIJHEGMHDL) == 0x80, "BEBKIEOBLPK.KMIJHEGMHDL offset mismatch");
static_assert(offsetof(BEBKIEOBLPK, PGFKOHJEIII) == 0x88, "BEBKIEOBLPK.PGFKOHJEIII offset mismatch");
static_assert(offsetof(BEBKIEOBLPK, NAAODEIIMCI) == 0x90, "BEBKIEOBLPK.NAAODEIIMCI offset mismatch");
static_assert(offsetof(BEBKIEOBLPK, JDPPBAGBACJ) == 0x98, "BEBKIEOBLPK.JDPPBAGBACJ offset mismatch");
static_assert(offsetof(BEBKIEOBLPK, AKAOPCFABIJ) == 0xA0, "BEBKIEOBLPK.AKAOPCFABIJ offset mismatch");
static_assert(offsetof(BEBKIEOBLPK, MAOLDDGOHKO) == 0xA8, "BEBKIEOBLPK.MAOLDDGOHKO offset mismatch");
UNITYSDK_DIAG_POP
