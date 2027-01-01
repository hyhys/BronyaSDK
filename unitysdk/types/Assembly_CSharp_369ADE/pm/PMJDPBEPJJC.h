#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterEnergyBarType.h"

#define PMJDPBEPJJC_CTOR_OFFSET UNITYSDK_OFFSET(0xD47D440)
#define PMJDPBEPJJC_ONBIND_OFFSET UNITYSDK_OFFSET(0xD47C8C0)
#define PMJDPBEPJJC_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD47C900)
#define PMJDPBEPJJC_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xD47C9A0)
#define PMJDPBEPJJC_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD47CA70)
#define PMJDPBEPJJC_MIIHAJHPKAF_OFFSET UNITYSDK_OFFSET(0xD47CBE0)
#define PMJDPBEPJJC_ONRETURN_OFFSET UNITYSDK_OFFSET(0xD47D060)
#define PMJDPBEPJJC_KMBAFKAEANH_OFFSET UNITYSDK_OFFSET(0xD47D120)
#define PMJDPBEPJJC_LEHJAPMONNN_OFFSET UNITYSDK_OFFSET(0xD47CCF0)
#define PMJDPBEPJJC_OIOHMAOHHDP_OFFSET UNITYSDK_OFFSET(0xD47CAC0)
#define PMJDPBEPJJC_CKAKLDIKNDH_OFFSET UNITYSDK_OFFSET(0xD47D1C0)
#define PMJDPBEPJJC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD47D280)
#define PMJDPBEPJJC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD47D370)

namespace offsets {
struct PMJDPBEPJJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74925u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJEDBKMMLAI = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_HEBFHCBPMFI = 0x78u;
    static constexpr ::std::size_t kField_MBCDGGEGPFA = 0x80u;
    static constexpr ::std::size_t kField_HAKHCANCCKK = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD47D440u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD47C8C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD47C900u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xD47C9A0u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD47CA70u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_MIIHAJHPKAF = 0xD47CBE0u;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xD47D060u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_KMBAFKAEANH = 0xD47D120u;
    static constexpr ::std::uintptr_t kRva_LEHJAPMONNN = 0xD47CCF0u;
    static constexpr ::std::uintptr_t kRva_OIOHMAOHHDP = 0xD47CAC0u;
    static constexpr ::std::uintptr_t kRva_CKAKLDIKNDH = 0xD47D1C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xD47D280u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xD47D370u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMJDPBEPJJC_TypeDefinitionIndex = 74925u;
#pragma pack(push, 1)
class PMJDPBEPJJC : public ::FMPCODLIOLG {
public:
    ::KCMGAIFFBPL* OJEDBKMMLAI; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::GPMFOHDCMFF* HEBFHCBPMFI; // 0x78
    ::RPG::GameCore::MonsterEnergyBarType MBCDGGEGPFA; // 0x80
    ::System::Boolean HAKHCANCCKK; // 0x84
    ::std::uint8_t _tail_pad_0x85[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD47D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD47C8C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD47C900u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xD47C9A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD47CA70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MIIHAJHPKAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIIHAJHPKAF { static constexpr ::std::uintptr_t rva = 0xD47CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIHAJHPKAF"; using Fn = Fn_MIIHAJHPKAF; };
    ::System::Void MIIHAJHPKAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_MIIHAJHPKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_MIIHAJHPKAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xD47D060u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_KMBAFKAEANH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KMBAFKAEANH { static constexpr ::std::uintptr_t rva = 0xD47D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMBAFKAEANH"; using Fn = Fn_KMBAFKAEANH; };
    ::System::Void KMBAFKAEANH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_KMBAFKAEANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_KMBAFKAEANH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEHJAPMONNN = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_LEHJAPMONNN { static constexpr ::std::uintptr_t rva = 0xD47CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEHJAPMONNN"; using Fn = Fn_LEHJAPMONNN; };
    ::System::Void LEHJAPMONNN(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_LEHJAPMONNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_LEHJAPMONNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIOHMAOHHDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIOHMAOHHDP { static constexpr ::std::uintptr_t rva = 0xD47CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIOHMAOHHDP"; using Fn = Fn_OIOHMAOHHDP; };
    ::System::Void OIOHMAOHHDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_OIOHMAOHHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_OIOHMAOHHDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKAKLDIKNDH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKAKLDIKNDH { static constexpr ::std::uintptr_t rva = 0xD47D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKAKLDIKNDH"; using Fn = Fn_CKAKLDIKNDH; };
    ::System::Void CKAKLDIKNDH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_CKAKLDIKNDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_CKAKLDIKNDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xD47D280u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD47D370u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMJDPBEPJJC_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMJDPBEPJJC_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMJDPBEPJJC) == 0x88, "PMJDPBEPJJC size mismatch");
static_assert(offsetof(PMJDPBEPJJC, OJEDBKMMLAI) == 0x68, "PMJDPBEPJJC.OJEDBKMMLAI offset mismatch");
static_assert(offsetof(PMJDPBEPJJC, KAKEIDJDNHJ) == 0x70, "PMJDPBEPJJC.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(PMJDPBEPJJC, HEBFHCBPMFI) == 0x78, "PMJDPBEPJJC.HEBFHCBPMFI offset mismatch");
static_assert(offsetof(PMJDPBEPJJC, MBCDGGEGPFA) == 0x80, "PMJDPBEPJJC.MBCDGGEGPFA offset mismatch");
static_assert(offsetof(PMJDPBEPJJC, HAKHCANCCKK) == 0x84, "PMJDPBEPJJC.HAKHCANCCKK offset mismatch");
UNITYSDK_DIAG_POP
