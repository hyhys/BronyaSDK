#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageInvasionMonsterUIData.h"

#define MFPIHMCMONL_CTOR_OFFSET UNITYSDK_OFFSET(0xC948BA0)
#define MFPIHMCMONL_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC948150)
#define MFPIHMCMONL_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC948280)
#define MFPIHMCMONL_KABMIIPEOBB_OFFSET UNITYSDK_OFFSET(0xC948300)
#define MFPIHMCMONL_LCFNCHEHDNC_OFFSET UNITYSDK_OFFSET(0xC948350)
#define MFPIHMCMONL_FKMDEFDJPAI_OFFSET UNITYSDK_OFFSET(0xC9483E0)
#define MFPIHMCMONL_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xC948430)
#define MFPIHMCMONL_PAICDHFMCGK_OFFSET UNITYSDK_OFFSET(0xC9486A0)
#define MFPIHMCMONL_MBJLJPKHDFE_OFFSET UNITYSDK_OFFSET(0xC948480)
#define MFPIHMCMONL_FMIDDLKMHGM_OFFSET UNITYSDK_OFFSET(0xC948790)
#define MFPIHMCMONL_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC948900)
#define MFPIHMCMONL_NFGHPHBFEGE_OFFSET UNITYSDK_OFFSET(0xC948910)
#define MFPIHMCMONL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC948A30)
#define MFPIHMCMONL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC948B00)

