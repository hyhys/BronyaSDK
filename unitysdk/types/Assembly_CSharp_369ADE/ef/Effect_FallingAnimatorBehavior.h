#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE087A80)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE084390)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE084400)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0850D0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE085200)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE085250)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xE084450)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE085120)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MAMCNIINFGL_OFFSET UNITYSDK_OFFSET(0xE087380)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_JEJIGBACEDF_OFFSET UNITYSDK_OFFSET(0xE0859B0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_IKBNLIEEFIE_OFFSET UNITYSDK_OFFSET(0xE086FC0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_OCHLCBPJEIB_OFFSET UNITYSDK_OFFSET(0xE0870F0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_KPMJPNOEGIA_OFFSET UNITYSDK_OFFSET(0xE0860F0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MPJLDFCBLAH_OFFSET UNITYSDK_OFFSET(0xE086EE0)
#define RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE085930)

namespace RPG::Client {
namespace offsets {
struct Effect_FallingAnimatorBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73656u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TotalTime = 0x38u;
    static constexpr ::std::size_t kField_m_InstanceCount = 0x3Cu;
    static constexpr ::std::size_t kField_m_RenderMatrices = 0x40u;
    static constexpr ::std::size_t kField_m_Mpb = 0x48u;
    static constexpr ::std::size_t kField_m_PositionScale = 0x50u;
    static constexpr ::std::size_t kField_m_Matrices = 0x60u;
    static constexpr ::std::size_t kField_m_RandomNumbers = 0x70u;
    static constexpr ::std::size_t kField_m_ScaleAlongHeight = 0x80u;
    static constexpr ::std::size_t kField_m_ThreadTask = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE087A80u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE084390u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE084400u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0850D0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE085200u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE085250u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xE084450u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE085120u;
    static constexpr ::std::uintptr_t kRva_MAMCNIINFGL = 0xE087380u;
    static constexpr ::std::uintptr_t kRva_JEJIGBACEDF = 0xE0859B0u;
    static constexpr ::std::uintptr_t kRva_IKBNLIEEFIE = 0xE086FC0u;
    static constexpr ::std::uintptr_t kRva_OCHLCBPJEIB = 0xE0870F0u;
    static constexpr ::std::uintptr_t kRva_KPMJPNOEGIA = 0xE0860F0u;
    static constexpr ::std::uintptr_t kRva_MPJLDFCBLAH = 0xE086EE0u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE085930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_FallingAnimatorBehavior_TypeDefinitionIndex = 73656u;
#pragma pack(push, 1)
class Effect_FallingAnimatorBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using ParticleData = ::RPG::Client::Effect_FallingAnimatorBehavior__ParticleData;
    using u_u_c = ::RPG::Client::Effect_FallingAnimatorBehavior__u_u_c;
    ::System::Single m_TotalTime; // 0x38
    ::System::Int32 m_InstanceCount; // 0x3C
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Matrix4x4>*>* m_RenderMatrices; // 0x40
    ::UnityEngine::MaterialPropertyBlock* m_Mpb; // 0x48
    ::std::uint8_t m_PositionScale[0x10]; // 0x50 (opaque: Unity.Collections.NativeArray<UnityEngine.Vector4>)
    ::std::uint8_t m_Matrices[0x10]; // 0x60 (opaque: Unity.Collections.NativeArray<UnityEngine.Matrix4x4>)
    ::std::uint8_t m_RandomNumbers[0x10]; // 0x70 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::std::uint8_t m_ScaleAlongHeight[0x10]; // 0x80 (opaque: Unity.Collections.NativeArray<System.Single>)
    ::DDCIAPIJLIE* m_ThreadTask; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE087A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE084390u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE084400u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0850D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE085200u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE085250u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xE084450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE085120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMCNIINFGL = ::System::Boolean (*)(void*, ::NGAONJJLNME*, ::System::Single, ::System::Int32*, const ::MethodInfo*);
    struct Hook_MAMCNIINFGL { static constexpr ::std::uintptr_t rva = 0xE087380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMCNIINFGL"; using Fn = Fn_MAMCNIINFGL; };
    ::System::Boolean MAMCNIINFGL(::NGAONJJLNME* a1, ::System::Single a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MAMCNIINFGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGAONJJLNME*, ::System::Single, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MAMCNIINFGL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JEJIGBACEDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJIGBACEDF { static constexpr ::std::uintptr_t rva = 0xE0859B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJIGBACEDF"; using Fn = Fn_JEJIGBACEDF; };
    ::System::Void JEJIGBACEDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_JEJIGBACEDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_JEJIGBACEDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKBNLIEEFIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKBNLIEEFIE { static constexpr ::std::uintptr_t rva = 0xE086FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKBNLIEEFIE"; using Fn = Fn_IKBNLIEEFIE; };
    ::System::Void IKBNLIEEFIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_IKBNLIEEFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_IKBNLIEEFIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCHLCBPJEIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCHLCBPJEIB { static constexpr ::std::uintptr_t rva = 0xE0870F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHLCBPJEIB"; using Fn = Fn_OCHLCBPJEIB; };
    ::System::Void OCHLCBPJEIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_OCHLCBPJEIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_OCHLCBPJEIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPMJPNOEGIA = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_KPMJPNOEGIA { static constexpr ::std::uintptr_t rva = 0xE0860F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPMJPNOEGIA"; using Fn = Fn_KPMJPNOEGIA; };
    ::System::Void KPMJPNOEGIA(::Il2CppList<::UnityEngine::Vector4>* a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_KPMJPNOEGIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector4>*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_KPMJPNOEGIA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPJLDFCBLAH = ::Il2CppArray<::System::Single>* (*)(::UnityEngine::AnimationCurve*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPJLDFCBLAH { static constexpr ::std::uintptr_t rva = 0xE086EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJLDFCBLAH"; using Fn = Fn_MPJLDFCBLAH; };
    static ::Il2CppArray<::System::Single>* MPJLDFCBLAH(::UnityEngine::AnimationCurve* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MPJLDFCBLAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::UnityEngine::AnimationCurve*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_MPJLDFCBLAH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_FallingAnimatorMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE085930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_FallingAnimatorMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_FallingAnimatorMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_FALLINGANIMATORBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_FallingAnimatorBehavior) == 0x98, "Effect_FallingAnimatorBehavior size mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_TotalTime) == 0x38, "Effect_FallingAnimatorBehavior.m_TotalTime offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_InstanceCount) == 0x3C, "Effect_FallingAnimatorBehavior.m_InstanceCount offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_RenderMatrices) == 0x40, "Effect_FallingAnimatorBehavior.m_RenderMatrices offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_Mpb) == 0x48, "Effect_FallingAnimatorBehavior.m_Mpb offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_PositionScale) == 0x50, "Effect_FallingAnimatorBehavior.m_PositionScale offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_Matrices) == 0x60, "Effect_FallingAnimatorBehavior.m_Matrices offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_RandomNumbers) == 0x70, "Effect_FallingAnimatorBehavior.m_RandomNumbers offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_ScaleAlongHeight) == 0x80, "Effect_FallingAnimatorBehavior.m_ScaleAlongHeight offset mismatch");
static_assert(offsetof(Effect_FallingAnimatorBehavior, m_ThreadTask) == 0x90, "Effect_FallingAnimatorBehavior.m_ThreadTask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
