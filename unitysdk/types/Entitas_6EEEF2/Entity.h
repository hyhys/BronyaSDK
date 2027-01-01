#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define ENTITAS_ENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x17E985C0)
#define ENTITAS_ENTITY_ADD_ONCOMPONENTADDED_OFFSET UNITYSDK_OFFSET(0x17E981A0)
#define ENTITAS_ENTITY_REMOVE_ONCOMPONENTADDED_OFFSET UNITYSDK_OFFSET(0x17E98200)
#define ENTITAS_ENTITY_ADD_ONCOMPONENTREMOVED_OFFSET UNITYSDK_OFFSET(0x17E98260)
#define ENTITAS_ENTITY_REMOVE_ONCOMPONENTREMOVED_OFFSET UNITYSDK_OFFSET(0x17E982C0)
#define ENTITAS_ENTITY_ADD_ONCOMPONENTREPLACED_OFFSET UNITYSDK_OFFSET(0x17E98320)
#define ENTITAS_ENTITY_REMOVE_ONCOMPONENTREPLACED_OFFSET UNITYSDK_OFFSET(0x17E98380)
#define ENTITAS_ENTITY_ADD_ONENTITYRELEASED_OFFSET UNITYSDK_OFFSET(0x17E983E0)
#define ENTITAS_ENTITY_REMOVE_ONENTITYRELEASED_OFFSET UNITYSDK_OFFSET(0x17E98440)
#define ENTITAS_ENTITY_ADD_ONDESTROYENTITY_OFFSET UNITYSDK_OFFSET(0x17E984A0)
#define ENTITAS_ENTITY_REMOVE_ONDESTROYENTITY_OFFSET UNITYSDK_OFFSET(0x17E98500)
#define ENTITAS_ENTITY_GET_TOTALCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x17E98560)
#define ENTITAS_ENTITY_GET_CREATIONINDEX_OFFSET UNITYSDK_OFFSET(0x17E98570)
#define ENTITAS_ENTITY_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x17E98580)
#define ENTITAS_ENTITY_GET_COMPONENTPOOLS_OFFSET UNITYSDK_OFFSET(0x17E98590)
#define ENTITAS_ENTITY_GET_CONTEXTINFO_OFFSET UNITYSDK_OFFSET(0x17E985A0)
#define ENTITAS_ENTITY_GET_AERC_OFFSET UNITYSDK_OFFSET(0x17E985B0)
#define ENTITAS_ENTITY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E98640)
#define ENTITAS_ENTITY_CREATEDEFAULTCONTEXTINFO_OFFSET UNITYSDK_OFFSET(0x17E98770)
#define ENTITAS_ENTITY_REACTIVATE_OFFSET UNITYSDK_OFFSET(0x17E98760)
#define ENTITAS_ENTITY_ADDCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E988E0)
#define ENTITAS_ENTITY_REMOVECOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E98DC0)
#define ENTITAS_ENTITY_REPLACECOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E99370)
#define ENTITAS_ENTITY_REPLACECOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0x17E990F0)
#define ENTITAS_ENTITY_GETCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E995F0)
#define ENTITAS_ENTITY_GETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x17E99730)
#define ENTITAS_ENTITY_GETCOMPONENTINDICES_OFFSET UNITYSDK_OFFSET(0x17E998A0)
#define ENTITAS_ENTITY_HASCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E98C80)
#define ENTITAS_ENTITY_HASCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x17E999F0)
#define ENTITAS_ENTITY_HASANYCOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E99A60)
#define ENTITAS_ENTITY_REMOVEALLCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x17E99AD0)
#define ENTITAS_ENTITY_GETCOMPONENTPOOL_OFFSET UNITYSDK_OFFSET(0x17E99500)
#define ENTITAS_ENTITY_CREATECOMPONENT_OFFSET UNITYSDK_OFFSET(0x17E99B50)
#define ENTITAS_ENTITY_CREATECOMPONENT_OFFSET_2 UNITYSDK_OFFSET(0x17E99C30)
#define ENTITAS_ENTITY_GET_RETAINCOUNT_OFFSET UNITYSDK_OFFSET(0x17E99CB0)
#define ENTITAS_ENTITY_RETAIN_OFFSET UNITYSDK_OFFSET(0x17E99DB0)
#define ENTITAS_ENTITY_RELEASE_OFFSET UNITYSDK_OFFSET(0x17E99EB0)
#define ENTITAS_ENTITY_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E9A0D0)
#define ENTITAS_ENTITY_INTERNALDESTROY_OFFSET UNITYSDK_OFFSET(0x17E9A160)
#define ENTITAS_ENTITY_REMOVEALLONENTITYRELEASEDHANDLERS_OFFSET UNITYSDK_OFFSET(0x17E9A200)
#define ENTITAS_ENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17E9A210)

