#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE53BBA0)
#define RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_SETPERSPECTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xE53B6C0)
#define RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE53B710)
#define RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE53B750)
#define RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE53B8A0)
#define RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE53B960)
#define RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_KKALCEEILMM_OFFSET UNITYSDK_OFFSET(0xE53B7D0)

namespace RPG::Client {
namespace offsets {
struct GridFightParticleGridEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67209u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNIPMNNODNP = 0x18u;
    static constexpr ::std::size_t kField_NEAGGNBPBFC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53BBA0u;
    static constexpr ::std::uintptr_t kRva_SetPerspectiveCamera = 0xE53B6C0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE53B710u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE53B750u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE53B8A0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Play = 0xE53B960u;
    static constexpr ::std::uintptr_t kRva_KKALCEEILMM = 0xE53B7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightParticleGridEffect_TypeDefinitionIndex = 67209u;
#pragma pack(push, 1)
class GridFightParticleGridEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* HNIPMNNODNP; // 0x18
    ::UnityEngine::Camera* NEAGGNBPBFC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPerspectiveCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetPerspectiveCamera { static constexpr ::std::uintptr_t rva = 0xE53B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerspectiveCamera"; using Fn = Fn_SetPerspectiveCamera; };
    ::System::Void SetPerspectiveCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_SETPERSPECTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_SETPERSPECTIVECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE53B710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE53B750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE53B8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::UInt32, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE53B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Transform* a1, ::System::UInt32 a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::UInt32, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KKALCEEILMM = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_KKALCEEILMM { static constexpr ::std::uintptr_t rva = 0xE53B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKALCEEILMM"; using Fn = Fn_KKALCEEILMM; };
    ::System::Void KKALCEEILMM(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_KKALCEEILMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTICLEGRIDEFFECT_KKALCEEILMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightParticleGridEffect) == 0x28, "GridFightParticleGridEffect size mismatch");
static_assert(offsetof(GridFightParticleGridEffect, HNIPMNNODNP) == 0x18, "GridFightParticleGridEffect.HNIPMNNODNP offset mismatch");
static_assert(offsetof(GridFightParticleGridEffect, NEAGGNBPBFC) == 0x20, "GridFightParticleGridEffect.NEAGGNBPBFC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
