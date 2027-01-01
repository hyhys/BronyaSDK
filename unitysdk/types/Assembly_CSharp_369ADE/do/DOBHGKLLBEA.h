#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define DOBHGKLLBEA_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8E540)
#define DOBHGKLLBEA_ONBIND_OFFSET UNITYSDK_OFFSET(0x13E8DA80)
#define DOBHGKLLBEA_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x13E8DAD0)
#define DOBHGKLLBEA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x13E8DB30)
#define DOBHGKLLBEA_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x13E8DBE0)
#define DOBHGKLLBEA_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x13E8DCC0)
#define DOBHGKLLBEA_ONACQUIRE_OFFSET UNITYSDK_OFFSET(0x13E8DD20)
#define DOBHGKLLBEA_ONRETURN_OFFSET UNITYSDK_OFFSET(0x13E8DD70)
#define DOBHGKLLBEA_PAJIHFJNIIH_OFFSET UNITYSDK_OFFSET(0x13E8DDC0)
#define DOBHGKLLBEA_JPFNOKBAMAB_OFFSET UNITYSDK_OFFSET(0x13E8DE40)
#define DOBHGKLLBEA_GMLKMFDNNFP_OFFSET UNITYSDK_OFFSET(0x13E8DF80)
#define DOBHGKLLBEA_KNMGPCMAAOB_OFFSET UNITYSDK_OFFSET(0x13E8E1B0)
#define DOBHGKLLBEA_OONIPDPHPOE_OFFSET UNITYSDK_OFFSET(0x13E8E290)
#define DOBHGKLLBEA_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x13E8E380)
#define DOBHGKLLBEA_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x13E8E470)

namespace offsets {
struct DOBHGKLLBEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74673u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDPEAAMMCIA = 0x68u;
    static constexpr ::std::size_t kField_JAJJKILBDDA = 0x70u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x78u;
    static constexpr ::std::size_t kField_HGIHOOECGEE = 0x80u;
    static constexpr ::std::size_t kField_IHCGLBPNDFC = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8E540u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x13E8DA80u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x13E8DAD0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x13E8DB30u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x13E8DBE0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x13E8DCC0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_OnAcquire = 0x13E8DD20u;
    static constexpr int kSlot_OnAcquire = 24;
    static constexpr ::std::uintptr_t kRva_OnReturn = 0x13E8DD70u;
    static constexpr int kSlot_OnReturn = 23;
    static constexpr ::std::uintptr_t kRva_PAJIHFJNIIH = 0x13E8DDC0u;
    static constexpr ::std::uintptr_t kRva_JPFNOKBAMAB = 0x13E8DE40u;
    static constexpr ::std::uintptr_t kRva_GMLKMFDNNFP = 0x13E8DF80u;
    static constexpr ::std::uintptr_t kRva_KNMGPCMAAOB = 0x13E8E1B0u;
    static constexpr ::std::uintptr_t kRva_OONIPDPHPOE = 0x13E8E290u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x13E8E380u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x13E8E470u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOBHGKLLBEA_TypeDefinitionIndex = 74673u;
#pragma pack(push, 1)
class DOBHGKLLBEA : public ::FMPCODLIOLG {
public:
    using HINKHOIAIJG = ::DOBHGKLLBEA__HINKHOIAIJG;
    using u_u_c_u_DisplayClass11_0 = ::DOBHGKLLBEA__u_u_c_u_DisplayClass11_0;
    ::Il2CppDictionary<::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType, ::System::String*>* DDPEAAMMCIA; // 0x68
    ::UnityEngine::Transform* JAJJKILBDDA; // 0x70
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x78
    ::IONGFDBBCIF* HGIHOOECGEE; // 0x80
    ::UnityEngine::Transform* IHCGLBPNDFC; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x13E8DA80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x13E8DAD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x13E8DB30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x13E8DBE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x13E8DCC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnAcquire = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAcquire { static constexpr ::std::uintptr_t rva = 0x13E8DD20u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnAcquire"; using Fn = Fn_OnAcquire; };
    ::System::Void OnAcquire(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_ONACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_ONACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAcquire(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_OnReturn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn { static constexpr ::std::uintptr_t rva = 0x13E8DD70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "OnReturn"; using Fn = Fn_OnReturn; };
    ::System::Void OnReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_ONRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_ONRETURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReturn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_PAJIHFJNIIH = ::System::Void (*)(void*, ::PMBOJEOJFAM*, const ::MethodInfo*);
    struct Hook_PAJIHFJNIIH { static constexpr ::std::uintptr_t rva = 0x13E8DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJIHFJNIIH"; using Fn = Fn_PAJIHFJNIIH; };
    ::System::Void PAJIHFJNIIH(::PMBOJEOJFAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_PAJIHFJNIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMBOJEOJFAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_PAJIHFJNIIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPFNOKBAMAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JPFNOKBAMAB { static constexpr ::std::uintptr_t rva = 0x13E8DE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPFNOKBAMAB"; using Fn = Fn_JPFNOKBAMAB; };
    ::System::Boolean JPFNOKBAMAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_JPFNOKBAMAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_JPFNOKBAMAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMLKMFDNNFP = ::System::Void (*)(void*, ::PMBOJEOJFAM*, const ::MethodInfo*);
    struct Hook_GMLKMFDNNFP { static constexpr ::std::uintptr_t rva = 0x13E8DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMLKMFDNNFP"; using Fn = Fn_GMLKMFDNNFP; };
    ::System::Void GMLKMFDNNFP(::PMBOJEOJFAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_GMLKMFDNNFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMBOJEOJFAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_GMLKMFDNNFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNMGPCMAAOB = ::System::String* (*)(void*, ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType, const ::MethodInfo*);
    struct Hook_KNMGPCMAAOB { static constexpr ::std::uintptr_t rva = 0x13E8E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMGPCMAAOB"; using Fn = Fn_KNMGPCMAAOB; };
    ::System::String* KNMGPCMAAOB(::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_KNMGPCMAAOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::BattleAvatarUltraSkillEnergyFlyEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_KNMGPCMAAOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OONIPDPHPOE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OONIPDPHPOE { static constexpr ::std::uintptr_t rva = 0x13E8E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONIPDPHPOE"; using Fn = Fn_OONIPDPHPOE; };
    ::System::Void OONIPDPHPOE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_OONIPDPHPOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_OONIPDPHPOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x13E8E380u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x13E8E470u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOBHGKLLBEA_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOBHGKLLBEA_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOBHGKLLBEA) == 0x90, "DOBHGKLLBEA size mismatch");
static_assert(offsetof(DOBHGKLLBEA, DDPEAAMMCIA) == 0x68, "DOBHGKLLBEA.DDPEAAMMCIA offset mismatch");
static_assert(offsetof(DOBHGKLLBEA, JAJJKILBDDA) == 0x70, "DOBHGKLLBEA.JAJJKILBDDA offset mismatch");
static_assert(offsetof(DOBHGKLLBEA, ICHEDAEHEBG) == 0x78, "DOBHGKLLBEA.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(DOBHGKLLBEA, HGIHOOECGEE) == 0x80, "DOBHGKLLBEA.HGIHOOECGEE offset mismatch");
static_assert(offsetof(DOBHGKLLBEA, IHCGLBPNDFC) == 0x88, "DOBHGKLLBEA.IHCGLBPNDFC offset mismatch");
UNITYSDK_DIAG_POP
