#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NHFNMFHEBKH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC47CC0)
#define NHFNMFHEBKH_ONBIND_OFFSET UNITYSDK_OFFSET(0xCC462B0)
#define NHFNMFHEBKH_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xCC46710)
#define NHFNMFHEBKH_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xCC46720)
#define NHFNMFHEBKH_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xCC46730)
#define NHFNMFHEBKH_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xCC46770)
#define NHFNMFHEBKH_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCC46930)
#define NHFNMFHEBKH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCC46AA0)
#define NHFNMFHEBKH_MAMNNIIMDIH_OFFSET UNITYSDK_OFFSET(0xCC46F80)
#define NHFNMFHEBKH_AMMHPHJEMLL_OFFSET UNITYSDK_OFFSET(0xCC47330)
#define NHFNMFHEBKH_FKEBMDNHDFK_OFFSET UNITYSDK_OFFSET(0xCC47500)
#define NHFNMFHEBKH_IAHKKGHGJFN_OFFSET UNITYSDK_OFFSET(0xCC475C0)
#define NHFNMFHEBKH_CBNFLHHBDDJ_OFFSET UNITYSDK_OFFSET(0xCC46C50)
#define NHFNMFHEBKH_NCDLBFHOBEB_OFFSET UNITYSDK_OFFSET(0xCC47750)
#define NHFNMFHEBKH_NGFENEOEDBC_OFFSET UNITYSDK_OFFSET(0xCC47840)
#define NHFNMFHEBKH_IPCBFOGOKKG_OFFSET UNITYSDK_OFFSET(0xCC47930)
#define NHFNMFHEBKH_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCC479E0)
#define NHFNMFHEBKH_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCC47B60)

