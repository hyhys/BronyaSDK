#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E9CA00)
#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x17E9C990)
#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0x17E9C9A0)
#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x17E9C9F0)
#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0x17E9D250)
#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_ONENTITYCREATED_OFFSET UNITYSDK_OFFSET(0x17E9D8C0)
#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_ONGROUPCREATED_OFFSET UNITYSDK_OFFSET(0x17E9DA60)
#define ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17E9DB00)

namespace Entitas::VisualDebugging::Unity {
namespace offsets {
struct ContextObserver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10193u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__groups = 0x10u;
    static constexpr ::std::size_t kField__toStringBuilder = 0x18u;
    static constexpr ::std::size_t kField__gameObject = 0x20u;
    static constexpr ::std::size_t kField__entityBehaviourPool = 0x28u;
    static constexpr ::std::size_t kField__context = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E9CA00u;
    static constexpr ::std::uintptr_t kRva_get_context = 0x17E9C990u;
    static constexpr ::std::uintptr_t kRva_get_groups = 0x17E9C9A0u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x17E9C9F0u;
    static constexpr ::std::uintptr_t kRva_Deactivate = 0x17E9D250u;
    static constexpr int kSlot_Deactivate = 4;
    static constexpr ::std::uintptr_t kRva_onEntityCreated = 0x17E9D8C0u;
    static constexpr int kSlot_onEntityCreated = 5;
    static constexpr ::std::uintptr_t kRva_onGroupCreated = 0x17E9DA60u;
    static constexpr int kSlot_onGroupCreated = 6;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17E9DB00u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContextObserver_TypeDefinitionIndex = 10193u;
#pragma pack(push, 1)
class ContextObserver : public ::Il2CppObject {
public:
    ::Il2CppList<::Entitas::IGroup*>* _groups; // 0x10
    ::System::Text::StringBuilder* _toStringBuilder; // 0x18
    ::UnityEngine::GameObject* _gameObject; // 0x20
    ::Il2CppObject* _entityBehaviourPool; // 0x28
    ::Entitas::IContext* _context; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E9CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::IContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_context = ::Entitas::IContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_context { static constexpr ::std::uintptr_t rva = 0x17E9C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_context"; using Fn = Fn_get_context; };
    ::Entitas::IContext* get_context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_groups = ::Il2CppArray<::Entitas::IGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_groups { static constexpr ::std::uintptr_t rva = 0x17E9C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_groups"; using Fn = Fn_get_groups; };
    ::Il2CppArray<::Entitas::IGroup*>* get_groups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_GROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::IGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_GROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x17E9C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Deactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Deactivate { static constexpr ::std::uintptr_t rva = 0x17E9D250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Deactivate"; using Fn = Fn_Deactivate; };
    ::System::Void Deactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_DEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_DEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Deactivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_onEntityCreated = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_onEntityCreated { static constexpr ::std::uintptr_t rva = 0x17E9D8C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "onEntityCreated"; using Fn = Fn_onEntityCreated; };
    ::System::Void onEntityCreated(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_ONENTITYCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_ONENTITYCREATED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_onEntityCreated(::Entitas::IContext* a1, ::Entitas::IEntity* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_onGroupCreated = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IGroup*, const ::MethodInfo*);
    struct Hook_onGroupCreated { static constexpr ::std::uintptr_t rva = 0x17E9DA60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "onGroupCreated"; using Fn = Fn_onGroupCreated; };
    ::System::Void onGroupCreated(::Entitas::IContext* a1, ::Entitas::IGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_ONGROUPCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_ONGROUPCREATED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_onGroupCreated(::Entitas::IContext* a1, ::Entitas::IGroup* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17E9DB00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_VISUALDEBUGGING_UNITY_CONTEXTOBSERVER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContextObserver) == 0x38, "ContextObserver size mismatch");
static_assert(offsetof(ContextObserver, _groups) == 0x10, "ContextObserver._groups offset mismatch");
static_assert(offsetof(ContextObserver, _toStringBuilder) == 0x18, "ContextObserver._toStringBuilder offset mismatch");
static_assert(offsetof(ContextObserver, _gameObject) == 0x20, "ContextObserver._gameObject offset mismatch");
static_assert(offsetof(ContextObserver, _entityBehaviourPool) == 0x28, "ContextObserver._entityBehaviourPool offset mismatch");
static_assert(offsetof(ContextObserver, _context) == 0x30, "ContextObserver._context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::VisualDebugging::Unity
