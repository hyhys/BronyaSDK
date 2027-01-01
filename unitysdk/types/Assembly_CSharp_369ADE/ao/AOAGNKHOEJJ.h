#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define AOAGNKHOEJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1738CF00)
#define AOAGNKHOEJJ_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x1738C530)
#define AOAGNKHOEJJ_ONBIND_OFFSET UNITYSDK_OFFSET(0x1738C590)
#define AOAGNKHOEJJ_FKMDEFDJPAI_OFFSET UNITYSDK_OFFSET(0x1738C5D0)
#define AOAGNKHOEJJ_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0x1738C620)
#define AOAGNKHOEJJ_LCFNCHEHDNC_OFFSET UNITYSDK_OFFSET(0x1738C7D0)
#define AOAGNKHOEJJ_ELKJMAHMMPG_OFFSET UNITYSDK_OFFSET(0x1738C670)
#define AOAGNKHOEJJ_AGIJFEPDKMM_OFFSET UNITYSDK_OFFSET(0x1738C900)
#define AOAGNKHOEJJ_NLEKGFJGGCI_OFFSET UNITYSDK_OFFSET(0x1738CA30)
#define AOAGNKHOEJJ_KABMIIPEOBB_OFFSET UNITYSDK_OFFSET(0x1738CB10)
#define AOAGNKHOEJJ_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1738CB60)
#define AOAGNKHOEJJ_KCJPBICKMIA_OFFSET UNITYSDK_OFFSET(0x1738CB70)
#define AOAGNKHOEJJ_FJEEHFBCCLH_OFFSET UNITYSDK_OFFSET(0x1738CC30)
#define AOAGNKHOEJJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1738CCF0)
#define AOAGNKHOEJJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1738CE10)

namespace offsets {
struct AOAGNKHOEJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74612u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKMLFIPPEML = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_JIOMPAPFCMJ = 0x78u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738CF00u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x1738C530u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1738C590u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_FKMDEFDJPAI = 0x1738C5D0u;
    static constexpr int kSlot_FKMDEFDJPAI = 25;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0x1738C620u;
    static constexpr int kSlot_CAJFDDIBPMI = 26;
    static constexpr ::std::uintptr_t kRva_LCFNCHEHDNC = 0x1738C7D0u;
    static constexpr int kSlot_LCFNCHEHDNC = 24;
    static constexpr ::std::uintptr_t kRva_ELKJMAHMMPG = 0x1738C670u;
    static constexpr ::std::uintptr_t kRva_AGIJFEPDKMM = 0x1738C900u;
    static constexpr ::std::uintptr_t kRva_NLEKGFJGGCI = 0x1738CA30u;
    static constexpr ::std::uintptr_t kRva_KABMIIPEOBB = 0x1738CB10u;
    static constexpr int kSlot_KABMIIPEOBB = 23;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x1738CB60u;
    static constexpr int kSlot_get_Priority = 27;
    static constexpr ::std::uintptr_t kRva_KCJPBICKMIA = 0x1738CB70u;
    static constexpr ::std::uintptr_t kRva_FJEEHFBCCLH = 0x1738CC30u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1738CCF0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1738CE10u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOAGNKHOEJJ_TypeDefinitionIndex = 74612u;
#pragma pack(push, 1)
class AOAGNKHOEJJ : public ::FMPCODLIOLG {
public:
    ::System::Action* LKMLFIPPEML; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::UnityEngine::Transform* JIOMPAPFCMJ; // 0x78
    ::System::Int32 m_Priority_k_u_BackingField; // 0x80
    ::System::Boolean EINNACFPAEN; // 0x84
    ::std::uint8_t _tail_pad_0x85[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x1738C530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1738C590u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FKMDEFDJPAI = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FKMDEFDJPAI { static constexpr ::std::uintptr_t rva = 0x1738C5D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FKMDEFDJPAI"; using Fn = Fn_FKMDEFDJPAI; };
    ::System::Void FKMDEFDJPAI(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_FKMDEFDJPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_FKMDEFDJPAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FKMDEFDJPAI(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0x1738C620u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_LCFNCHEHDNC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCFNCHEHDNC { static constexpr ::std::uintptr_t rva = 0x1738C7D0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "LCFNCHEHDNC"; using Fn = Fn_LCFNCHEHDNC; };
    ::System::Void LCFNCHEHDNC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_LCFNCHEHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_LCFNCHEHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LCFNCHEHDNC(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_ELKJMAHMMPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELKJMAHMMPG { static constexpr ::std::uintptr_t rva = 0x1738C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELKJMAHMMPG"; using Fn = Fn_ELKJMAHMMPG; };
    ::System::Void ELKJMAHMMPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_ELKJMAHMMPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_ELKJMAHMMPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGIJFEPDKMM = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentHPChange*, const ::MethodInfo*);
    struct Hook_AGIJFEPDKMM { static constexpr ::std::uintptr_t rva = 0x1738C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGIJFEPDKMM"; using Fn = Fn_AGIJFEPDKMM; };
    ::System::Void AGIJFEPDKMM(::RPG::GameCore::AbilityCurrentHPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_AGIJFEPDKMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentHPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_AGIJFEPDKMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLEKGFJGGCI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NLEKGFJGGCI { static constexpr ::std::uintptr_t rva = 0x1738CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLEKGFJGGCI"; using Fn = Fn_NLEKGFJGGCI; };
    ::System::Void NLEKGFJGGCI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_NLEKGFJGGCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_NLEKGFJGGCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KABMIIPEOBB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KABMIIPEOBB { static constexpr ::std::uintptr_t rva = 0x1738CB10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "KABMIIPEOBB"; using Fn = Fn_KABMIIPEOBB; };
    ::System::Boolean KABMIIPEOBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_KABMIIPEOBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_KABMIIPEOBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KABMIIPEOBB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x1738CB60u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_KCJPBICKMIA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KCJPBICKMIA { static constexpr ::std::uintptr_t rva = 0x1738CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCJPBICKMIA"; using Fn = Fn_KCJPBICKMIA; };
    ::System::Void KCJPBICKMIA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_KCJPBICKMIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_KCJPBICKMIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJEEHFBCCLH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FJEEHFBCCLH { static constexpr ::std::uintptr_t rva = 0x1738CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJEEHFBCCLH"; using Fn = Fn_FJEEHFBCCLH; };
    ::System::Void FJEEHFBCCLH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_FJEEHFBCCLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_FJEEHFBCCLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1738CCF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1738CE10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOAGNKHOEJJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOAGNKHOEJJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOAGNKHOEJJ) == 0x88, "AOAGNKHOEJJ size mismatch");
static_assert(offsetof(AOAGNKHOEJJ, LKMLFIPPEML) == 0x68, "AOAGNKHOEJJ.LKMLFIPPEML offset mismatch");
static_assert(offsetof(AOAGNKHOEJJ, KAKEIDJDNHJ) == 0x70, "AOAGNKHOEJJ.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(AOAGNKHOEJJ, JIOMPAPFCMJ) == 0x78, "AOAGNKHOEJJ.JIOMPAPFCMJ offset mismatch");
static_assert(offsetof(AOAGNKHOEJJ, m_Priority_k_u_BackingField) == 0x80, "AOAGNKHOEJJ.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(AOAGNKHOEJJ, EINNACFPAEN) == 0x84, "AOAGNKHOEJJ.EINNACFPAEN offset mismatch");
UNITYSDK_DIAG_POP
