#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE40D0B0)
#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE40C260)
#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE40C2A0)
#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE40C2F0)
#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE40C710)
#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_GETORBSTATENAME_OFFSET UNITYSDK_OFFSET(0xE40CEE0)
#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_GETRANDOMFLYCLIP_OFFSET UNITYSDK_OFFSET(0xE40CFA0)
#define RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_RANDOMCONTROLPOINT_OFFSET UNITYSDK_OFFSET(0xE40CB40)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireOrbFlyEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67150u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bezier = 0x18u;
    static constexpr ::std::size_t kField_m_StartPoint = 0x20u;
    static constexpr ::std::size_t kField_m_ControlPoint = 0x28u;
    static constexpr ::std::size_t kField_m_EndPoint = 0x30u;
    static constexpr ::std::size_t kField_m_Animation = 0x38u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_AnimEvent = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE40D0B0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE40C260u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE40C2A0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE40C2F0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Play = 0xE40C710u;
    static constexpr ::std::uintptr_t kRva_m_GetOrbStateName = 0xE40CEE0u;
    static constexpr ::std::uintptr_t kRva_GetRandomFlyClip = 0xE40CFA0u;
    static constexpr ::std::uintptr_t kRva_m_RandomControlPoint = 0xE40CB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireOrbFlyEffect_TypeDefinitionIndex = 67150u;
#pragma pack(push, 1)
class GridFightBonfireOrbFlyEffect : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::GridFightBonfireOrbFlyEffect__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::QuadricBezier* m_Bezier; // 0x18
    ::UnityEngine::Transform* m_StartPoint; // 0x20
    ::UnityEngine::Transform* m_ControlPoint; // 0x28
    ::UnityEngine::Transform* m_EndPoint; // 0x30
    ::UnityEngine::Animation* m_Animation; // 0x38
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0x40
    ::RPG::Client::RPGAnimationEvent* m_AnimEvent; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE40D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE40C260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE40C2A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE40C2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GridFightOrbType, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE40C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::GameCore::GridFightOrbType a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::GameCore::GridFightOrbType, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetOrbStateName = ::System::String* (*)(::RPG::GameCore::GridFightOrbType, const ::MethodInfo*);
    struct Hook_m_GetOrbStateName { static constexpr ::std::uintptr_t rva = 0xE40CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrbStateName"; using Fn = Fn_m_GetOrbStateName; };
    static ::System::String* m_GetOrbStateName(::RPG::GameCore::GridFightOrbType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_GETORBSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::GridFightOrbType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_GETORBSTATENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRandomFlyClip = ::UnityEngine::AnimationClip* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRandomFlyClip { static constexpr ::std::uintptr_t rva = 0xE40CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomFlyClip"; using Fn = Fn_GetRandomFlyClip; };
    ::UnityEngine::AnimationClip* GetRandomFlyClip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_GETRANDOMFLYCLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_GETRANDOMFLYCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RandomControlPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RandomControlPoint { static constexpr ::std::uintptr_t rva = 0xE40CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RandomControlPoint"; using Fn = Fn_m_RandomControlPoint; };
    ::UnityEngine::Vector3 m_RandomControlPoint(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_RANDOMCONTROLPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREORBFLYEFFECT_RANDOMCONTROLPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireOrbFlyEffect) == 0x50, "GridFightBonfireOrbFlyEffect size mismatch");
static_assert(offsetof(GridFightBonfireOrbFlyEffect, m_Bezier) == 0x18, "GridFightBonfireOrbFlyEffect.m_Bezier offset mismatch");
static_assert(offsetof(GridFightBonfireOrbFlyEffect, m_StartPoint) == 0x20, "GridFightBonfireOrbFlyEffect.m_StartPoint offset mismatch");
static_assert(offsetof(GridFightBonfireOrbFlyEffect, m_ControlPoint) == 0x28, "GridFightBonfireOrbFlyEffect.m_ControlPoint offset mismatch");
static_assert(offsetof(GridFightBonfireOrbFlyEffect, m_EndPoint) == 0x30, "GridFightBonfireOrbFlyEffect.m_EndPoint offset mismatch");
static_assert(offsetof(GridFightBonfireOrbFlyEffect, m_Animation) == 0x38, "GridFightBonfireOrbFlyEffect.m_Animation offset mismatch");
static_assert(offsetof(GridFightBonfireOrbFlyEffect, m_StateCtrl) == 0x40, "GridFightBonfireOrbFlyEffect.m_StateCtrl offset mismatch");
static_assert(offsetof(GridFightBonfireOrbFlyEffect, m_AnimEvent) == 0x48, "GridFightBonfireOrbFlyEffect.m_AnimEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
