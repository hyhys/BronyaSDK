#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__MainModule.h"

#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D4C40)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE7D3B00)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE7D3BA0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE7D3C00)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE7D3C60)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE7D3CC0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE7D3D20)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xE7D3D80)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE7D4380)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE7D43C0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_IINKHPOJOGP_OFFSET UNITYSDK_OFFSET(0xE7D3DE0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ELIHLMKKMDG_OFFSET UNITYSDK_OFFSET(0xE7D44A0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_FFJJAALOOBH_OFFSET UNITYSDK_OFFSET(0xE7D4AF0)
#define RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE7D4420)

namespace RPG::Client {
namespace offsets {
struct Line3DParticleEffectBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73834u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_particleSys = 0x38u;
    static constexpr ::std::size_t kField_mainModule = 0x40u;
    static constexpr ::std::size_t kField_particleArray = 0x48u;
    static constexpr ::std::size_t kField_midPoint = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D4C40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE7D3B00u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE7D3BA0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE7D3C00u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE7D3C60u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE7D3CC0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE7D3D20u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xE7D3D80u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE7D4380u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE7D43C0u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_IINKHPOJOGP = 0xE7D3DE0u;
    static constexpr ::std::uintptr_t kRva_ELIHLMKKMDG = 0xE7D44A0u;
    static constexpr ::std::uintptr_t kRva_FFJJAALOOBH = 0xE7D4AF0u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE7D4420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Line3DParticleEffectBehavior_TypeDefinitionIndex = 73834u;
#pragma pack(push, 1)
class Line3DParticleEffectBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::ParticleSystem* particleSys; // 0x38
    ::UnityEngine::ParticleSystem__MainModule mainModule; // 0x40
    ::Il2CppArray<::UnityEngine::ParticleSystem__Particle>* particleArray; // 0x48
    ::UnityEngine::Vector3 midPoint; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE7D3B00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE7D3BA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE7D3C00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE7D3C60u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE7D3CC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE7D3D20u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xE7D3D80u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE7D4380u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE7D43C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_IINKHPOJOGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IINKHPOJOGP { static constexpr ::std::uintptr_t rva = 0xE7D3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IINKHPOJOGP"; using Fn = Fn_IINKHPOJOGP; };
    ::System::Void IINKHPOJOGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_IINKHPOJOGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_IINKHPOJOGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELIHLMKKMDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELIHLMKKMDG { static constexpr ::std::uintptr_t rva = 0xE7D44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELIHLMKKMDG"; using Fn = Fn_ELIHLMKKMDG; };
    ::System::Void ELIHLMKKMDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ELIHLMKKMDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_ELIHLMKKMDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFJJAALOOBH = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_FFJJAALOOBH { static constexpr ::std::uintptr_t rva = 0xE7D4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJJAALOOBH"; using Fn = Fn_FFJJAALOOBH; };
    ::UnityEngine::Vector3 FFJJAALOOBH(::System::Single a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_FFJJAALOOBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_FFJJAALOOBH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::Line3DParticleEffectMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE7D4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::Line3DParticleEffectMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Line3DParticleEffectMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LINE3DPARTICLEEFFECTBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Line3DParticleEffectBehavior) == 0x60, "Line3DParticleEffectBehavior size mismatch");
static_assert(offsetof(Line3DParticleEffectBehavior, particleSys) == 0x38, "Line3DParticleEffectBehavior.particleSys offset mismatch");
static_assert(offsetof(Line3DParticleEffectBehavior, mainModule) == 0x40, "Line3DParticleEffectBehavior.mainModule offset mismatch");
static_assert(offsetof(Line3DParticleEffectBehavior, particleArray) == 0x48, "Line3DParticleEffectBehavior.particleArray offset mismatch");
static_assert(offsetof(Line3DParticleEffectBehavior, midPoint) == 0x50, "Line3DParticleEffectBehavior.midPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
