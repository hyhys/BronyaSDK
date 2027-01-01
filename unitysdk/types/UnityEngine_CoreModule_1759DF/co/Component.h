#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_COMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21583200)
#define UNITYENGINE_COMPONENT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x21582A70)
#define UNITYENGINE_COMPONENT_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x21582A80)
#define UNITYENGINE_COMPONENT_GETCOMPONENT_OFFSET UNITYSDK_OFFSET(0x21582A90)
#define UNITYENGINE_COMPONENT_GETCOMPONENTFASTPATH_OFFSET UNITYSDK_OFFSET(0x21582AD0)
#define UNITYENGINE_COMPONENT_TRYGETCOMPONENT_OFFSET UNITYSDK_OFFSET(0x21582AE0)
#define UNITYENGINE_COMPONENT_GETCOMPONENT_OFFSET_3 UNITYSDK_OFFSET(0x21582B60)
#define UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_OFFSET UNITYSDK_OFFSET(0x21582B70)
#define UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_OFFSET_2 UNITYSDK_OFFSET(0x21582BC0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_OFFSET UNITYSDK_OFFSET(0x21582C00)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_OFFSET_2 UNITYSDK_OFFSET(0x21582CE0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTINPARENT_OFFSET UNITYSDK_OFFSET(0x21582D60)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_OFFSET UNITYSDK_OFFSET(0x21582DA0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_OFFSET_2 UNITYSDK_OFFSET(0x21582E80)
#define UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x21582F00)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSFORLISTINTERNAL_OFFSET UNITYSDK_OFFSET(0x21582FE0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSWITHARRAYINTERNAL_OFFSET UNITYSDK_OFFSET(0x21582FF0)
#define UNITYENGINE_COMPONENT_GETCOMPONENTSCOUNTINTERNAL_OFFSET UNITYSDK_OFFSET(0x21583000)
#define UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET_2 UNITYSDK_OFFSET(0x21583010)
#define UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET_4 UNITYSDK_OFFSET(0x21583020)
#define UNITYENGINE_COMPONENT_GET_TAG_OFFSET UNITYSDK_OFFSET(0x21583080)
#define UNITYENGINE_COMPONENT_SET_TAG_OFFSET UNITYSDK_OFFSET(0x215830C0)
#define UNITYENGINE_COMPONENT_COMPARETAG_OFFSET UNITYSDK_OFFSET(0x21583100)
#define UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET UNITYSDK_OFFSET(0x21583140)
#define UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_2 UNITYSDK_OFFSET(0x21583150)
#define UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_3 UNITYSDK_OFFSET(0x21583160)
#define UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_4 UNITYSDK_OFFSET(0x21583170)
#define UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0x21583180)
#define UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_2 UNITYSDK_OFFSET(0x215831A0)
#define UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_3 UNITYSDK_OFFSET(0x21583190)
#define UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_4 UNITYSDK_OFFSET(0x215831B0)
#define UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET UNITYSDK_OFFSET(0x215831C0)
#define UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_2 UNITYSDK_OFFSET(0x215831D0)
#define UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_3 UNITYSDK_OFFSET(0x215831E0)
#define UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_4 UNITYSDK_OFFSET(0x215831F0)

