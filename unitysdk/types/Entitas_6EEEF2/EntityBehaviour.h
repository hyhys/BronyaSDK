#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x17EA13B0)
#define ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x17EA0920)
#define ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x17EA0930)
#define ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_INIT_OFFSET UNITYSDK_OFFSET(0x17EA0940)
#define ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET UNITYSDK_OFFSET(0x17EA0C90)
#define ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_UPDATE_OFFSET UNITYSDK_OFFSET(0x17EA0FC0)
#define ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17EA1140)

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct EntityBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10202u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__context = 0x18u;
    static constexpr ::std::size_t kField__entity = 0x20u;
    static constexpr ::std::size_t kField__entityBehaviourPool = 0x28u;
    static constexpr ::std::size_t kField__cachedName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17EA13B0u;
    static constexpr ::std::uintptr_t kRva_get_context = 0x17EA0920u;
    static constexpr ::std::uintptr_t kRva_get_entity = 0x17EA0930u;
    static constexpr ::std::uintptr_t kRva_Init = 0x17EA0940u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_onEntityReleased = 0x17EA0C90u;
    static constexpr int kSlot_onEntityReleased = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0x17EA0FC0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17EA1140u;
    static constexpr int kSlot_OnDestroy = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityBehaviour_TypeDefinitionIndex = 10202u;
#pragma pack(push, 1)
class EntityBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    ::Entitas::IContext* _context; // 0x18
    ::Entitas::IEntity* _entity; // 0x20
    ::Il2CppObject* _entityBehaviourPool; // 0x28
    ::System::String* _cachedName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17EA13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_context = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_context { static constexpr ::std::uintptr_t rva = 0x17EA0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_context"; using Fn = Fn_get_context; };
    ::Entitas::IContext* get_context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_entity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_entity { static constexpr ::std::uintptr_t rva = 0x17EA0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_entity"; using Fn = Fn_get_entity; };
    ::Entitas::IEntity* get_entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x17EA0940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Entitas::IContext* a1, ::Entitas::IEntity* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Entitas::IContext* a1, ::Entitas::IEntity* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_onEntityReleased = ::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_onEntityReleased { static constexpr ::std::uintptr_t rva = 0x17EA0C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "onEntityReleased"; using Fn = Fn_onEntityReleased; };
    ::System::Void onEntityReleased(::Entitas::IEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_ONENTITYRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_onEntityReleased(::Entitas::IEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17EA0FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17EA1140u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_ENTITYBEHAVIOUR_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityBehaviour) == 0x38, "EntityBehaviour size mismatch");
static_assert(offsetof(EntityBehaviour, _context) == 0x18, "EntityBehaviour._context offset mismatch");
static_assert(offsetof(EntityBehaviour, _entity) == 0x20, "EntityBehaviour._entity offset mismatch");
static_assert(offsetof(EntityBehaviour, _entityBehaviourPool) == 0x28, "EntityBehaviour._entityBehaviourPool offset mismatch");
static_assert(offsetof(EntityBehaviour, _cachedName) == 0x30, "EntityBehaviour._cachedName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::VisualDebugging::Unity
