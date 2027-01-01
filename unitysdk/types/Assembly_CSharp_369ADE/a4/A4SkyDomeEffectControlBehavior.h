#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD50A130)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_FFNLPEPMPAP_OFFSET UNITYSDK_OFFSET(0xD506DD0)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_DMIAKGJMOKE_OFFSET UNITYSDK_OFFSET(0xD507330)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_DONNCFCOLHD_OFFSET UNITYSDK_OFFSET(0xD507750)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_HNCPGDNNICK_OFFSET UNITYSDK_OFFSET(0xD509290)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_IKNMHBICPBJ_OFFSET UNITYSDK_OFFSET(0xD509C30)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD509C90)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD509D70)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD509DD0)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD509E30)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xD509E90)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xD509EF0)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xD509F50)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xD509F90)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xD509FF0)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_LATETICK_OFFSET UNITYSDK_OFFSET(0xD50A0A0)
#define RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xD5072A0)

namespace RPG::Client {
namespace offsets {
struct A4SkyDomeEffectControlBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74065u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkyDomeAreaData = 0x38u;
    static constexpr ::std::size_t kField_m_SunQuad = 0x40u;
    static constexpr ::std::size_t kField_m_SunQuadRenderer = 0x48u;
    static constexpr ::std::size_t kField_m_SunMarkMPB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD50A130u;
    static constexpr ::std::uintptr_t kRva_FFNLPEPMPAP = 0xD506DD0u;
    static constexpr ::std::uintptr_t kRva_DMIAKGJMOKE = 0xD507330u;
    static constexpr ::std::uintptr_t kRva_DONNCFCOLHD = 0xD507750u;
    static constexpr ::std::uintptr_t kRva_HNCPGDNNICK = 0xD509290u;
    static constexpr ::std::uintptr_t kRva_IKNMHBICPBJ = 0xD509C30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD509C90u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD509D70u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD509DD0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD509E30u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xD509E90u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xD509EF0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xD509F50u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xD509F90u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD509FF0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xD50A0A0u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xD5072A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t A4SkyDomeEffectControlBehavior_TypeDefinitionIndex = 74065u;
#pragma pack(push, 1)
class A4SkyDomeEffectControlBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using SkyDomeControlData = ::RPG::Client::A4SkyDomeEffectControlBehavior__SkyDomeControlData;
    using NACHGOICNOM = ::RPG::Client::A4SkyDomeEffectControlBehavior__NACHGOICNOM;
    using CCCOMGOBGKA = ::RPG::Client::A4SkyDomeEffectControlBehavior__CCCOMGOBGKA;
    ::Il2CppList<::RPG::Client::A4SkyDomeEffectControlBehavior__CCCOMGOBGKA*>* m_SkyDomeAreaData; // 0x38
    ::UnityEngine::GameObject* m_SunQuad; // 0x40
    ::UnityEngine::Renderer* m_SunQuadRenderer; // 0x48
    ::UnityEngine::MaterialPropertyBlock* m_SunMarkMPB; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD50A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFNLPEPMPAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFNLPEPMPAP { static constexpr ::std::uintptr_t rva = 0xD506DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFNLPEPMPAP"; using Fn = Fn_FFNLPEPMPAP; };
    ::System::Void FFNLPEPMPAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_FFNLPEPMPAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_FFNLPEPMPAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMIAKGJMOKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMIAKGJMOKE { static constexpr ::std::uintptr_t rva = 0xD507330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIAKGJMOKE"; using Fn = Fn_DMIAKGJMOKE; };
    ::System::Void DMIAKGJMOKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_DMIAKGJMOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_DMIAKGJMOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DONNCFCOLHD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DONNCFCOLHD { static constexpr ::std::uintptr_t rva = 0xD507750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DONNCFCOLHD"; using Fn = Fn_DONNCFCOLHD; };
    ::System::Void DONNCFCOLHD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_DONNCFCOLHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_DONNCFCOLHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNCPGDNNICK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HNCPGDNNICK { static constexpr ::std::uintptr_t rva = 0xD509290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNCPGDNNICK"; using Fn = Fn_HNCPGDNNICK; };
    ::System::Void HNCPGDNNICK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_HNCPGDNNICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_HNCPGDNNICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKNMHBICPBJ = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_IKNMHBICPBJ { static constexpr ::std::uintptr_t rva = 0xD509C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKNMHBICPBJ"; using Fn = Fn_IKNMHBICPBJ; };
    ::System::Void IKNMHBICPBJ(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_IKNMHBICPBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_IKNMHBICPBJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD509C90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD509D70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD509DD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD509E30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xD509E90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xD509EF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xD509F50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xD509F90u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD509FF0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xD50A0A0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::A4SkyDomeEffectControlMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xD5072A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::A4SkyDomeEffectControlMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::A4SkyDomeEffectControlMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_A4SKYDOMEEFFECTCONTROLBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(A4SkyDomeEffectControlBehavior) == 0x58, "A4SkyDomeEffectControlBehavior size mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior, m_SkyDomeAreaData) == 0x38, "A4SkyDomeEffectControlBehavior.m_SkyDomeAreaData offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior, m_SunQuad) == 0x40, "A4SkyDomeEffectControlBehavior.m_SunQuad offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior, m_SunQuadRenderer) == 0x48, "A4SkyDomeEffectControlBehavior.m_SunQuadRenderer offset mismatch");
static_assert(offsetof(A4SkyDomeEffectControlBehavior, m_SunMarkMPB) == 0x50, "A4SkyDomeEffectControlBehavior.m_SunMarkMPB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