namespace UnityEngine {
namespace offsets {
struct Component_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4320u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21583200u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x21582A70u;
    static constexpr ::std::uintptr_t kRva_get_gameObject = 0x21582A80u;
    static constexpr ::std::uintptr_t kRva_GetComponent = 0x21582A90u;
    static constexpr ::std::uintptr_t kRva_GetComponentFastPath = 0x21582AD0u;
    static constexpr ::std::uintptr_t kRva_TryGetComponent = 0x21582AE0u;
    static constexpr ::std::uintptr_t kRva_GetComponent_3 = 0x21582B60u;
    static constexpr ::std::uintptr_t kRva_GetComponentInChildren = 0x21582B70u;
    static constexpr ::std::uintptr_t kRva_GetComponentInChildren_2 = 0x21582BC0u;
    static constexpr ::std::uintptr_t kRva_GetComponentsInChildren = 0x21582C00u;
    static constexpr ::std::uintptr_t kRva_GetComponentsInChildren_2 = 0x21582CE0u;
    static constexpr ::std::uintptr_t kRva_GetComponentInParent = 0x21582D60u;
    static constexpr ::std::uintptr_t kRva_GetComponentsInParent = 0x21582DA0u;
    static constexpr ::std::uintptr_t kRva_GetComponentsInParent_2 = 0x21582E80u;
    static constexpr ::std::uintptr_t kRva_GetComponents = 0x21582F00u;
    static constexpr ::std::uintptr_t kRva_GetComponentsForListInternal = 0x21582FE0u;
    static constexpr ::std::uintptr_t kRva_GetComponentsWithArrayInternal = 0x21582FF0u;
    static constexpr ::std::uintptr_t kRva_GetComponentsCountInternal = 0x21583000u;
    static constexpr ::std::uintptr_t kRva_GetComponents_2 = 0x21583010u;
    static constexpr ::std::uintptr_t kRva_GetComponents_4 = 0x21583020u;
    static constexpr ::std::uintptr_t kRva_get_tag = 0x21583080u;
    static constexpr ::std::uintptr_t kRva_set_tag = 0x215830C0u;
    static constexpr ::std::uintptr_t kRva_CompareTag = 0x21583100u;
    static constexpr ::std::uintptr_t kRva_SendMessageUpwards = 0x21583140u;
    static constexpr ::std::uintptr_t kRva_SendMessageUpwards_2 = 0x21583150u;
    static constexpr ::std::uintptr_t kRva_SendMessageUpwards_3 = 0x21583160u;
    static constexpr ::std::uintptr_t kRva_SendMessageUpwards_4 = 0x21583170u;
    static constexpr ::std::uintptr_t kRva_SendMessage_ = 0x21583180u;
    static constexpr ::std::uintptr_t kRva_SendMessage__2 = 0x215831A0u;
    static constexpr ::std::uintptr_t kRva_SendMessage__3 = 0x21583190u;
    static constexpr ::std::uintptr_t kRva_SendMessage__4 = 0x215831B0u;
    static constexpr ::std::uintptr_t kRva_BroadcastMessage = 0x215831C0u;
    static constexpr ::std::uintptr_t kRva_BroadcastMessage_2 = 0x215831D0u;
    static constexpr ::std::uintptr_t kRva_BroadcastMessage_3 = 0x215831E0u;
    static constexpr ::std::uintptr_t kRva_BroadcastMessage_4 = 0x215831F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Component_TypeDefinitionIndex = 4320u;
#pragma pack(push, 1)
class Component : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21583200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x21582A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_gameObject { static constexpr ::std::uintptr_t rva = 0x21582A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gameObject"; using Fn = Fn_get_gameObject; };
    ::UnityEngine::GameObject* get_gameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComponent = ::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponent { static constexpr ::std::uintptr_t rva = 0x21582A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent; };
    ::UnityEngine::Component* GetComponent(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentFastPath = ::System::Void (*)(void*, ::System::Type*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetComponentFastPath { static constexpr ::std::uintptr_t rva = 0x21582AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentFastPath"; using Fn = Fn_GetComponentFastPath; };
    ::System::Void GetComponentFastPath(::System::Type* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTFASTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTFASTPATH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetComponent = ::System::Boolean (*)(void*, ::System::Type*, ::UnityEngine::Component**, const ::MethodInfo*);
    struct Hook_TryGetComponent { static constexpr ::std::uintptr_t rva = 0x21582AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetComponent"; using Fn = Fn_TryGetComponent; };
    ::System::Boolean TryGetComponent(::System::Type* a1, ::UnityEngine::Component** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_TRYGETCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::UnityEngine::Component**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_TRYGETCOMPONENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponent_3 = ::UnityEngine::Component* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetComponent_3 { static constexpr ::std::uintptr_t rva = 0x21582B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponent"; using Fn = Fn_GetComponent_3; };
    ::UnityEngine::Component* GetComponent_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENT_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentInChildren = ::UnityEngine::Component* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetComponentInChildren { static constexpr ::std::uintptr_t rva = 0x21582B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentInChildren"; using Fn = Fn_GetComponentInChildren; };
    ::UnityEngine::Component* GetComponentInChildren(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentInChildren_2 = ::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentInChildren_2 { static constexpr ::std::uintptr_t rva = 0x21582BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentInChildren"; using Fn = Fn_GetComponentInChildren_2; };
    ::UnityEngine::Component* GetComponentInChildren_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTINCHILDREN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentsInChildren = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetComponentsInChildren { static constexpr ::std::uintptr_t rva = 0x21582C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsInChildren"; using Fn = Fn_GetComponentsInChildren; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponentsInChildren(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentsInChildren_2 = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentsInChildren_2 { static constexpr ::std::uintptr_t rva = 0x21582CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsInChildren"; using Fn = Fn_GetComponentsInChildren_2; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponentsInChildren_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTSINCHILDREN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentInParent = ::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentInParent { static constexpr ::std::uintptr_t rva = 0x21582D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentInParent"; using Fn = Fn_GetComponentInParent; };
    ::UnityEngine::Component* GetComponentInParent(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTINPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTINPARENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentsInParent = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetComponentsInParent { static constexpr ::std::uintptr_t rva = 0x21582DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsInParent"; using Fn = Fn_GetComponentsInParent; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponentsInParent(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentsInParent_2 = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentsInParent_2 { static constexpr ::std::uintptr_t rva = 0x21582E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsInParent"; using Fn = Fn_GetComponentsInParent_2; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponentsInParent_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTSINPARENT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponents = ::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponents { static constexpr ::std::uintptr_t rva = 0x21582F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponents"; using Fn = Fn_GetComponents; };
    ::Il2CppArray<::UnityEngine::Component*>* GetComponents(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Component*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponentsForListInternal = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetComponentsForListInternal { static constexpr ::std::uintptr_t rva = 0x21582FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsForListInternal"; using Fn = Fn_GetComponentsForListInternal; };
    ::System::Void GetComponentsForListInternal(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTSFORLISTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTSFORLISTINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentsWithArrayInternal = ::System::Int32 (*)(void*, ::System::Type*, ::System::Array*, const ::MethodInfo*);
    struct Hook_GetComponentsWithArrayInternal { static constexpr ::std::uintptr_t rva = 0x21582FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsWithArrayInternal"; using Fn = Fn_GetComponentsWithArrayInternal; };
    ::System::Int32 GetComponentsWithArrayInternal(::System::Type* a1, ::System::Array* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTSWITHARRAYINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Type*, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTSWITHARRAYINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponentsCountInternal = ::System::Int32 (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetComponentsCountInternal { static constexpr ::std::uintptr_t rva = 0x21583000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponentsCountInternal"; using Fn = Fn_GetComponentsCountInternal; };
    ::System::Int32 GetComponentsCountInternal(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTSCOUNTINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTSCOUNTINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComponents_2 = ::System::Void (*)(void*, ::System::Type*, ::Il2CppList<::UnityEngine::Component*>*, const ::MethodInfo*);
    struct Hook_GetComponents_2 { static constexpr ::std::uintptr_t rva = 0x21583010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponents"; using Fn = Fn_GetComponents_2; };
    ::System::Void GetComponents_2(::System::Type* a1, ::Il2CppList<::UnityEngine::Component*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppList<::UnityEngine::Component*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComponents_4 = ::System::Boolean (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetComponents_4 { static constexpr ::std::uintptr_t rva = 0x21583020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComponents"; using Fn = Fn_GetComponents_4; };
    ::System::Boolean GetComponents_4(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GETCOMPONENTS_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_tag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_tag { static constexpr ::std::uintptr_t rva = 0x21583080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tag"; using Fn = Fn_get_tag; };
    ::System::String* get_tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tag = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_tag { static constexpr ::std::uintptr_t rva = 0x215830C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tag"; using Fn = Fn_set_tag; };
    ::System::Void set_tag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SET_TAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SET_TAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTag = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CompareTag { static constexpr ::std::uintptr_t rva = 0x21583100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareTag"; using Fn = Fn_CompareTag; };
    ::System::Boolean CompareTag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_COMPARETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_COMPARETAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendMessageUpwards = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*);
    struct Hook_SendMessageUpwards { static constexpr ::std::uintptr_t rva = 0x21583140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessageUpwards"; using Fn = Fn_SendMessageUpwards; };
    ::System::Void SendMessageUpwards(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::SendMessageOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendMessageUpwards_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendMessageUpwards_2 { static constexpr ::std::uintptr_t rva = 0x21583150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessageUpwards"; using Fn = Fn_SendMessageUpwards_2; };
    ::System::Void SendMessageUpwards_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMessageUpwards_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendMessageUpwards_3 { static constexpr ::std::uintptr_t rva = 0x21583160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessageUpwards"; using Fn = Fn_SendMessageUpwards_3; };
    ::System::Void SendMessageUpwards_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendMessageUpwards_4 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*);
    struct Hook_SendMessageUpwards_4 { static constexpr ::std::uintptr_t rva = 0x21583170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessageUpwards"; using Fn = Fn_SendMessageUpwards_4; };
    ::System::Void SendMessageUpwards_4(::System::String* a1, ::UnityEngine::SendMessageOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SENDMESSAGEUPWARDS_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMessage_ = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendMessage_ { static constexpr ::std::uintptr_t rva = 0x21583180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage_; };
    ::System::Void SendMessage_(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendMessage__2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendMessage__2 { static constexpr ::std::uintptr_t rva = 0x215831A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage__2; };
    ::System::Void SendMessage__2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendMessage__3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*);
    struct Hook_SendMessage__3 { static constexpr ::std::uintptr_t rva = 0x21583190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage__3; };
    ::System::Void SendMessage__3(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::SendMessageOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SendMessage__4 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*);
    struct Hook_SendMessage__4 { static constexpr ::std::uintptr_t rva = 0x215831B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendMessage"; using Fn = Fn_SendMessage__4; };
    ::System::Void SendMessage__4(::System::String* a1, ::UnityEngine::SendMessageOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_SENDMESSAGE_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BroadcastMessage = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*);
    struct Hook_BroadcastMessage { static constexpr ::std::uintptr_t rva = 0x215831C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BroadcastMessage"; using Fn = Fn_BroadcastMessage; };
    ::System::Void BroadcastMessage(::System::String* a1, ::Il2CppObject* a2, ::UnityEngine::SendMessageOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BroadcastMessage_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BroadcastMessage_2 { static constexpr ::std::uintptr_t rva = 0x215831D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BroadcastMessage"; using Fn = Fn_BroadcastMessage_2; };
    ::System::Void BroadcastMessage_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BroadcastMessage_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BroadcastMessage_3 { static constexpr ::std::uintptr_t rva = 0x215831E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BroadcastMessage"; using Fn = Fn_BroadcastMessage_3; };
    ::System::Void BroadcastMessage_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BroadcastMessage_4 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*);
    struct Hook_BroadcastMessage_4 { static constexpr ::std::uintptr_t rva = 0x215831F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BroadcastMessage"; using Fn = Fn_BroadcastMessage_4; };
    ::System::Void BroadcastMessage_4(::System::String* a1, ::UnityEngine::SendMessageOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::SendMessageOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPONENT_BROADCASTMESSAGE_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Component) == 0x18, "Component size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
