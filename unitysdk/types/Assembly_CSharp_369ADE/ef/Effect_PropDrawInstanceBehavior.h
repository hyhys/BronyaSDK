#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0BF200)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0BE600)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0BE690)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0BEA60)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0BEAC0)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0BEB40)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0BEBA0)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE0BEC00)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE0BEC40)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_IKBMOFDJMIF_OFFSET UNITYSDK_OFFSET(0xE0BECA0)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE0BECF0)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_HBNAFGOHIKH_OFFSET UNITYSDK_OFFSET(0xE0BF190)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_PFCFIMNIIJG_OFFSET UNITYSDK_OFFSET(0xE0BEE50)
#define RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0BE9E0)

namespace RPG::Client {
namespace offsets {
struct Effect_PropDrawInstanceBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73728u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InstanceMatrices = 0x38u;
    static constexpr ::std::size_t kField_m_InstanceMesh = 0x40u;
    static constexpr ::std::size_t kField_m_InstanceMaterial = 0x48u;
    static constexpr ::std::size_t kField_m_BoundWS = 0x50u;
    static constexpr ::std::size_t kField_m_IsBoundsInit = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0BF200u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0BE600u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0BE690u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0BEA60u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0BEAC0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0BEB40u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0BEBA0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE0BEC00u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE0BEC40u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_IKBMOFDJMIF = 0xE0BECA0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE0BECF0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_HBNAFGOHIKH = 0xE0BF190u;
    static constexpr ::std::uintptr_t kRva_PFCFIMNIIJG = 0xE0BEE50u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE0BE9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PropDrawInstanceBehavior_TypeDefinitionIndex = 73728u;
#pragma pack(push, 1)
class Effect_PropDrawInstanceBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::Il2CppList<::UnityEngine::Matrix4x4>* m_InstanceMatrices; // 0x38
    ::UnityEngine::Mesh* m_InstanceMesh; // 0x40
    ::UnityEngine::Material* m_InstanceMaterial; // 0x48
    ::UnityEngine::Bounds m_BoundWS; // 0x50
    ::System::Boolean m_IsBoundsInit; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0BF200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0BE600u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0BE690u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0BEA60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0BEAC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0BEB40u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0BEBA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE0BEC00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE0BEC40u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_IKBMOFDJMIF = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_IKBMOFDJMIF { static constexpr ::std::uintptr_t rva = 0xE0BECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKBMOFDJMIF"; using Fn = Fn_IKBMOFDJMIF; };
    ::System::Void IKBMOFDJMIF(::Il2CppList<::UnityEngine::Matrix4x4>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_IKBMOFDJMIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_IKBMOFDJMIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE0BECF0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_HBNAFGOHIKH = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_HBNAFGOHIKH { static constexpr ::std::uintptr_t rva = 0xE0BF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBNAFGOHIKH"; using Fn = Fn_HBNAFGOHIKH; };
    ::UnityEngine::Bounds HBNAFGOHIKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_HBNAFGOHIKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_HBNAFGOHIKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFCFIMNIIJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFCFIMNIIJG { static constexpr ::std::uintptr_t rva = 0xE0BEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFCFIMNIIJG"; using Fn = Fn_PFCFIMNIIJG; };
    ::System::Void PFCFIMNIIJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_PFCFIMNIIJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_PFCFIMNIIJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::Effect_PropDrawInstanceMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE0BE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::Effect_PropDrawInstanceMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_PropDrawInstanceMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PROPDRAWINSTANCEBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PropDrawInstanceBehavior) == 0x70, "Effect_PropDrawInstanceBehavior size mismatch");
static_assert(offsetof(Effect_PropDrawInstanceBehavior, m_InstanceMatrices) == 0x38, "Effect_PropDrawInstanceBehavior.m_InstanceMatrices offset mismatch");
static_assert(offsetof(Effect_PropDrawInstanceBehavior, m_InstanceMesh) == 0x40, "Effect_PropDrawInstanceBehavior.m_InstanceMesh offset mismatch");
static_assert(offsetof(Effect_PropDrawInstanceBehavior, m_InstanceMaterial) == 0x48, "Effect_PropDrawInstanceBehavior.m_InstanceMaterial offset mismatch");
static_assert(offsetof(Effect_PropDrawInstanceBehavior, m_BoundWS) == 0x50, "Effect_PropDrawInstanceBehavior.m_BoundWS offset mismatch");
static_assert(offsetof(Effect_PropDrawInstanceBehavior, m_IsBoundsInit) == 0x68, "Effect_PropDrawInstanceBehavior.m_IsBoundsInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
