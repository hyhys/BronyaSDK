#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarType.h"

#define FFHFKMBCACN_CTOR_OFFSET UNITYSDK_OFFSET(0x171845B0)
#define FFHFKMBCACN_ONBIND_OFFSET UNITYSDK_OFFSET(0x17183520)
#define FFHFKMBCACN_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x17183560)
#define FFHFKMBCACN_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x171836E0)
#define FFHFKMBCACN_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x17183780)
#define FFHFKMBCACN_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x17183850)
#define FFHFKMBCACN_MIIHAJHPKAF_OFFSET UNITYSDK_OFFSET(0x17183A00)
#define FFHFKMBCACN_AHMLHFNPFGJ_OFFSET UNITYSDK_OFFSET(0x17183B80)
#define FFHFKMBCACN_ONRETURN_OFFSET UNITYSDK_OFFSET(0x17183E80)
#define FFHFKMBCACN_KMBAFKAEANH_OFFSET UNITYSDK_OFFSET(0x17183F50)
#define FFHFKMBCACN_LEPOBJANNPE_OFFSET UNITYSDK_OFFSET(0x17183FF0)
#define FFHFKMBCACN_AOPNBHGEHKC_OFFSET UNITYSDK_OFFSET(0x17183B00)
#define FFHFKMBCACN_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0x17183BF0)
#define FFHFKMBCACN_CLLFOCIDGMP_OFFSET UNITYSDK_OFFSET(0x171840D0)
#define FFHFKMBCACN_OIOHMAOHHDP_OFFSET UNITYSDK_OFFSET(0x171838A0)
#define FFHFKMBCACN_EHDAJJMPAPB_OFFSET UNITYSDK_OFFSET(0x171841F0)
#define FFHFKMBCACN_CKAKLDIKNDH_OFFSET UNITYSDK_OFFSET(0x171842E0)
#define FFHFKMBCACN_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x171843A0)
#define FFHFKMBCACN_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x171844C0)