namespace offsets {
struct NHFNMFHEBKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74574u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHGOGOOHGCK = 0x68u;
    static constexpr ::std::size_t kField_NMMAJIDOFHE = 0x70u;
    static constexpr ::std::size_t kField_AFABAFFOLGO = 0x78u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x80u;
    static constexpr ::std::size_t kField_HNMPOPNPDDB = 0x88u;
    static constexpr ::std::size_t kField_NBPLHLICCNN = 0x90u;
    static constexpr ::std::size_t kField_FALGNEHEONL = 0x98u;
    static constexpr ::std::size_t kField_HCPKJEKHAPF = 0xA0u;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0xA8u;
    static constexpr ::std::size_t kField_KBJDOEDBFDC = 0xB0u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_DGNAHHHKGKD = 0xBCu;
    static constexpr ::std::size_t kField_LKGLNFBMHOG = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC47CC0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCC462B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xCC46710u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xCC46720u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xCC46730u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xCC46770u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xCC46930u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCC46AA0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_MAMNNIIMDIH = 0xCC46F80u;
    static constexpr ::std::uintptr_t kRva_AMMHPHJEMLL = 0xCC47330u;
    static constexpr ::std::uintptr_t kRva_FKEBMDNHDFK = 0xCC47500u;
    static constexpr ::std::uintptr_t kRva_IAHKKGHGJFN = 0xCC475C0u;
    static constexpr ::std::uintptr_t kRva_CBNFLHHBDDJ = 0xCC46C50u;
    static constexpr ::std::uintptr_t kRva_NCDLBFHOBEB = 0xCC47750u;
    static constexpr ::std::uintptr_t kRva_NGFENEOEDBC = 0xCC47840u;
    static constexpr ::std::uintptr_t kRva_IPCBFOGOKKG = 0xCC47930u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCC479E0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCC47B60u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHFNMFHEBKH_TypeDefinitionIndex = 74574u;
#pragma pack(push, 1)
class NHFNMFHEBKH : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Button* OHGOGOOHGCK; // 0x68
    ::UnityEngine::UI::Image* NMMAJIDOFHE; // 0x70
    ::RPG::Client::LocalizedText* AFABAFFOLGO; // 0x78
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x80
    ::UnityEngine::UI::Button* HNMPOPNPDDB; // 0x88
    ::Il2CppArray<::System::String*>* NBPLHLICCNN; // 0x90
    ::UnityEngine::UI::Image* FALGNEHEONL; // 0x98
    ::RPG::Client::LocalizedText* HCPKJEKHAPF; // 0xA0
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0xA8
    ::UnityEngine::UI::Image* KBJDOEDBFDC; // 0xB0
    ::System::Int32 m_Index_k_u_BackingField; // 0xB8
    ::System::Int32 DGNAHHHKGKD; // 0xBC
    ::System::UInt32 LKGLNFBMHOG; // 0xC0
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC47CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCC462B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xCC46710u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xCC46720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xCC46730u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xCC46770u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xCC46930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCC46AA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MAMNNIIMDIH = ::System::Void (*)(void*, ::NOFHJIPIHCE*, const ::MethodInfo*);
    struct Hook_MAMNNIIMDIH { static constexpr ::std::uintptr_t rva = 0xCC46F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMNNIIMDIH"; using Fn = Fn_MAMNNIIMDIH; };
    ::System::Void MAMNNIIMDIH(::NOFHJIPIHCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_MAMNNIIMDIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOFHJIPIHCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_MAMNNIIMDIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMMHPHJEMLL = ::System::Void (*)(void*, ::APKDMEEAPKJ*, const ::MethodInfo*);
    struct Hook_AMMHPHJEMLL { static constexpr ::std::uintptr_t rva = 0xCC47330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMMHPHJEMLL"; using Fn = Fn_AMMHPHJEMLL; };
    ::System::Void AMMHPHJEMLL(::APKDMEEAPKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_AMMHPHJEMLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APKDMEEAPKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_AMMHPHJEMLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKEBMDNHDFK = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FKEBMDNHDFK { static constexpr ::std::uintptr_t rva = 0xCC47500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEBMDNHDFK"; using Fn = Fn_FKEBMDNHDFK; };
    ::System::Void FKEBMDNHDFK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_FKEBMDNHDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_FKEBMDNHDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAHKKGHGJFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IAHKKGHGJFN { static constexpr ::std::uintptr_t rva = 0xCC475C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAHKKGHGJFN"; using Fn = Fn_IAHKKGHGJFN; };
    ::System::Void IAHKKGHGJFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_IAHKKGHGJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_IAHKKGHGJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBNFLHHBDDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBNFLHHBDDJ { static constexpr ::std::uintptr_t rva = 0xCC46C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBNFLHHBDDJ"; using Fn = Fn_CBNFLHHBDDJ; };
    ::System::Void CBNFLHHBDDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_CBNFLHHBDDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_CBNFLHHBDDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCDLBFHOBEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NCDLBFHOBEB { static constexpr ::std::uintptr_t rva = 0xCC47750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDLBFHOBEB"; using Fn = Fn_NCDLBFHOBEB; };
    ::System::Void NCDLBFHOBEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_NCDLBFHOBEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_NCDLBFHOBEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGFENEOEDBC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGFENEOEDBC { static constexpr ::std::uintptr_t rva = 0xCC47840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGFENEOEDBC"; using Fn = Fn_NGFENEOEDBC; };
    ::System::Void NGFENEOEDBC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_NGFENEOEDBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_NGFENEOEDBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPCBFOGOKKG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPCBFOGOKKG { static constexpr ::std::uintptr_t rva = 0xCC47930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPCBFOGOKKG"; using Fn = Fn_IPCBFOGOKKG; };
    ::System::Void IPCBFOGOKKG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_IPCBFOGOKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_IPCBFOGOKKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCC479E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCC47B60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHFNMFHEBKH_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHFNMFHEBKH_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHFNMFHEBKH) == 0xC8, "NHFNMFHEBKH size mismatch");
static_assert(offsetof(NHFNMFHEBKH, OHGOGOOHGCK) == 0x68, "NHFNMFHEBKH.OHGOGOOHGCK offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, NMMAJIDOFHE) == 0x70, "NHFNMFHEBKH.NMMAJIDOFHE offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, AFABAFFOLGO) == 0x78, "NHFNMFHEBKH.AFABAFFOLGO offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, GEAHNEAGEBG) == 0x80, "NHFNMFHEBKH.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, HNMPOPNPDDB) == 0x88, "NHFNMFHEBKH.HNMPOPNPDDB offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, NBPLHLICCNN) == 0x90, "NHFNMFHEBKH.NBPLHLICCNN offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, FALGNEHEONL) == 0x98, "NHFNMFHEBKH.FALGNEHEONL offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, HCPKJEKHAPF) == 0xA0, "NHFNMFHEBKH.HCPKJEKHAPF offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, JPHOOFFIAAH) == 0xA8, "NHFNMFHEBKH.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, KBJDOEDBFDC) == 0xB0, "NHFNMFHEBKH.KBJDOEDBFDC offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, m_Index_k_u_BackingField) == 0xB8, "NHFNMFHEBKH.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, DGNAHHHKGKD) == 0xBC, "NHFNMFHEBKH.DGNAHHHKGKD offset mismatch");
static_assert(offsetof(NHFNMFHEBKH, LKGLNFBMHOG) == 0xC0, "NHFNMFHEBKH.LKGLNFBMHOG offset mismatch");
UNITYSDK_DIAG_POP
