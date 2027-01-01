#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0BB0D0)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0B9310)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0B93A0)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0B9920)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0B9A70)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0B9AD0)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0B9B30)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE0B9B90)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xE0B9410)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_EBONGGMKPLB_OFFSET UNITYSDK_OFFSET(0xE0B99F0)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_ENAFPBJJIHP_OFFSET UNITYSDK_OFFSET(0xE0BA1B0)
#define RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xE0BA170)

namespace RPG::Client {
namespace offsets {
struct Effect_PathDeformBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73717u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MatBlock = 0x38u;
    static constexpr ::std::size_t kField_AxisAlignBoundCorners = 0x40u;
    static constexpr ::std::size_t kField_m_RenderBound = 0x48u;
    static constexpr ::std::size_t kField_m_PerInsPropertyList = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0BB0D0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0B9310u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0B93A0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0B9920u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0B9A70u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0B9AD0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0B9B30u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE0B9B90u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xE0B9410u;
    static constexpr ::std::uintptr_t kRva_EBONGGMKPLB = 0xE0B99F0u;
    static constexpr ::std::uintptr_t kRva_ENAFPBJJIHP = 0xE0BA1B0u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xE0BA170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PathDeformBehavior_TypeDefinitionIndex = 73717u;
#pragma pack(push, 1)
class Effect_PathDeformBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using u_u_c = ::RPG::Client::Effect_PathDeformBehavior__u_u_c;
    ::UnityEngine::MaterialPropertyBlock* m_MatBlock; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* AxisAlignBoundCorners; // 0x40
    ::UnityEngine::Bounds m_RenderBound; // 0x48
    ::Il2CppList<::System::Single>* m_PerInsPropertyList; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0BB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0B9310u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0B93A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0B9920u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0B9A70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0B9AD0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0B9B30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE0B9B90u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xE0B9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBONGGMKPLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBONGGMKPLB { static constexpr ::std::uintptr_t rva = 0xE0B99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBONGGMKPLB"; using Fn = Fn_EBONGGMKPLB; };
    ::System::Void EBONGGMKPLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_EBONGGMKPLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_EBONGGMKPLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENAFPBJJIHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENAFPBJJIHP { static constexpr ::std::uintptr_t rva = 0xE0BA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAFPBJJIHP"; using Fn = Fn_ENAFPBJJIHP; };
    ::System::Void ENAFPBJJIHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_ENAFPBJJIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_ENAFPBJJIHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::Effect_PathDeformMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xE0BA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::Effect_PathDeformMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_PathDeformMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_PATHDEFORMBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PathDeformBehavior) == 0x68, "Effect_PathDeformBehavior size mismatch");
static_assert(offsetof(Effect_PathDeformBehavior, m_MatBlock) == 0x38, "Effect_PathDeformBehavior.m_MatBlock offset mismatch");
static_assert(offsetof(Effect_PathDeformBehavior, AxisAlignBoundCorners) == 0x40, "Effect_PathDeformBehavior.AxisAlignBoundCorners offset mismatch");
static_assert(offsetof(Effect_PathDeformBehavior, m_RenderBound) == 0x48, "Effect_PathDeformBehavior.m_RenderBound offset mismatch");
static_assert(offsetof(Effect_PathDeformBehavior, m_PerInsPropertyList) == 0x60, "Effect_PathDeformBehavior.m_PerInsPropertyList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
