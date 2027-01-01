#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UISkillIndex.h"

#define BHPGOFDFMMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC53D9B0)
#define BHPGOFDFMMI_ONBIND_OFFSET UNITYSDK_OFFSET(0xC53CDD0)
#define BHPGOFDFMMI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC53CEF0)
#define BHPGOFDFMMI_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xC53CF60)
#define BHPGOFDFMMI_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC53D0D0)
#define BHPGOFDFMMI_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC53D110)
#define BHPGOFDFMMI_GIAHLFBOGMN_OFFSET UNITYSDK_OFFSET(0xC53D160)
#define BHPGOFDFMMI_ABMBAHKHIIA_OFFSET UNITYSDK_OFFSET(0xC53D1D0)
#define BHPGOFDFMMI_NECEALBHFAB_OFFSET UNITYSDK_OFFSET(0xC53D6C0)
#define BHPGOFDFMMI_JMEKJPKAOIK_OFFSET UNITYSDK_OFFSET(0xC53D710)
#define BHPGOFDFMMI_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC53D7F0)
#define BHPGOFDFMMI_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC53D8E0)

namespace offsets {
struct BHPGOFDFMMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74587u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMLCIJCOLBC = 0x68u;
    static constexpr ::std::size_t kField_OMCLLLAHOIP = 0x70u;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x78u;
    static constexpr ::std::size_t kField_DEPJGODCJDH = 0x80u;
    static constexpr ::std::size_t kField_FFNBLDFFMCN = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53D9B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC53CDD0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC53CEF0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xC53CF60u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC53D0D0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC53D110u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_GIAHLFBOGMN = 0xC53D160u;
    static constexpr ::std::uintptr_t kRva_ABMBAHKHIIA = 0xC53D1D0u;
    static constexpr ::std::uintptr_t kRva_NECEALBHFAB = 0xC53D6C0u;
    static constexpr int kSlot_NECEALBHFAB = 24;
    static constexpr ::std::uintptr_t kRva_JMEKJPKAOIK = 0xC53D710u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC53D7F0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC53D8E0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPGOFDFMMI_TypeDefinitionIndex = 74587u;
#pragma pack(push, 1)
class BHPGOFDFMMI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* NMLCIJCOLBC; // 0x68
    ::RPG::GameCore::LevelUIComponent* OMCLLLAHOIP; // 0x70
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x78
    ::UnityEngine::Transform* DEPJGODCJDH; // 0x80
    ::RPG::Client::UISkillIndex FFNBLDFFMCN; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC53CDD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC53CEF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xC53CF60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC53D0D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC53D110u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::SkillData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_GIAHLFBOGMN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIAHLFBOGMN { static constexpr ::std::uintptr_t rva = 0xC53D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAHLFBOGMN"; using Fn = Fn_GIAHLFBOGMN; };
    ::System::Void GIAHLFBOGMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_GIAHLFBOGMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_GIAHLFBOGMN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABMBAHKHIIA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABMBAHKHIIA { static constexpr ::std::uintptr_t rva = 0xC53D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABMBAHKHIIA"; using Fn = Fn_ABMBAHKHIIA; };
    ::System::Boolean ABMBAHKHIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_ABMBAHKHIIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_ABMBAHKHIIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NECEALBHFAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NECEALBHFAB { static constexpr ::std::uintptr_t rva = 0xC53D6C0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "NECEALBHFAB"; using Fn = Fn_NECEALBHFAB; };
    ::System::Boolean NECEALBHFAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_NECEALBHFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_NECEALBHFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NECEALBHFAB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_JMEKJPKAOIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMEKJPKAOIK { static constexpr ::std::uintptr_t rva = 0xC53D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMEKJPKAOIK"; using Fn = Fn_JMEKJPKAOIK; };
    ::System::Void JMEKJPKAOIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_JMEKJPKAOIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_JMEKJPKAOIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC53D7F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC53D8E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPGOFDFMMI_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPGOFDFMMI_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPGOFDFMMI) == 0x90, "BHPGOFDFMMI size mismatch");
static_assert(offsetof(BHPGOFDFMMI, NMLCIJCOLBC) == 0x68, "BHPGOFDFMMI.NMLCIJCOLBC offset mismatch");
static_assert(offsetof(BHPGOFDFMMI, OMCLLLAHOIP) == 0x70, "BHPGOFDFMMI.OMCLLLAHOIP offset mismatch");
static_assert(offsetof(BHPGOFDFMMI, IFKCCHIFMOC) == 0x78, "BHPGOFDFMMI.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(BHPGOFDFMMI, DEPJGODCJDH) == 0x80, "BHPGOFDFMMI.DEPJGODCJDH offset mismatch");
static_assert(offsetof(BHPGOFDFMMI, FFNBLDFFMCN) == 0x88, "BHPGOFDFMMI.FFNBLDFFMCN offset mismatch");
UNITYSDK_DIAG_POP