namespace offsets {
struct MFPIHMCMONL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74614u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x68u;
    static constexpr ::std::size_t kField_LKMLFIPPEML = 0x70u;
    static constexpr ::std::size_t kField_CMEJGFPKMAC = 0x78u;
    static constexpr ::std::size_t kField_HHKKDMAKFDC = 0x80u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_KICAHMGNMED = 0x8Cu;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x8Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC948BA0u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC948150u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC948280u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_KABMIIPEOBB = 0xC948300u;
    static constexpr int kSlot_KABMIIPEOBB = 23;
    static constexpr ::std::uintptr_t kRva_LCFNCHEHDNC = 0xC948350u;
    static constexpr int kSlot_LCFNCHEHDNC = 24;
    static constexpr ::std::uintptr_t kRva_FKMDEFDJPAI = 0xC9483E0u;
    static constexpr int kSlot_FKMDEFDJPAI = 25;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xC948430u;
    static constexpr int kSlot_CAJFDDIBPMI = 26;
    static constexpr ::std::uintptr_t kRva_PAICDHFMCGK = 0xC9486A0u;
    static constexpr ::std::uintptr_t kRva_MBJLJPKHDFE = 0xC948480u;
    static constexpr ::std::uintptr_t kRva_FMIDDLKMHGM = 0xC948790u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xC948900u;
    static constexpr int kSlot_get_Priority = 27;
    static constexpr ::std::uintptr_t kRva_NFGHPHBFEGE = 0xC948910u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC948A30u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC948B00u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFPIHMCMONL_TypeDefinitionIndex = 74614u;
#pragma pack(push, 1)
class MFPIHMCMONL : public ::FMPCODLIOLG {
public:
    using ABJKPEJNPFI = ::MFPIHMCMONL__ABJKPEJNPFI;
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x68
    ::System::Action* LKMLFIPPEML; // 0x70
    ::LACLKDPNNLH* CMEJGFPKMAC; // 0x78
    ::EMPHGLJADFP* HHKKDMAKFDC; // 0x80
    ::System::Int32 m_Priority_k_u_BackingField; // 0x88
    ::System::Boolean KICAHMGNMED; // 0x8C
    ::System::Boolean EINNACFPAEN; // 0x8D
    ::std::uint8_t _tail_pad_0x8E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC948BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC948150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC948280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_KABMIIPEOBB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KABMIIPEOBB { static constexpr ::std::uintptr_t rva = 0xC948300u; static constexpr int slot = 23; static constexpr ::std::string_view name = "KABMIIPEOBB"; using Fn = Fn_KABMIIPEOBB; };
    ::System::Boolean KABMIIPEOBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_KABMIIPEOBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_KABMIIPEOBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KABMIIPEOBB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_LCFNCHEHDNC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCFNCHEHDNC { static constexpr ::std::uintptr_t rva = 0xC948350u; static constexpr int slot = 24; static constexpr ::std::string_view name = "LCFNCHEHDNC"; using Fn = Fn_LCFNCHEHDNC; };
    ::System::Void LCFNCHEHDNC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_LCFNCHEHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_LCFNCHEHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LCFNCHEHDNC(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_FKMDEFDJPAI = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FKMDEFDJPAI { static constexpr ::std::uintptr_t rva = 0xC9483E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "FKMDEFDJPAI"; using Fn = Fn_FKMDEFDJPAI; };
    ::System::Void FKMDEFDJPAI(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_FKMDEFDJPAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_FKMDEFDJPAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FKMDEFDJPAI(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xC948430u; static constexpr int slot = 26; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_PAICDHFMCGK = ::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*);
    struct Hook_PAICDHFMCGK { static constexpr ::std::uintptr_t rva = 0xC9486A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAICDHFMCGK"; using Fn = Fn_PAICDHFMCGK; };
    ::System::Void PAICDHFMCGK(::RPG::GameCore::StageInvasionMonsterUIData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_PAICDHFMCGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_PAICDHFMCGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBJLJPKHDFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBJLJPKHDFE { static constexpr ::std::uintptr_t rva = 0xC948480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBJLJPKHDFE"; using Fn = Fn_MBJLJPKHDFE; };
    ::System::Void MBJLJPKHDFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_MBJLJPKHDFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_MBJLJPKHDFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMIDDLKMHGM = ::EMPHGLJADFP* (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*);
    struct Hook_FMIDDLKMHGM { static constexpr ::std::uintptr_t rva = 0xC948790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIDDLKMHGM"; using Fn = Fn_FMIDDLKMHGM; };
    ::EMPHGLJADFP* FMIDDLKMHGM(::RPG::GameCore::StageInvasionMonsterUIData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_FMIDDLKMHGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMPHGLJADFP* (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_FMIDDLKMHGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xC948900u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_NFGHPHBFEGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NFGHPHBFEGE { static constexpr ::std::uintptr_t rva = 0xC948910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFGHPHBFEGE"; using Fn = Fn_NFGHPHBFEGE; };
    ::System::Void NFGHPHBFEGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_NFGHPHBFEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_NFGHPHBFEGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC948A30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC948B00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFPIHMCMONL_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFPIHMCMONL_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFPIHMCMONL) == 0x90, "MFPIHMCMONL size mismatch");
static_assert(offsetof(MFPIHMCMONL, KAKEIDJDNHJ) == 0x68, "MFPIHMCMONL.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MFPIHMCMONL, LKMLFIPPEML) == 0x70, "MFPIHMCMONL.LKMLFIPPEML offset mismatch");
static_assert(offsetof(MFPIHMCMONL, CMEJGFPKMAC) == 0x78, "MFPIHMCMONL.CMEJGFPKMAC offset mismatch");
static_assert(offsetof(MFPIHMCMONL, HHKKDMAKFDC) == 0x80, "MFPIHMCMONL.HHKKDMAKFDC offset mismatch");
static_assert(offsetof(MFPIHMCMONL, m_Priority_k_u_BackingField) == 0x88, "MFPIHMCMONL.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(MFPIHMCMONL, KICAHMGNMED) == 0x8C, "MFPIHMCMONL.KICAHMGNMED offset mismatch");
static_assert(offsetof(MFPIHMCMONL, EINNACFPAEN) == 0x8D, "MFPIHMCMONL.EINNACFPAEN offset mismatch");
UNITYSDK_DIAG_POP