namespace Entitas {
namespace offsets {
struct Entity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10141u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__aerc = 0x10u;
    static constexpr ::std::size_t kField__componentsCache = 0x18u;
    static constexpr ::std::size_t kField__componentPools = 0x20u;
    static constexpr ::std::size_t kField_OnComponentReplaced = 0x28u;
    static constexpr ::std::size_t kField__componentIndicesCache = 0x30u;
    static constexpr ::std::size_t kField__indexBuffer = 0x38u;
    static constexpr ::std::size_t kField_OnEntityReleased = 0x40u;
    static constexpr ::std::size_t kField_OnComponentAdded = 0x48u;
    static constexpr ::std::size_t kField__toStringCache = 0x50u;
    static constexpr ::std::size_t kField__contextInfo = 0x58u;
    static constexpr ::std::size_t kField_OnDestroyEntity = 0x60u;
    static constexpr ::std::size_t kField__toStringBuilder = 0x68u;
    static constexpr ::std::size_t kField_OnComponentRemoved = 0x70u;
    static constexpr ::std::size_t kField__componentBuffer = 0x78u;
    static constexpr ::std::size_t kField__components = 0x80u;
    static constexpr ::std::size_t kField__creationIndex = 0x88u;
    static constexpr ::std::size_t kField__totalComponents = 0x8Cu;
    static constexpr ::std::size_t kField__isEnabled = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E985C0u;
    static constexpr ::std::uintptr_t kRva_add_OnComponentAdded = 0x17E981A0u;
    static constexpr int kSlot_add_OnComponentAdded = 4;
    static constexpr ::std::uintptr_t kRva_remove_OnComponentAdded = 0x17E98200u;
    static constexpr int kSlot_remove_OnComponentAdded = 5;
    static constexpr ::std::uintptr_t kRva_add_OnComponentRemoved = 0x17E98260u;
    static constexpr int kSlot_add_OnComponentRemoved = 6;
    static constexpr ::std::uintptr_t kRva_remove_OnComponentRemoved = 0x17E982C0u;
    static constexpr int kSlot_remove_OnComponentRemoved = 7;
    static constexpr ::std::uintptr_t kRva_add_OnComponentReplaced = 0x17E98320u;
    static constexpr int kSlot_add_OnComponentReplaced = 8;
    static constexpr ::std::uintptr_t kRva_remove_OnComponentReplaced = 0x17E98380u;
    static constexpr int kSlot_remove_OnComponentReplaced = 9;
    static constexpr ::std::uintptr_t kRva_add_OnEntityReleased = 0x17E983E0u;
    static constexpr int kSlot_add_OnEntityReleased = 10;
    static constexpr ::std::uintptr_t kRva_remove_OnEntityReleased = 0x17E98440u;
    static constexpr int kSlot_remove_OnEntityReleased = 11;
    static constexpr ::std::uintptr_t kRva_add_OnDestroyEntity = 0x17E984A0u;
    static constexpr int kSlot_add_OnDestroyEntity = 12;
    static constexpr ::std::uintptr_t kRva_remove_OnDestroyEntity = 0x17E98500u;
    static constexpr int kSlot_remove_OnDestroyEntity = 13;
    static constexpr ::std::uintptr_t kRva_get_totalComponents = 0x17E98560u;
    static constexpr int kSlot_get_totalComponents = 14;
    static constexpr ::std::uintptr_t kRva_get_creationIndex = 0x17E98570u;
    static constexpr int kSlot_get_creationIndex = 15;
    static constexpr ::std::uintptr_t kRva_get_isEnabled = 0x17E98580u;
    static constexpr int kSlot_get_isEnabled = 16;
    static constexpr ::std::uintptr_t kRva_get_componentPools = 0x17E98590u;
    static constexpr int kSlot_get_componentPools = 17;
    static constexpr ::std::uintptr_t kRva_get_contextInfo = 0x17E985A0u;
    static constexpr int kSlot_get_contextInfo = 18;
    static constexpr ::std::uintptr_t kRva_get_aerc = 0x17E985B0u;
    static constexpr int kSlot_get_aerc = 19;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17E98640u;
    static constexpr int kSlot_Initialize = 20;
    static constexpr ::std::uintptr_t kRva_createDefaultContextInfo = 0x17E98770u;
    static constexpr ::std::uintptr_t kRva_Reactivate = 0x17E98760u;
    static constexpr int kSlot_Reactivate = 21;
    static constexpr ::std::uintptr_t kRva_AddComponent = 0x17E988E0u;
    static constexpr int kSlot_AddComponent = 22;
    static constexpr ::std::uintptr_t kRva_RemoveComponent = 0x17E98DC0u;
    static constexpr int kSlot_RemoveComponent = 23;
    static constexpr ::std::uintptr_t kRva_ReplaceComponent = 0x17E99370u;
    static constexpr int kSlot_ReplaceComponent = 24;
    static constexpr ::std::uintptr_t kRva_replaceComponent = 0x17E990F0u;
    static constexpr ::std::uintptr_t kRva_GetComponent = 0x17E995F0u;
    static constexpr int kSlot_GetComponent = 25;
    static constexpr ::std::uintptr_t kRva_GetComponents = 0x17E99730u;
    static constexpr int kSlot_GetComponents = 26;
    static constexpr ::std::uintptr_t kRva_GetComponentIndices = 0x17E998A0u;
    static constexpr int kSlot_GetComponentIndices = 27;
    static constexpr ::std::uintptr_t kRva_HasComponent = 0x17E98C80u;
    static constexpr int kSlot_HasComponent = 28;
    static constexpr ::std::uintptr_t kRva_HasComponents = 0x17E999F0u;
    static constexpr int kSlot_HasComponents = 29;
    static constexpr ::std::uintptr_t kRva_HasAnyComponent = 0x17E99A60u;
    static constexpr int kSlot_HasAnyComponent = 30;
    static constexpr ::std::uintptr_t kRva_RemoveAllComponents = 0x17E99AD0u;
    static constexpr int kSlot_RemoveAllComponents = 31;
    static constexpr ::std::uintptr_t kRva_GetComponentPool = 0x17E99500u;
    static constexpr int kSlot_GetComponentPool = 32;
    static constexpr ::std::uintptr_t kRva_CreateComponent = 0x17E99B50u;
    static constexpr int kSlot_CreateComponent = 33;
    static constexpr ::std::uintptr_t kRva_CreateComponent_2 = 0x17E99C30u;
    static constexpr int kSlot_CreateComponent_2 = 34;
    static constexpr ::std::uintptr_t kRva_get_retainCount = 0x17E99CB0u;
    static constexpr int kSlot_get_retainCount = 39;
    static constexpr ::std::uintptr_t kRva_Retain = 0x17E99DB0u;
    static constexpr int kSlot_Retain = 40;
    static constexpr ::std::uintptr_t kRva_Release = 0x17E99EB0u;
    static constexpr int kSlot_Release = 41;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x17E9A0D0u;
    static constexpr int kSlot_Destroy = 36;
    static constexpr ::std::uintptr_t kRva_InternalDestroy = 0x17E9A160u;
    static constexpr int kSlot_InternalDestroy = 37;
    static constexpr ::std::uintptr_t kRva_RemoveAllOnEntityReleasedHandlers = 0x17E9A200u;
    static constexpr int kSlot_RemoveAllOnEntityReleasedHandlers = 38;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17E9A210u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Entity_TypeDefinitionIndex = 10141u;
#pragma pack(push, 1)
class Entity : public ::Il2CppObject {
public:
    ::Entitas::IAERC* _aerc; // 0x10
    ::Il2CppArray<::Entitas::IComponent*>* _componentsCache; // 0x18
    ::Il2CppArray<::Il2CppObject*>* _componentPools; // 0x20
    ::Entitas::EntityComponentReplaced* OnComponentReplaced; // 0x28
    ::Il2CppArray<::System::Int32>* _componentIndicesCache; // 0x30
    ::Il2CppList<::System::Int32>* _indexBuffer; // 0x38
    ::Entitas::EntityEvent* OnEntityReleased; // 0x40
    ::Entitas::EntityComponentChanged* OnComponentAdded; // 0x48
    ::System::String* _toStringCache; // 0x50
    ::Entitas::ContextInfo* _contextInfo; // 0x58
    ::Entitas::EntityEvent* OnDestroyEntity; // 0x60
    ::System::Text::StringBuilder* _toStringBuilder; // 0x68
    ::Entitas::EntityComponentChanged* OnComponentRemoved; // 0x70
    ::Il2CppList<::Entitas::IComponent*>* _componentBuffer; // 0x78
    ::Il2CppArray<::Entitas::IComponent*>* _components; // 0x80
    ::System::Int32 _creationIndex; // 0x88
    ::System::Int32 _totalComponents; // 0x8C
    ::System::Boolean _isEnabled; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E985C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnComponentAdded = ::System::Void (*)(void*, ::Entitas::EntityComponentChanged*, const ::MethodInfo*);
    struct Hook_add_OnComponentAdded { static constexpr ::std::uintptr_t rva = 0x17E981A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_OnComponentAdded"; using Fn = Fn_add_OnComponentAdded; };
    ::System::Void add_OnComponentAdded(::Entitas::EntityComponentChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_ADD_ONCOMPONENTADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityComponentChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_ADD_ONCOMPONENTADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnComponentAdded(::Entitas::EntityComponentChanged* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_OnComponentAdded = ::System::Void (*)(void*, ::Entitas::EntityComponentChanged*, const ::MethodInfo*);
    struct Hook_remove_OnComponentAdded { static constexpr ::std::uintptr_t rva = 0x17E98200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_OnComponentAdded"; using Fn = Fn_remove_OnComponentAdded; };
    ::System::Void remove_OnComponentAdded(::Entitas::EntityComponentChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REMOVE_ONCOMPONENTADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityComponentChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REMOVE_ONCOMPONENTADDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnComponentAdded(::Entitas::EntityComponentChanged* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_add_OnComponentRemoved = ::System::Void (*)(void*, ::Entitas::EntityComponentChanged*, const ::MethodInfo*);
    struct Hook_add_OnComponentRemoved { static constexpr ::std::uintptr_t rva = 0x17E98260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "add_OnComponentRemoved"; using Fn = Fn_add_OnComponentRemoved; };
    ::System::Void add_OnComponentRemoved(::Entitas::EntityComponentChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_ADD_ONCOMPONENTREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityComponentChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_ADD_ONCOMPONENTREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnComponentRemoved(::Entitas::EntityComponentChanged* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_remove_OnComponentRemoved = ::System::Void (*)(void*, ::Entitas::EntityComponentChanged*, const ::MethodInfo*);
    struct Hook_remove_OnComponentRemoved { static constexpr ::std::uintptr_t rva = 0x17E982C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "remove_OnComponentRemoved"; using Fn = Fn_remove_OnComponentRemoved; };
    ::System::Void remove_OnComponentRemoved(::Entitas::EntityComponentChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REMOVE_ONCOMPONENTREMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityComponentChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REMOVE_ONCOMPONENTREMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnComponentRemoved(::Entitas::EntityComponentChanged* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_add_OnComponentReplaced = ::System::Void (*)(void*, ::Entitas::EntityComponentReplaced*, const ::MethodInfo*);
    struct Hook_add_OnComponentReplaced { static constexpr ::std::uintptr_t rva = 0x17E98320u; static constexpr int slot = 8; static constexpr ::std::string_view name = "add_OnComponentReplaced"; using Fn = Fn_add_OnComponentReplaced; };
    ::System::Void add_OnComponentReplaced(::Entitas::EntityComponentReplaced* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_ADD_ONCOMPONENTREPLACED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityComponentReplaced*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_ADD_ONCOMPONENTREPLACED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnComponentReplaced(::Entitas::EntityComponentReplaced* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_remove_OnComponentReplaced = ::System::Void (*)(void*, ::Entitas::EntityComponentReplaced*, const ::MethodInfo*);
    struct Hook_remove_OnComponentReplaced { static constexpr ::std::uintptr_t rva = 0x17E98380u; static constexpr int slot = 9; static constexpr ::std::string_view name = "remove_OnComponentReplaced"; using Fn = Fn_remove_OnComponentReplaced; };
    ::System::Void remove_OnComponentReplaced(::Entitas::EntityComponentReplaced* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REMOVE_ONCOMPONENTREPLACED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityComponentReplaced*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REMOVE_ONCOMPONENTREPLACED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnComponentReplaced(::Entitas::EntityComponentReplaced* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_add_OnEntityReleased = ::System::Void (*)(void*, ::Entitas::EntityEvent*, const ::MethodInfo*);
    struct Hook_add_OnEntityReleased { static constexpr ::std::uintptr_t rva = 0x17E983E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "add_OnEntityReleased"; using Fn = Fn_add_OnEntityReleased; };
    ::System::Void add_OnEntityReleased(::Entitas::EntityEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_ADD_ONENTITYRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_ADD_ONENTITYRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnEntityReleased(::Entitas::EntityEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_remove_OnEntityReleased = ::System::Void (*)(void*, ::Entitas::EntityEvent*, const ::MethodInfo*);
    struct Hook_remove_OnEntityReleased { static constexpr ::std::uintptr_t rva = 0x17E98440u; static constexpr int slot = 11; static constexpr ::std::string_view name = "remove_OnEntityReleased"; using Fn = Fn_remove_OnEntityReleased; };
    ::System::Void remove_OnEntityReleased(::Entitas::EntityEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REMOVE_ONENTITYRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REMOVE_ONENTITYRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnEntityReleased(::Entitas::EntityEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_add_OnDestroyEntity = ::System::Void (*)(void*, ::Entitas::EntityEvent*, const ::MethodInfo*);
    struct Hook_add_OnDestroyEntity { static constexpr ::std::uintptr_t rva = 0x17E984A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "add_OnDestroyEntity"; using Fn = Fn_add_OnDestroyEntity; };
    ::System::Void add_OnDestroyEntity(::Entitas::EntityEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_ADD_ONDESTROYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_ADD_ONDESTROYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnDestroyEntity(::Entitas::EntityEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_remove_OnDestroyEntity = ::System::Void (*)(void*, ::Entitas::EntityEvent*, const ::MethodInfo*);
    struct Hook_remove_OnDestroyEntity { static constexpr ::std::uintptr_t rva = 0x17E98500u; static constexpr int slot = 13; static constexpr ::std::string_view name = "remove_OnDestroyEntity"; using Fn = Fn_remove_OnDestroyEntity; };
    ::System::Void remove_OnDestroyEntity(::Entitas::EntityEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REMOVE_ONDESTROYENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::EntityEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REMOVE_ONDESTROYENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnDestroyEntity(::Entitas::EntityEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_totalComponents = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_totalComponents { static constexpr ::std::uintptr_t rva = 0x17E98560u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_totalComponents"; using Fn = Fn_get_totalComponents; };
    ::System::Int32 get_totalComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GET_TOTALCOMPONENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GET_TOTALCOMPONENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_totalComponents() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_creationIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_creationIndex { static constexpr ::std::uintptr_t rva = 0x17E98570u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_creationIndex"; using Fn = Fn_get_creationIndex; };
    ::System::Int32 get_creationIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GET_CREATIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GET_CREATIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_creationIndex() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_isEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isEnabled { static constexpr ::std::uintptr_t rva = 0x17E98580u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_isEnabled"; using Fn = Fn_get_isEnabled; };
    ::System::Boolean get_isEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_isEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_componentPools = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_componentPools { static constexpr ::std::uintptr_t rva = 0x17E98590u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_componentPools"; using Fn = Fn_get_componentPools; };
    ::Il2CppArray<::Il2CppObject*>* get_componentPools(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GET_COMPONENTPOOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GET_COMPONENTPOOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_get_componentPools() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_contextInfo = ::Entitas::ContextInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_contextInfo { static constexpr ::std::uintptr_t rva = 0x17E985A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_contextInfo"; using Fn = Fn_get_contextInfo; };
    ::Entitas::ContextInfo* get_contextInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GET_CONTEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::ContextInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GET_CONTEXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::ContextInfo* CallVirtual_get_contextInfo() {
        return ::unitysdk::invoke_virtual<::Entitas::ContextInfo*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_aerc = ::Entitas::IAERC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_aerc { static constexpr ::std::uintptr_t rva = 0x17E985B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_aerc"; using Fn = Fn_get_aerc; };
    ::Entitas::IAERC* get_aerc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GET_AERC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IAERC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GET_AERC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IAERC* CallVirtual_get_aerc() {
        return ::unitysdk::invoke_virtual<::Entitas::IAERC*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::Il2CppObject*>*, ::Entitas::ContextInfo*, ::Entitas::IAERC*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17E98640u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::Il2CppObject*>* a3, ::Entitas::ContextInfo* a4, ::Entitas::IAERC* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::Il2CppObject*>*, ::Entitas::ContextInfo*, ::Entitas::IAERC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::Il2CppObject*>* a3, ::Entitas::ContextInfo* a4, ::Entitas::IAERC* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3, a4, a5);
    }
    using Fn_createDefaultContextInfo = ::Entitas::ContextInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_createDefaultContextInfo { static constexpr ::std::uintptr_t rva = 0x17E98770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "createDefaultContextInfo"; using Fn = Fn_createDefaultContextInfo; };
    ::Entitas::ContextInfo* createDefaultContextInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_CREATEDEFAULTCONTEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::ContextInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_CREATEDEFAULTCONTEXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reactivate = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Reactivate { static constexpr ::std::uintptr_t rva = 0x17E98760u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Reactivate"; using Fn = Fn_Reactivate; };
    ::System::Void Reactivate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Reactivate(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_AddComponent = ::System::Void (*)(void*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_AddComponent { static constexpr ::std::uintptr_t rva = 0x17E988E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "AddComponent"; using Fn = Fn_AddComponent; };
    ::System::Void AddComponent(::System::Int32 a1, ::Entitas::IComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_ADDCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_ADDCOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AddComponent(::System::Int32 a1, ::Entitas::IComponent* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_RemoveComponent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveComponent { static constexpr ::std::uintptr_t rva = 0x17E98DC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RemoveComponent"; using Fn = Fn_RemoveComponent; };
    ::System::Void RemoveComponent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REMOVECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REMOVECOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveComponent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_ReplaceComponent = ::System::Void (*)(void*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_ReplaceComponent { static constexpr ::std::uintptr_t rva = 0x17E99370u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ReplaceComponent"; using Fn = Fn_ReplaceComponent; };
    ::System::Void ReplaceComponent(::System::Int32 a1, ::Entitas::IComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REPLACECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REPLACECOMPONENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReplaceComponent(::System::Int32 a1, ::Entitas::IComponent* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_replaceComponent = ::System::Void (*)(void*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*);
    struct Hook_replaceComponent { static constexpr ::std::uintptr_t rva = 0x17E990F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "replaceComponent"; using Fn = Fn_replaceComponent; };
    ::System::Void replaceComponent(::System::Int32 a1, ::Entitas::IComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REPLACECOMPONENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Entitas::IComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REPLACECOMPONENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponent = ::Entitas::IComponent* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComponent { static constexpr ::std::uintptr_t rva = 0x17E995F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent; };
    ::Entitas::IComponent* GetComponent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GETCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IComponent* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GETCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Entitas::IComponent* CallVirtual_GetComponent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Entitas::IComponent*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetComponents = ::Il2CppArray<::Entitas::IComponent*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponents { static constexpr ::std::uintptr_t rva = 0x17E99730u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetComponents"; using Fn = Fn_GetComponents; };
    ::Il2CppArray<::Entitas::IComponent*>* GetComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GETCOMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Entitas::IComponent*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GETCOMPONENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::Entitas::IComponent*>* CallVirtual_GetComponents() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Entitas::IComponent*>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetComponentIndices = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComponentIndices { static constexpr ::std::uintptr_t rva = 0x17E998A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "GetComponentIndices"; using Fn = Fn_GetComponentIndices; };
    ::Il2CppArray<::System::Int32>* GetComponentIndices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GETCOMPONENTINDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GETCOMPONENTINDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Int32>* CallVirtual_GetComponentIndices() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_HasComponent = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasComponent { static constexpr ::std::uintptr_t rva = 0x17E98C80u; static constexpr int slot = 28; static constexpr ::std::string_view name = "HasComponent"; using Fn = Fn_HasComponent; };
    ::System::Boolean HasComponent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_HASCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_HASCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasComponent(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_HasComponents = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_HasComponents { static constexpr ::std::uintptr_t rva = 0x17E999F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "HasComponents"; using Fn = Fn_HasComponents; };
    ::System::Boolean HasComponents(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_HASCOMPONENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_HASCOMPONENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasComponents(::Il2CppArray<::System::Int32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_HasAnyComponent = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_HasAnyComponent { static constexpr ::std::uintptr_t rva = 0x17E99A60u; static constexpr int slot = 30; static constexpr ::std::string_view name = "HasAnyComponent"; using Fn = Fn_HasAnyComponent; };
    ::System::Boolean HasAnyComponent(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_HASANYCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_HASANYCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasAnyComponent(::Il2CppArray<::System::Int32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_RemoveAllComponents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllComponents { static constexpr ::std::uintptr_t rva = 0x17E99AD0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "RemoveAllComponents"; using Fn = Fn_RemoveAllComponents; };
    ::System::Void RemoveAllComponents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REMOVEALLCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REMOVEALLCOMPONENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAllComponents() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_GetComponentPool = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComponentPool { static constexpr ::std::uintptr_t rva = 0x17E99500u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetComponentPool"; using Fn = Fn_GetComponentPool; };
    ::Il2CppObject* GetComponentPool(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GETCOMPONENTPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GETCOMPONENTPOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetComponentPool(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_CreateComponent = ::Entitas::IComponent* (*)(void*, ::System::Int32, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_CreateComponent { static constexpr ::std::uintptr_t rva = 0x17E99B50u; static constexpr int slot = 33; static constexpr ::std::string_view name = "CreateComponent"; using Fn = Fn_CreateComponent; };
    ::Entitas::IComponent* CreateComponent(::System::Int32 a1, ::System::RuntimeTypeHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_CREATECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IComponent* (*)(void*, ::System::Int32, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_CREATECOMPONENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Entitas::IComponent* CallVirtual_CreateComponent(::System::Int32 a1, ::System::RuntimeTypeHandle a2) {
        return ::unitysdk::invoke_virtual<::Entitas::IComponent*>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2);
    }
    using Fn_CreateComponent_2 = ::Entitas::IComponent* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateComponent_2 { static constexpr ::std::uintptr_t rva = 0x17E99C30u; static constexpr int slot = 34; static constexpr ::std::string_view name = "CreateComponent"; using Fn = Fn_CreateComponent_2; };
    ::Entitas::IComponent* CreateComponent_2(::System::Int32 a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_CREATECOMPONENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IComponent* (*)(void*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_CREATECOMPONENT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Entitas::IComponent* CallVirtual_CreateComponent_2(::System::Int32 a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::Entitas::IComponent*>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2);
    }
    using Fn_get_retainCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_retainCount { static constexpr ::std::uintptr_t rva = 0x17E99CB0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_retainCount"; using Fn = Fn_get_retainCount; };
    ::System::Int32 get_retainCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_GET_RETAINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_GET_RETAINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_retainCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_Retain = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Retain { static constexpr ::std::uintptr_t rva = 0x17E99DB0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "Retain"; using Fn = Fn_Retain; };
    ::System::Void Retain(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_RETAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_RETAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Retain(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x17E99EB0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x17E9A0D0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_InternalDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalDestroy { static constexpr ::std::uintptr_t rva = 0x17E9A160u; static constexpr int slot = 37; static constexpr ::std::string_view name = "InternalDestroy"; using Fn = Fn_InternalDestroy; };
    ::System::Void InternalDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_INTERNALDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_INTERNALDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_RemoveAllOnEntityReleasedHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllOnEntityReleasedHandlers { static constexpr ::std::uintptr_t rva = 0x17E9A200u; static constexpr int slot = 38; static constexpr ::std::string_view name = "RemoveAllOnEntityReleasedHandlers"; using Fn = Fn_RemoveAllOnEntityReleasedHandlers; };
    ::System::Void RemoveAllOnEntityReleasedHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_REMOVEALLONENTITYRELEASEDHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_REMOVEALLONENTITYRELEASEDHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveAllOnEntityReleasedHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17E9A210u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_ENTITY_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_ENTITY_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Entity) == 0x98, "Entity size mismatch");
static_assert(offsetof(Entity, _aerc) == 0x10, "Entity._aerc offset mismatch");
static_assert(offsetof(Entity, _componentsCache) == 0x18, "Entity._componentsCache offset mismatch");
static_assert(offsetof(Entity, _componentPools) == 0x20, "Entity._componentPools offset mismatch");
static_assert(offsetof(Entity, OnComponentReplaced) == 0x28, "Entity.OnComponentReplaced offset mismatch");
static_assert(offsetof(Entity, _componentIndicesCache) == 0x30, "Entity._componentIndicesCache offset mismatch");
static_assert(offsetof(Entity, _indexBuffer) == 0x38, "Entity._indexBuffer offset mismatch");
static_assert(offsetof(Entity, OnEntityReleased) == 0x40, "Entity.OnEntityReleased offset mismatch");
static_assert(offsetof(Entity, OnComponentAdded) == 0x48, "Entity.OnComponentAdded offset mismatch");
static_assert(offsetof(Entity, _toStringCache) == 0x50, "Entity._toStringCache offset mismatch");
static_assert(offsetof(Entity, _contextInfo) == 0x58, "Entity._contextInfo offset mismatch");
static_assert(offsetof(Entity, OnDestroyEntity) == 0x60, "Entity.OnDestroyEntity offset mismatch");
static_assert(offsetof(Entity, _toStringBuilder) == 0x68, "Entity._toStringBuilder offset mismatch");
static_assert(offsetof(Entity, OnComponentRemoved) == 0x70, "Entity.OnComponentRemoved offset mismatch");
static_assert(offsetof(Entity, _componentBuffer) == 0x78, "Entity._componentBuffer offset mismatch");
static_assert(offsetof(Entity, _components) == 0x80, "Entity._components offset mismatch");
static_assert(offsetof(Entity, _creationIndex) == 0x88, "Entity._creationIndex offset mismatch");
static_assert(offsetof(Entity, _totalComponents) == 0x8C, "Entity._totalComponents offset mismatch");
static_assert(offsetof(Entity, _isEnabled) == 0x90, "Entity._isEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
