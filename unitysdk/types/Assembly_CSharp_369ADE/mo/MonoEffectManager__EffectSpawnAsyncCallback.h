#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC72E0)
#define RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xEBC6D30)
#define RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_ONSPAWNASYNC_OFFSET UNITYSDK_OFFSET(0xEBC6EF0)
#define RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_ONCANCELSPAWN_OFFSET UNITYSDK_OFFSET(0xEBC0890)
#define RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_USELIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0xEBC7250)
#define RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_CLEAR_OFFSET UNITYSDK_OFFSET(0xEBC7290)

namespace RPG::Client {
namespace offsets {
struct MonoEffectManager__EffectSpawnAsyncCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73023u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerParams = 0x10u;
    static constexpr ::std::size_t kField_Mgr = 0x18u;
    static constexpr ::std::size_t kField_WaitEntityToInitGoInstance = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC72E0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xEBC6D30u;
    static constexpr int kSlot_get_Priority = 7;
    static constexpr ::std::uintptr_t kRva_OnSpawnAsync = 0xEBC6EF0u;
    static constexpr int kSlot_OnSpawnAsync = 4;
    static constexpr ::std::uintptr_t kRva_OnCancelSpawn = 0xEBC0890u;
    static constexpr int kSlot_OnCancelSpawn = 5;
    static constexpr ::std::uintptr_t kRva_UseLightWeightDeactive = 0xEBC7250u;
    static constexpr int kSlot_UseLightWeightDeactive = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEBC7290u;
    static constexpr int kSlot_Clear = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectManager__EffectSpawnAsyncCallback_TypeDefinitionIndex = 73023u;
#pragma pack(push, 1)
class MonoEffectManager__EffectSpawnAsyncCallback : public ::Il2CppObject {
public:
    ::RPG::Client::TriggerEffectParams* TriggerParams; // 0x10
    ::RPG::Client::MonoEffectManager* Mgr; // 0x18
    ::System::Boolean WaitEntityToInitGoInstance; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xEBC6D30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::RPG::Client::GameObjectSpawnPriority get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameObjectSpawnPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GameObjectSpawnPriority CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GameObjectSpawnPriority>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnSpawnAsync = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_OnSpawnAsync { static constexpr ::std::uintptr_t rva = 0xEBC6EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSpawnAsync"; using Fn = Fn_OnSpawnAsync; };
    ::System::Void OnSpawnAsync(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_ONSPAWNASYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_ONSPAWNASYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSpawnAsync(::UnityEngine::GameObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnCancelSpawn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCancelSpawn { static constexpr ::std::uintptr_t rva = 0xEBC0890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnCancelSpawn"; using Fn = Fn_OnCancelSpawn; };
    ::System::Void OnCancelSpawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_ONCANCELSPAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_ONCANCELSPAWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCancelSpawn() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseLightWeightDeactive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseLightWeightDeactive { static constexpr ::std::uintptr_t rva = 0xEBC7250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseLightWeightDeactive"; using Fn = Fn_UseLightWeightDeactive; };
    ::System::Boolean UseLightWeightDeactive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_USELIGHTWEIGHTDEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_USELIGHTWEIGHTDEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseLightWeightDeactive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEBC7290u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_EFFECTSPAWNASYNCCALLBACK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectManager__EffectSpawnAsyncCallback) == 0x28, "MonoEffectManager__EffectSpawnAsyncCallback size mismatch");
static_assert(offsetof(MonoEffectManager__EffectSpawnAsyncCallback, TriggerParams) == 0x10, "MonoEffectManager__EffectSpawnAsyncCallback.TriggerParams offset mismatch");
static_assert(offsetof(MonoEffectManager__EffectSpawnAsyncCallback, Mgr) == 0x18, "MonoEffectManager__EffectSpawnAsyncCallback.Mgr offset mismatch");
static_assert(offsetof(MonoEffectManager__EffectSpawnAsyncCallback, WaitEntityToInitGoInstance) == 0x20, "MonoEffectManager__EffectSpawnAsyncCallback.WaitEntityToInitGoInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
