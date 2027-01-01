#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define HOJPODMLIGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1789DC20)
#define HOJPODMLIGP_ONBIND_OFFSET UNITYSDK_OFFSET(0x1789D370)
#define HOJPODMLIGP_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1789D570)
#define HOJPODMLIGP_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1789D5C0)
#define HOJPODMLIGP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1789D630)
#define HOJPODMLIGP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x1789D730)
#define HOJPODMLIGP_BNCHHCGENKE_OFFSET UNITYSDK_OFFSET(0x1789D7C0)
#define HOJPODMLIGP_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1789D680)
#define HOJPODMLIGP_FAKNKOGENON_OFFSET UNITYSDK_OFFSET(0x1789D810)
#define HOJPODMLIGP_BOELMKAJPLD_OFFSET UNITYSDK_OFFSET(0x1789D510)
#define HOJPODMLIGP_FGMCBIMFDFD_OFFSET UNITYSDK_OFFSET(0x1789D990)
#define HOJPODMLIGP_EOFNEOKIHME_OFFSET UNITYSDK_OFFSET(0x1789D9F0)
#define HOJPODMLIGP_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1789DAB0)
#define HOJPODMLIGP_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1789DB80)

namespace offsets {
struct HOJPODMLIGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75409u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBIDDFDIPFC = 0x68u;
    static constexpr ::std::size_t kField_EDEGPOOIBKM = 0x70u;
    static constexpr ::std::size_t kField_LPFEAPPIHOH = 0x78u;
    static constexpr ::std::size_t kField_HKCKNFHJABP = 0x80u;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1789DC20u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1789D370u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x1789D570u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1789D5C0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1789D630u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x1789D730u;
    static constexpr ::std::uintptr_t kRva_BNCHHCGENKE = 0x1789D7C0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1789D680u;
    static constexpr ::std::uintptr_t kRva_FAKNKOGENON = 0x1789D810u;
    static constexpr ::std::uintptr_t kRva_BOELMKAJPLD = 0x1789D510u;
    static constexpr ::std::uintptr_t kRva_FGMCBIMFDFD = 0x1789D990u;
    static constexpr ::std::uintptr_t kRva_EOFNEOKIHME = 0x1789D9F0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1789DAB0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1789DB80u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOJPODMLIGP_TypeDefinitionIndex = 75409u;
#pragma pack(push, 1)
class HOJPODMLIGP : public ::FMPCODLIOLG {
public:
    ::GAEFEBMGIPF* CBIDDFDIPFC; // 0x68
    ::GMKKKHJMOCE* EDEGPOOIBKM; // 0x70
    ::MHEFMBEPJOJ* LPFEAPPIHOH; // 0x78
    ::GAEFEBMGIPF* HKCKNFHJABP; // 0x80
    ::FBEONBAOLAA* APPIHABBCGK; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1789DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1789D370u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x1789D570u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1789D5C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1789D630u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x1789D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNCHHCGENKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNCHHCGENKE { static constexpr ::std::uintptr_t rva = 0x1789D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCHHCGENKE"; using Fn = Fn_BNCHHCGENKE; };
    ::System::Void BNCHHCGENKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_BNCHHCGENKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_BNCHHCGENKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1789D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAKNKOGENON = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAKNKOGENON { static constexpr ::std::uintptr_t rva = 0x1789D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKNKOGENON"; using Fn = Fn_FAKNKOGENON; };
    ::System::Int32 FAKNKOGENON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_FAKNKOGENON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_FAKNKOGENON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BOELMKAJPLD = ::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*);
    struct Hook_BOELMKAJPLD { static constexpr ::std::uintptr_t rva = 0x1789D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOELMKAJPLD"; using Fn = Fn_BOELMKAJPLD; };
    ::IKBAMHGDEJC* BOELMKAJPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_BOELMKAJPLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_BOELMKAJPLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGMCBIMFDFD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FGMCBIMFDFD { static constexpr ::std::uintptr_t rva = 0x1789D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGMCBIMFDFD"; using Fn = Fn_FGMCBIMFDFD; };
    ::System::Int32 FGMCBIMFDFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_FGMCBIMFDFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_FGMCBIMFDFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOFNEOKIHME = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EOFNEOKIHME { static constexpr ::std::uintptr_t rva = 0x1789D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFNEOKIHME"; using Fn = Fn_EOFNEOKIHME; };
    ::System::Void EOFNEOKIHME(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_EOFNEOKIHME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_EOFNEOKIHME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1789DAB0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1789DB80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOJPODMLIGP_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOJPODMLIGP_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOJPODMLIGP) == 0x90, "HOJPODMLIGP size mismatch");
static_assert(offsetof(HOJPODMLIGP, CBIDDFDIPFC) == 0x68, "HOJPODMLIGP.CBIDDFDIPFC offset mismatch");
static_assert(offsetof(HOJPODMLIGP, EDEGPOOIBKM) == 0x70, "HOJPODMLIGP.EDEGPOOIBKM offset mismatch");
static_assert(offsetof(HOJPODMLIGP, LPFEAPPIHOH) == 0x78, "HOJPODMLIGP.LPFEAPPIHOH offset mismatch");
static_assert(offsetof(HOJPODMLIGP, HKCKNFHJABP) == 0x80, "HOJPODMLIGP.HKCKNFHJABP offset mismatch");
static_assert(offsetof(HOJPODMLIGP, APPIHABBCGK) == 0x88, "HOJPODMLIGP.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
