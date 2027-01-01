#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE53B6B0)
#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE53AD80)
#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE53ADC0)
#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE53AE30)
#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_SETCAMERA_OFFSET UNITYSDK_OFFSET(0xE53B0F0)
#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE53B1D0)
#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAY_OFFSET_2 UNITYSDK_OFFSET(0xE53B340)
#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAYATTACHED_OFFSET UNITYSDK_OFFSET(0xE53B530)
#define RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_GET_DURATION_OFFSET UNITYSDK_OFFSET(0xE53B660)

namespace RPG::Client {
namespace offsets {
struct GridFightParticleEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67128u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::size_t kField_HNIPMNNODNP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53B6B0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE53AD80u;
    static constexpr int kSlot_Spawned = 7;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE53ADC0u;
    static constexpr int kSlot_Despawned = 8;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE53AE30u;
    static constexpr int kSlot_OnCreate = 9;
    static constexpr ::std::uintptr_t kRva_SetCamera = 0xE53B0F0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE53B1D0u;
    static constexpr ::std::uintptr_t kRva_Play_2 = 0xE53B340u;
    static constexpr ::std::uintptr_t kRva_PlayAttached = 0xE53B530u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0xE53B660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightParticleEffect_TypeDefinitionIndex = 67128u;
#pragma pack(push, 1)
class GridFightParticleEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single HBDJCFFDGDD; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* HNIPMNNODNP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE53AD80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE53ADC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE53AE30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_SetCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetCamera { static constexpr ::std::uintptr_t rva = 0xE53B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCamera"; using Fn = Fn_SetCamera; };
    ::System::Void SetCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_SETCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_SETCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE53B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::System::Action* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Play_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Play_2 { static constexpr ::std::uintptr_t rva = 0xE53B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play_2; };
    ::System::Void Play_2(::UnityEngine::Transform* a1, ::System::Action* a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayAttached = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayAttached { static constexpr ::std::uintptr_t rva = 0xE53B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAttached"; using Fn = Fn_PlayAttached; };
    ::System::Void PlayAttached(::UnityEngine::Transform* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAYATTACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_PLAYATTACHED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0xE53B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEEFFECT_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightParticleEffect) == 0x28, "GridFightParticleEffect size mismatch");
static_assert(offsetof(GridFightParticleEffect, HBDJCFFDGDD) == 0x18, "GridFightParticleEffect.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(GridFightParticleEffect, HNIPMNNODNP) == 0x20, "GridFightParticleEffect.HNIPMNNODNP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
