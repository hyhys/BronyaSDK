#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define AFPCDLDMKOI_CTOR_OFFSET UNITYSDK_OFFSET(0xDAC0A10)
#define AFPCDLDMKOI_ONBIND_OFFSET UNITYSDK_OFFSET(0xDABED30)
#define AFPCDLDMKOI_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDABF300)
#define AFPCDLDMKOI_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xDABF310)
#define AFPCDLDMKOI_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xDABF320)
#define AFPCDLDMKOI_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xDABF360)
#define AFPCDLDMKOI_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xDABF750)
#define AFPCDLDMKOI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDABFA00)
#define AFPCDLDMKOI_BOPFKBCADKK_OFFSET UNITYSDK_OFFSET(0xDAC01A0)
#define AFPCDLDMKOI_CHCNGLCLMCN_OFFSET UNITYSDK_OFFSET(0xDAC0200)
#define AFPCDLDMKOI_KCMMFFGLFOM_OFFSET UNITYSDK_OFFSET(0xDABFA80)
#define AFPCDLDMKOI_MLBLJINNNBM_OFFSET UNITYSDK_OFFSET(0xDAC0270)
#define AFPCDLDMKOI_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xDABFFA0)
#define AFPCDLDMKOI_CONCIMLFDDN_OFFSET UNITYSDK_OFFSET(0xDAC0390)
#define AFPCDLDMKOI_LMLLFHNOLPC_OFFSET UNITYSDK_OFFSET(0xDAC0710)
#define AFPCDLDMKOI_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xDAC0850)
#define AFPCDLDMKOI_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xDAC0940)

