#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define CNIBMPJMNGF_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF7630)
#define CNIBMPJMNGF_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xEFF70A0)
#define CNIBMPJMNGF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xEFF7210)
#define CNIBMPJMNGF_PLLAAIFHBLG_OFFSET UNITYSDK_OFFSET(0xEFF7300)
#define CNIBMPJMNGF_HBEGAAOJOMK_OFFSET UNITYSDK_OFFSET(0xEFF7370)
#define CNIBMPJMNGF_NDGDDMIPGKM_OFFSET UNITYSDK_OFFSET(0xEFF7260)
#define CNIBMPJMNGF_PLGEGHCLHHI_OFFSET UNITYSDK_OFFSET(0xEFF73C0)
#define CNIBMPJMNGF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xEFF74C0)
#define CNIBMPJMNGF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xEFF7590)

namespace offsets {
struct CNIBMPJMNGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75329u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x68u;
    static constexpr ::std::size_t kField_BJENMMLEOEC = 0x70u;
    static constexpr ::std::size_t kField_LBOKAKKCMBD = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF7630u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xEFF70A0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xEFF7210u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_PLLAAIFHBLG = 0xEFF7300u;
    static constexpr int kSlot_PLLAAIFHBLG = 23;
    static constexpr ::std::uintptr_t kRva_HBEGAAOJOMK = 0xEFF7370u;
    static constexpr ::std::uintptr_t kRva_NDGDDMIPGKM = 0xEFF7260u;
    static constexpr ::std::uintptr_t kRva_PLGEGHCLHHI = 0xEFF73C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xEFF74C0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xEFF7590u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNIBMPJMNGF_TypeDefinitionIndex = 75329u;
#pragma pack(push, 1)
class CNIBMPJMNGF : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x68
    ::Il2CppObject* BJENMMLEOEC; // 0x70
    ::IEHGPFIGKOB* LBOKAKKCMBD; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xEFF70A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xEFF7210u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PLLAAIFHBLG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLLAAIFHBLG { static constexpr ::std::uintptr_t rva = 0xEFF7300u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PLLAAIFHBLG"; using Fn = Fn_PLLAAIFHBLG; };
    ::System::Void PLLAAIFHBLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_PLLAAIFHBLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_PLLAAIFHBLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PLLAAIFHBLG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_HBEGAAOJOMK = ::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*);
    struct Hook_HBEGAAOJOMK { static constexpr ::std::uintptr_t rva = 0xEFF7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBEGAAOJOMK"; using Fn = Fn_HBEGAAOJOMK; };
    ::System::Void HBEGAAOJOMK(::BBDFGMBNDGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_HBEGAAOJOMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_HBEGAAOJOMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDGDDMIPGKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDGDDMIPGKM { static constexpr ::std::uintptr_t rva = 0xEFF7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGDDMIPGKM"; using Fn = Fn_NDGDDMIPGKM; };
    ::System::Void NDGDDMIPGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_NDGDDMIPGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_NDGDDMIPGKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGEGHCLHHI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLGEGHCLHHI { static constexpr ::std::uintptr_t rva = 0xEFF73C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGEGHCLHHI"; using Fn = Fn_PLGEGHCLHHI; };
    ::System::Void PLGEGHCLHHI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_PLGEGHCLHHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_PLGEGHCLHHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xEFF74C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xEFF7590u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNIBMPJMNGF_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNIBMPJMNGF_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNIBMPJMNGF) == 0x80, "CNIBMPJMNGF size mismatch");
static_assert(offsetof(CNIBMPJMNGF, GEAHNEAGEBG) == 0x68, "CNIBMPJMNGF.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(CNIBMPJMNGF, BJENMMLEOEC) == 0x70, "CNIBMPJMNGF.BJENMMLEOEC offset mismatch");
static_assert(offsetof(CNIBMPJMNGF, LBOKAKKCMBD) == 0x78, "CNIBMPJMNGF.LBOKAKKCMBD offset mismatch");
UNITYSDK_DIAG_POP
