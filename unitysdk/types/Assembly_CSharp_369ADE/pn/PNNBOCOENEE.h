#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageInvasionMonsterUIData.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BossHeadEffType.h"

#define PNNBOCOENEE_CTOR_OFFSET UNITYSDK_OFFSET(0xD4ADAB0)
#define PNNBOCOENEE_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD4ACF40)
#define PNNBOCOENEE_ONRETURN_OFFSET UNITYSDK_OFFSET(0xD4ACFA0)
#define PNNBOCOENEE_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0xD4AD060)
#define PNNBOCOENEE_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD4AD160)
#define PNNBOCOENEE_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD4AD2A0)
#define PNNBOCOENEE_DOKOJJJGNKE_OFFSET UNITYSDK_OFFSET(0xD4AD2F0)
#define PNNBOCOENEE_PAICDHFMCGK_OFFSET UNITYSDK_OFFSET(0xD4AD350)
#define PNNBOCOENEE_HPDKKJKKDPO_OFFSET UNITYSDK_OFFSET(0xD4AD0B0)
#define PNNBOCOENEE_CMFILMFFGEN_OFFSET UNITYSDK_OFFSET(0xD4AD440)
#define PNNBOCOENEE_BFCPJFCOOGM_OFFSET UNITYSDK_OFFSET(0xD4AD520)
#define PNNBOCOENEE_PLGJCECJAEJ_OFFSET UNITYSDK_OFFSET(0xD4AD680)
#define PNNBOCOENEE_NFGHPHBFEGE_OFFSET UNITYSDK_OFFSET(0xD4AD780)
#define PNNBOCOENEE_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD4AD8A0)
#define PNNBOCOENEE_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD4AD9C0)

namespace offsets {
struct PNNBOCOENEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74950u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKJFNFKADAA = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_IOOAKAGEMAO = 0x78u;
    static constexpr ::std::size_t kField_CMEJGFPKMAC = 0x80u;
    static constexpr ::std::size_t kField_GHNBKHDEAKL = 0x88u;
    static constexpr ::std::size_t kField_JILGDHCHLCL = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4ADAB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD4ACF40u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0xD4ACFA0u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0xD4AD060u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xD4AD160u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD4AD2A0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_DOKOJJJGNKE = 0xD4AD2F0u;
    static constexpr ::std::uintptr_t kRva_PAICDHFMCGK = 0xD4AD350u;
    static constexpr ::std::uintptr_t kRva_HPDKKJKKDPO = 0xD4AD0B0u;
    static constexpr ::std::uintptr_t kRva_CMFILMFFGEN = 0xD4AD440u;
    static constexpr ::std::uintptr_t kRva_BFCPJFCOOGM = 0xD4AD520u;
    static constexpr ::std::uintptr_t kRva_PLGJCECJAEJ = 0xD4AD680u;
    static constexpr ::std::uintptr_t kRva_NFGHPHBFEGE = 0xD4AD780u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xD4AD8A0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xD4AD9C0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNBOCOENEE_TypeDefinitionIndex = 74950u;
#pragma pack(push, 1)
class PNNBOCOENEE : public ::FMPCODLIOLG {
public:
    ::NNAFEEPMIGK* EKJFNFKADAA; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::CCBCNDEPMFN* IOOAKAGEMAO; // 0x78
    ::LACLKDPNNLH* CMEJGFPKMAC; // 0x80
    ::RPG::GameCore::BossHeadEffType GHNBKHDEAKL; // 0x88
    ::RPG::GameCore::BossHeadEffType JILGDHCHLCL; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4ADAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD4ACF40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0xD4ACFA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0xD4AD060u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xD4AD160u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD4AD2A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_DOKOJJJGNKE = ::System::Void (*)(void*, ::RPG::GameCore::SwitchBossHeadEffType*, const ::MethodInfo*);
    struct Hook_DOKOJJJGNKE { static constexpr ::std::uintptr_t rva = 0xD4AD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKOJJJGNKE"; using Fn = Fn_DOKOJJJGNKE; };
    ::System::Void DOKOJJJGNKE(::RPG::GameCore::SwitchBossHeadEffType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_DOKOJJJGNKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwitchBossHeadEffType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_DOKOJJJGNKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAICDHFMCGK = ::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*);
    struct Hook_PAICDHFMCGK { static constexpr ::std::uintptr_t rva = 0xD4AD350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAICDHFMCGK"; using Fn = Fn_PAICDHFMCGK; };
    ::System::Void PAICDHFMCGK(::RPG::GameCore::StageInvasionMonsterUIData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_PAICDHFMCGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_PAICDHFMCGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPDKKJKKDPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HPDKKJKKDPO { static constexpr ::std::uintptr_t rva = 0xD4AD0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPDKKJKKDPO"; using Fn = Fn_HPDKKJKKDPO; };
    ::System::Void HPDKKJKKDPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_HPDKKJKKDPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_HPDKKJKKDPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMFILMFFGEN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CMFILMFFGEN { static constexpr ::std::uintptr_t rva = 0xD4AD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFILMFFGEN"; using Fn = Fn_CMFILMFFGEN; };
    ::System::Boolean CMFILMFFGEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_CMFILMFFGEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_CMFILMFFGEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFCPJFCOOGM = ::CCBCNDEPMFN* (*)(void*, ::RPG::GameCore::BossHeadEffType, const ::MethodInfo*);
    struct Hook_BFCPJFCOOGM { static constexpr ::std::uintptr_t rva = 0xD4AD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCPJFCOOGM"; using Fn = Fn_BFCPJFCOOGM; };
    ::CCBCNDEPMFN* BFCPJFCOOGM(::RPG::GameCore::BossHeadEffType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_BFCPJFCOOGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCBCNDEPMFN* (*)(void*, ::RPG::GameCore::BossHeadEffType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_BFCPJFCOOGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLGJCECJAEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLGJCECJAEJ { static constexpr ::std::uintptr_t rva = 0xD4AD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGJCECJAEJ"; using Fn = Fn_PLGJCECJAEJ; };
    ::System::Void PLGJCECJAEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_PLGJCECJAEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_PLGJCECJAEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFGHPHBFEGE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NFGHPHBFEGE { static constexpr ::std::uintptr_t rva = 0xD4AD780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFGHPHBFEGE"; using Fn = Fn_NFGHPHBFEGE; };
    ::System::Void NFGHPHBFEGE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_NFGHPHBFEGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_NFGHPHBFEGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xD4AD8A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD4AD9C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNBOCOENEE_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNBOCOENEE_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNBOCOENEE) == 0x90, "PNNBOCOENEE size mismatch");
static_assert(offsetof(PNNBOCOENEE, EKJFNFKADAA) == 0x68, "PNNBOCOENEE.EKJFNFKADAA offset mismatch");
static_assert(offsetof(PNNBOCOENEE, KAKEIDJDNHJ) == 0x70, "PNNBOCOENEE.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(PNNBOCOENEE, IOOAKAGEMAO) == 0x78, "PNNBOCOENEE.IOOAKAGEMAO offset mismatch");
static_assert(offsetof(PNNBOCOENEE, CMEJGFPKMAC) == 0x80, "PNNBOCOENEE.CMEJGFPKMAC offset mismatch");
static_assert(offsetof(PNNBOCOENEE, GHNBKHDEAKL) == 0x88, "PNNBOCOENEE.GHNBKHDEAKL offset mismatch");
static_assert(offsetof(PNNBOCOENEE, JILGDHCHLCL) == 0x8C, "PNNBOCOENEE.JILGDHCHLCL offset mismatch");
UNITYSDK_DIAG_POP
