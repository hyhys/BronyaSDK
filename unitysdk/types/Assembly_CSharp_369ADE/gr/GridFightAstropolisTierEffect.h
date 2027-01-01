#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EBE10)
#define RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE3EB870)
#define RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE3EB8B0)
#define RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE3EB8F0)
#define RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE3EBAE0)

namespace RPG::Client {
namespace offsets {
struct GridFightAstropolisTierEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67149u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::size_t kField_KGNJIMABIAN = 0x20u;
    static constexpr ::std::size_t kField_HNIPMNNODNP = 0x28u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EBE10u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE3EB870u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE3EB8B0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE3EB8F0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Play = 0xE3EBAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAstropolisTierEffect_TypeDefinitionIndex = 67149u;
#pragma pack(push, 1)
class GridFightAstropolisTierEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single HBDJCFFDGDD; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::UnityEngine::ParticleSystem*>* KGNJIMABIAN; // 0x20
    ::Il2CppArray<::UnityEngine::ParticleSystemRenderer*>* HNIPMNNODNP; // 0x28
    ::UnityEngine::Animation* KCOAILOHDND; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE3EB870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE3EB8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE3EB8F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::System::Single, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE3EBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Transform* a1, ::System::Action* a2, ::System::Single a3, ::UnityEngine::Camera* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Action*, ::System::Single, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTASTROPOLISTIEREFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAstropolisTierEffect) == 0x38, "GridFightAstropolisTierEffect size mismatch");
static_assert(offsetof(GridFightAstropolisTierEffect, HBDJCFFDGDD) == 0x18, "GridFightAstropolisTierEffect.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(GridFightAstropolisTierEffect, KGNJIMABIAN) == 0x20, "GridFightAstropolisTierEffect.KGNJIMABIAN offset mismatch");
static_assert(offsetof(GridFightAstropolisTierEffect, HNIPMNNODNP) == 0x28, "GridFightAstropolisTierEffect.HNIPMNNODNP offset mismatch");
static_assert(offsetof(GridFightAstropolisTierEffect, KCOAILOHDND) == 0x30, "GridFightAstropolisTierEffect.KCOAILOHDND offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