namespace offsets {
struct AFPCDLDMKOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74572u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOODINOFCLL = 0x68u;
    static constexpr ::std::size_t kField_HFOPBPJKDAB = 0x70u;
    static constexpr ::std::size_t kField_IPHMEPEMCAC = 0x78u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x80u;
    static constexpr ::std::size_t kField_MEFMPOBILBM = 0x88u;
    static constexpr ::std::size_t kField_DJOPAHMNEEL = 0x90u;
    static constexpr ::std::size_t kField_LMLEDHGLPLN = 0x98u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0xA0u;
    static constexpr ::std::size_t kField_FKNBPKADNPA = 0xA8u;
    static constexpr ::std::size_t kField_JCAIOHNIFMK = 0xB0u;
    static constexpr ::std::size_t kField_JFMBJONOGLA = 0xB4u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAC0A10u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xDABED30u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDABF300u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xDABF310u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0xDABF320u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xDABF360u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xDABF750u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xDABFA00u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_BOPFKBCADKK = 0xDAC01A0u;
    static constexpr ::std::uintptr_t kRva_CHCNGLCLMCN = 0xDAC0200u;
    static constexpr ::std::uintptr_t kRva_KCMMFFGLFOM = 0xDABFA80u;
    static constexpr ::std::uintptr_t kRva_MLBLJINNNBM = 0xDAC0270u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xDABFFA0u;
    static constexpr ::std::uintptr_t kRva_CONCIMLFDDN = 0xDAC0390u;
    static constexpr ::std::uintptr_t kRva_LMLLFHNOLPC = 0xDAC0710u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xDAC0850u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xDAC0940u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFPCDLDMKOI_TypeDefinitionIndex = 74572u;
#pragma pack(push, 1)
class AFPCDLDMKOI : public ::FMPCODLIOLG {
public:
    ::RPG::Client::AnimatorButton* JOODINOFCLL; // 0x68
    ::Il2CppArray<::UnityEngine::UI::Image*>* HFOPBPJKDAB; // 0x70
    ::Il2CppArray<::RPG::Client::AnimatorButton*>* IPHMEPEMCAC; // 0x78
    ::MGFFCMONLJG* IGHAHBNLIJA; // 0x80
    ::Il2CppArray<::RPG::Client::UIStateCtrl*>* MEFMPOBILBM; // 0x88
    ::Il2CppArray<::UnityEngine::RectTransform*>* DJOPAHMNEEL; // 0x90
    ::UnityEngine::UI::Slider* LMLEDHGLPLN; // 0x98
    ::RPG::Client::AnimatorButton* KJIOINOOIHP; // 0xA0
    ::KKCDPIJCADB* FKNBPKADNPA; // 0xA8
    ::System::Boolean JCAIOHNIFMK; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::UInt32 JFMBJONOGLA; // 0xB4
    ::System::Int32 m_Index_k_u_BackingField; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAC0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xDABED30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDABF300u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xDABF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0xDABF320u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xDABF360u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xDABF750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xDABFA00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BOPFKBCADKK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BOPFKBCADKK { static constexpr ::std::uintptr_t rva = 0xDAC01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOPFKBCADKK"; using Fn = Fn_BOPFKBCADKK; };
    ::System::Void BOPFKBCADKK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_BOPFKBCADKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_BOPFKBCADKK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCNGLCLMCN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CHCNGLCLMCN { static constexpr ::std::uintptr_t rva = 0xDAC0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCNGLCLMCN"; using Fn = Fn_CHCNGLCLMCN; };
    ::System::Void CHCNGLCLMCN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_CHCNGLCLMCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_CHCNGLCLMCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCMMFFGLFOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCMMFFGLFOM { static constexpr ::std::uintptr_t rva = 0xDABFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMMFFGLFOM"; using Fn = Fn_KCMMFFGLFOM; };
    ::System::Void KCMMFFGLFOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_KCMMFFGLFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_KCMMFFGLFOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLBLJINNNBM = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_MLBLJINNNBM { static constexpr ::std::uintptr_t rva = 0xDAC0270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLBLJINNNBM"; using Fn = Fn_MLBLJINNNBM; };
    ::System::Void MLBLJINNNBM(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_MLBLJINNNBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_MLBLJINNNBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xDABFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CONCIMLFDDN = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CONCIMLFDDN { static constexpr ::std::uintptr_t rva = 0xDAC0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CONCIMLFDDN"; using Fn = Fn_CONCIMLFDDN; };
    ::System::Void CONCIMLFDDN(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_CONCIMLFDDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_CONCIMLFDDN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMLLFHNOLPC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMLLFHNOLPC { static constexpr ::std::uintptr_t rva = 0xDAC0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLLFHNOLPC"; using Fn = Fn_LMLLFHNOLPC; };
    ::System::Void LMLLFHNOLPC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_LMLLFHNOLPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_LMLLFHNOLPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xDAC0850u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xDAC0940u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFPCDLDMKOI_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFPCDLDMKOI_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFPCDLDMKOI) == 0xC0, "AFPCDLDMKOI size mismatch");
static_assert(offsetof(AFPCDLDMKOI, JOODINOFCLL) == 0x68, "AFPCDLDMKOI.JOODINOFCLL offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, HFOPBPJKDAB) == 0x70, "AFPCDLDMKOI.HFOPBPJKDAB offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, IPHMEPEMCAC) == 0x78, "AFPCDLDMKOI.IPHMEPEMCAC offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, IGHAHBNLIJA) == 0x80, "AFPCDLDMKOI.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, MEFMPOBILBM) == 0x88, "AFPCDLDMKOI.MEFMPOBILBM offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, DJOPAHMNEEL) == 0x90, "AFPCDLDMKOI.DJOPAHMNEEL offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, LMLEDHGLPLN) == 0x98, "AFPCDLDMKOI.LMLEDHGLPLN offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, KJIOINOOIHP) == 0xA0, "AFPCDLDMKOI.KJIOINOOIHP offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, FKNBPKADNPA) == 0xA8, "AFPCDLDMKOI.FKNBPKADNPA offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, JCAIOHNIFMK) == 0xB0, "AFPCDLDMKOI.JCAIOHNIFMK offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, JFMBJONOGLA) == 0xB4, "AFPCDLDMKOI.JFMBJONOGLA offset mismatch");
static_assert(offsetof(AFPCDLDMKOI, m_Index_k_u_BackingField) == 0xB8, "AFPCDLDMKOI.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