namespace offsets {
struct FFHFKMBCACN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75014u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNOHDMKFCNK = 0x68u;
    static constexpr ::std::size_t kField_OJEDBKMMLAI = 0x70u;
    static constexpr ::std::size_t kField_HEBFHCBPMFI = 0x78u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x80u;
    static constexpr ::std::size_t kField_PDBOCADIGHO = 0x88u;
    static constexpr ::std::size_t kField_MBCDGGEGPFA = 0x90u;
    static constexpr ::std::size_t kField_GMEOOPGDMFJ = 0x94u;
    static constexpr ::std::size_t kField_HAKHCANCCKK = 0x95u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171845B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x17183520u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x17183560u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x171836E0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x17183780u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x17183850u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_MIIHAJHPKAF = 0x17183A00u;
    static constexpr ::std::uintptr_t kRva_AHMLHFNPFGJ = 0x17183B80u;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x17183E80u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_KMBAFKAEANH = 0x17183F50u;
    static constexpr ::std::uintptr_t kRva_LEPOBJANNPE = 0x17183FF0u;
    static constexpr ::std::uintptr_t kRva_AOPNBHGEHKC = 0x17183B00u;
    static constexpr ::std::uintptr_t kRva_LEHJAPMONNN = 0x17183BF0u;
    static constexpr ::std::uintptr_t kRva_CLLFOCIDGMP = 0x171840D0u;
    static constexpr ::std::uintptr_t kRva_OIOHMAOHHDP = 0x171838A0u;
    static constexpr ::std::uintptr_t kRva_EHDAJJMPAPB = 0x171841F0u;
    static constexpr ::std::uintptr_t kRva_CKAKLDIKNDH = 0x171842E0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x171843A0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x171844C0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFHFKMBCACN_TypeDefinitionIndex = 75014u;
#pragma pack(push, 1)
class FFHFKMBCACN : public ::FMPCODLIOLG {
public:
    ::HNLOPNDDJNA* HNOHDMKFCNK; // 0x68
    ::KCMGAIFFBPL* OJEDBKMMLAI; // 0x70
    ::GPMFOHDCMFF* HEBFHCBPMFI; // 0x78
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x80
    ::System::String* PDBOCADIGHO; // 0x88
    ::RPG::GameCore::MonsterEnergyBarType MBCDGGEGPFA; // 0x90
    ::System::Boolean GMEOOPGDMFJ; // 0x94
    ::System::Boolean HAKHCANCCKK; // 0x95
    ::std::uint8_t _tail_pad_0x96[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171845B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x17183520u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x17183560u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x171836E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x17183780u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x17183850u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MIIHAJHPKAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIIHAJHPKAF { static constexpr ::std::uintptr_t rva = 0x17183A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIHAJHPKAF"; using Fn = Fn_MIIHAJHPKAF; };
    ::System::Void MIIHAJHPKAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_MIIHAJHPKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_MIIHAJHPKAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHMLHFNPFGJ = ::KCMGAIFFBPL* (*)(void*, const ::MethodInfo*);
    struct Hook_AHMLHFNPFGJ { static constexpr ::std::uintptr_t rva = 0x17183B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMLHFNPFGJ"; using Fn = Fn_AHMLHFNPFGJ; };
    ::KCMGAIFFBPL* AHMLHFNPFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_AHMLHFNPFGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCMGAIFFBPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_AHMLHFNPFGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x17183E80u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_KMBAFKAEANH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMBAFKAEANH { static constexpr ::std::uintptr_t rva = 0x17183F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMBAFKAEANH"; using Fn = Fn_KMBAFKAEANH; };
    ::System::Void KMBAFKAEANH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_KMBAFKAEANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_KMBAFKAEANH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEPOBJANNPE = ::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*);
    struct Hook_LEPOBJANNPE { static constexpr ::std::uintptr_t rva = 0x17183FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPOBJANNPE"; using Fn = Fn_LEPOBJANNPE; };
    ::System::Void LEPOBJANNPE(::EIIJNHOOCOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_LEPOBJANNPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIIJNHOOCOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_LEPOBJANNPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOPNBHGEHKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOPNBHGEHKC { static constexpr ::std::uintptr_t rva = 0x17183B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPNBHGEHKC"; using Fn = Fn_AOPNBHGEHKC; };
    ::System::Void AOPNBHGEHKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_AOPNBHGEHKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_AOPNBHGEHKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHJAPMONNN = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_LEHJAPMONNN { static constexpr ::std::uintptr_t rva = 0x17183BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHJAPMONNN"; using Fn = Fn_LEHJAPMONNN; };
    ::System::Void LEHJAPMONNN(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_LEHJAPMONNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_LEHJAPMONNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLLFOCIDGMP = ::System::String* (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_CLLFOCIDGMP { static constexpr ::std::uintptr_t rva = 0x171840D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLFOCIDGMP"; using Fn = Fn_CLLFOCIDGMP; };
    ::System::String* CLLFOCIDGMP(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_CLLFOCIDGMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_CLLFOCIDGMP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIOHMAOHHDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIOHMAOHHDP { static constexpr ::std::uintptr_t rva = 0x171838A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIOHMAOHHDP"; using Fn = Fn_OIOHMAOHHDP; };
    ::System::Void OIOHMAOHHDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_OIOHMAOHHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_OIOHMAOHHDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EHDAJJMPAPB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EHDAJJMPAPB { static constexpr ::std::uintptr_t rva = 0x171841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDAJJMPAPB"; using Fn = Fn_EHDAJJMPAPB; };
    ::System::Void EHDAJJMPAPB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_EHDAJJMPAPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_EHDAJJMPAPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKAKLDIKNDH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKAKLDIKNDH { static constexpr ::std::uintptr_t rva = 0x171842E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKAKLDIKNDH"; using Fn = Fn_CKAKLDIKNDH; };
    ::System::Void CKAKLDIKNDH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_CKAKLDIKNDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_CKAKLDIKNDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x171843A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x171844C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFKMBCACN_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFKMBCACN_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFHFKMBCACN) == 0x98, "FFHFKMBCACN size mismatch");
static_assert(offsetof(FFHFKMBCACN, HNOHDMKFCNK) == 0x68, "FFHFKMBCACN.HNOHDMKFCNK offset mismatch");
static_assert(offsetof(FFHFKMBCACN, OJEDBKMMLAI) == 0x70, "FFHFKMBCACN.OJEDBKMMLAI offset mismatch");
static_assert(offsetof(FFHFKMBCACN, HEBFHCBPMFI) == 0x78, "FFHFKMBCACN.HEBFHCBPMFI offset mismatch");
static_assert(offsetof(FFHFKMBCACN, KAKEIDJDNHJ) == 0x80, "FFHFKMBCACN.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(FFHFKMBCACN, PDBOCADIGHO) == 0x88, "FFHFKMBCACN.PDBOCADIGHO offset mismatch");
static_assert(offsetof(FFHFKMBCACN, MBCDGGEGPFA) == 0x90, "FFHFKMBCACN.MBCDGGEGPFA offset mismatch");
static_assert(offsetof(FFHFKMBCACN, GMEOOPGDMFJ) == 0x94, "FFHFKMBCACN.GMEOOPGDMFJ offset mismatch");
static_assert(offsetof(FFHFKMBCACN, HAKHCANCCKK) == 0x95, "FFHFKMBCACN.HAKHCANCCKK offset mismatch");
UNITYSDK_DIAG_POP
