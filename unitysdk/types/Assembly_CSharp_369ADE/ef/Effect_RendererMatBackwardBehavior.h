#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0C2DC0)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0C2DD0)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0C2570)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0C25D0)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0C2660)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0C26C0)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0C2720)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0C2780)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE0C27E0)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE0C2A50)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE0C2A90)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0xE0C2AF0)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OGNLEHINHDO_OFFSET UNITYSDK_OFFSET(0xE0C2C90)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_FHOPOPLPHFH_OFFSET UNITYSDK_OFFSET(0xE0C2CF0)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_JIGJDOFEJMI_OFFSET UNITYSDK_OFFSET(0xE0C2B50)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_EMFDJEBFMDM_OFFSET UNITYSDK_OFFSET(0xE0C2870)
#define RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0C2D40)

namespace RPG::Client {
namespace offsets {
struct Effect_RendererMatBackwardBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73736u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderers = 0x38u;
    static constexpr ::std::size_t kField_m_TimeMPB = 0x40u;
    static constexpr ::std::size_t kField_m_OverridedMPB = 0x48u;
    static constexpr ::std::size_t kField_timeScale = 0x4Cu;
    static constexpr ::std::size_t kField_timeReal = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_Time_ShaderID = 0xFFB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0C2DC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0C2DD0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0C2570u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0C25D0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0C2660u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0C26C0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0C2720u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0C2780u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE0C27E0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE0C2A50u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE0C2A90u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0xE0C2AF0u;
    static constexpr ::std::uintptr_t kRva_OGNLEHINHDO = 0xE0C2C90u;
    static constexpr ::std::uintptr_t kRva_FHOPOPLPHFH = 0xE0C2CF0u;
    static constexpr ::std::uintptr_t kRva_JIGJDOFEJMI = 0xE0C2B50u;
    static constexpr ::std::uintptr_t kRva_EMFDJEBFMDM = 0xE0C2870u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE0C2D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_RendererMatBackwardBehavior_TypeDefinitionIndex = 73736u;
#pragma pack(push, 1)
class Effect_RendererMatBackwardBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x38
    ::UnityEngine::MaterialPropertyBlock* m_TimeMPB; // 0x40
    ::System::Boolean m_OverridedMPB; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 timeScale; // 0x4C
    ::System::Single timeReal; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_Time_ShaderID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_RendererMatBackwardBehavior_TypeDefinitionIndex, 0xFFB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0C2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0C2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0C2570u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0C25D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0C2660u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0C26C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0C2720u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0C2780u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE0C27E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE0C2A50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE0C2A90u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0xE0C2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OGNLEHINHDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGNLEHINHDO { static constexpr ::std::uintptr_t rva = 0xE0C2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGNLEHINHDO"; using Fn = Fn_OGNLEHINHDO; };
    ::System::Void OGNLEHINHDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OGNLEHINHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_OGNLEHINHDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHOPOPLPHFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHOPOPLPHFH { static constexpr ::std::uintptr_t rva = 0xE0C2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOPOPLPHFH"; using Fn = Fn_FHOPOPLPHFH; };
    ::System::Void FHOPOPLPHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_FHOPOPLPHFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_FHOPOPLPHFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGJDOFEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIGJDOFEJMI { static constexpr ::std::uintptr_t rva = 0xE0C2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGJDOFEJMI"; using Fn = Fn_JIGJDOFEJMI; };
    ::System::Void JIGJDOFEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_JIGJDOFEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_JIGJDOFEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMFDJEBFMDM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EMFDJEBFMDM { static constexpr ::std::uintptr_t rva = 0xE0C2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFDJEBFMDM"; using Fn = Fn_EMFDJEBFMDM; };
    ::System::Void EMFDJEBFMDM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_EMFDJEBFMDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_EMFDJEBFMDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::Effect_RendererMatBackwardMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE0C2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::Effect_RendererMatBackwardMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_RendererMatBackwardMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_RENDERERMATBACKWARDBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_RendererMatBackwardBehavior) == 0x58, "Effect_RendererMatBackwardBehavior size mismatch");
static_assert(offsetof(Effect_RendererMatBackwardBehavior, renderers) == 0x38, "Effect_RendererMatBackwardBehavior.renderers offset mismatch");
static_assert(offsetof(Effect_RendererMatBackwardBehavior, m_TimeMPB) == 0x40, "Effect_RendererMatBackwardBehavior.m_TimeMPB offset mismatch");
static_assert(offsetof(Effect_RendererMatBackwardBehavior, m_OverridedMPB) == 0x48, "Effect_RendererMatBackwardBehavior.m_OverridedMPB offset mismatch");
static_assert(offsetof(Effect_RendererMatBackwardBehavior, timeScale) == 0x4C, "Effect_RendererMatBackwardBehavior.timeScale offset mismatch");
static_assert(offsetof(Effect_RendererMatBackwardBehavior, timeReal) == 0x50, "Effect_RendererMatBackwardBehavior.timeReal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
