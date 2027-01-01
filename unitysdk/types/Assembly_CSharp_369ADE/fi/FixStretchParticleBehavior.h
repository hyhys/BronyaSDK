#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE351670)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE34FB40)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE34FBA0)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE34FD90)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE351470)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE3514D0)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE351530)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE351590)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_HOOFAELBFPP_OFFSET UNITYSDK_OFFSET(0xE34FC40)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_INEODHIJNGB_OFFSET UNITYSDK_OFFSET(0xE34FE30)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_ENNNKMFNOIO_OFFSET UNITYSDK_OFFSET(0xE3507F0)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_MDAAFOCDAJP_OFFSET UNITYSDK_OFFSET(0xE350B70)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_FNJMOCJADFM_OFFSET UNITYSDK_OFFSET(0xE350D60)
#define RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE3515F0)

namespace RPG::Client {
namespace offsets {
struct FixStretchParticleBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73786u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE351670u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE34FB40u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE34FBA0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE34FD90u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE351470u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE3514D0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE351530u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE351590u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_HOOFAELBFPP = 0xE34FC40u;
    static constexpr ::std::uintptr_t kRva_INEODHIJNGB = 0xE34FE30u;
    static constexpr ::std::uintptr_t kRva_ENNNKMFNOIO = 0xE3507F0u;
    static constexpr ::std::uintptr_t kRva_MDAAFOCDAJP = 0xE350B70u;
    static constexpr ::std::uintptr_t kRva_FNJMOCJADFM = 0xE350D60u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE3515F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixStretchParticleBehavior_TypeDefinitionIndex = 73786u;
#pragma pack(push, 1)
class FixStretchParticleBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE351670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE34FB40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE34FBA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE34FD90u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE351470u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE3514D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE351530u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE351590u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_HOOFAELBFPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOOFAELBFPP { static constexpr ::std::uintptr_t rva = 0xE34FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOFAELBFPP"; using Fn = Fn_HOOFAELBFPP; };
    ::System::Void HOOFAELBFPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_HOOFAELBFPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_HOOFAELBFPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INEODHIJNGB = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_INEODHIJNGB { static constexpr ::std::uintptr_t rva = 0xE34FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEODHIJNGB"; using Fn = Fn_INEODHIJNGB; };
    ::UnityEngine::Vector2 INEODHIJNGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_INEODHIJNGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_INEODHIJNGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENNNKMFNOIO = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ENNNKMFNOIO { static constexpr ::std::uintptr_t rva = 0xE3507F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNNKMFNOIO"; using Fn = Fn_ENNNKMFNOIO; };
    ::System::Void ENNNKMFNOIO(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_ENNNKMFNOIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_ENNNKMFNOIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDAAFOCDAJP = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_MDAAFOCDAJP { static constexpr ::std::uintptr_t rva = 0xE350B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDAAFOCDAJP"; using Fn = Fn_MDAAFOCDAJP; };
    ::System::Void MDAAFOCDAJP(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_MDAAFOCDAJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_MDAAFOCDAJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNJMOCJADFM = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_FNJMOCJADFM { static constexpr ::std::uintptr_t rva = 0xE350D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJMOCJADFM"; using Fn = Fn_FNJMOCJADFM; };
    ::System::Void FNJMOCJADFM(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_FNJMOCJADFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_FNJMOCJADFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::FixStretchParticle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE3515F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::FixStretchParticle* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FixStretchParticle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIXSTRETCHPARTICLEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixStretchParticleBehavior) == 0x40, "FixStretchParticleBehavior size mismatch");
static_assert(offsetof(FixStretchParticleBehavior, m_ParticleSystem) == 0x38, "FixStretchParticleBehavior.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
