#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C53A0)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONUPDATEGAMEOBJECTPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB8D3480)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONUPDATECOMPONENTPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB8D3870)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONSETARRAYSIZE_OFFSET UNITYSDK_OFFSET(0xB8D5270)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONDELETEGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0xB8D6000)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONREQUESTGAMEOBJECTCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xB8D6130)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONREQUESTGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0xB8D80B0)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ADDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB8D86F0)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB8D35B0)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDGAMEOBJECT_OFFSET_2 UNITYSDK_OFFSET(0xB8D8A00)
#define HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDCOMPONENT_OFFSET UNITYSDK_OFFSET(0xB8D3D70)

namespace Hdg {
namespace offsets {
struct rdtMessageGameObjectsHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48826u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_unityComponents = 0x10u;
    static constexpr ::std::size_t kField_m_components = 0x18u;
    static constexpr ::std::size_t kField_m_gameObjects = 0x20u;
    static constexpr ::std::size_t kField_m_allGobs = 0x28u;
    static constexpr ::std::size_t kField_m_server = 0x30u;
    static constexpr ::std::size_t kField_m_dontDestroyOnLoadBadObject = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C53A0u;
    static constexpr ::std::uintptr_t kRva_OnUpdateGameObjectProperties = 0xB8D3480u;
    static constexpr ::std::uintptr_t kRva_OnUpdateComponentProperties = 0xB8D3870u;
    static constexpr ::std::uintptr_t kRva_OnSetArraySize = 0xB8D5270u;
    static constexpr ::std::uintptr_t kRva_OnDeleteGameObjects = 0xB8D6000u;
    static constexpr ::std::uintptr_t kRva_OnRequestGameObjectComponents = 0xB8D6130u;
    static constexpr ::std::uintptr_t kRva_OnRequestGameObjects = 0xB8D80B0u;
    static constexpr ::std::uintptr_t kRva_AddGameObject = 0xB8D86F0u;
    static constexpr ::std::uintptr_t kRva_FindGameObject = 0xB8D35B0u;
    static constexpr ::std::uintptr_t kRva_FindGameObject_2 = 0xB8D8A00u;
    static constexpr ::std::uintptr_t kRva_FindComponent = 0xB8D3D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t rdtMessageGameObjectsHandler_TypeDefinitionIndex = 48826u;
#pragma pack(push, 1)
class rdtMessageGameObjectsHandler : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Component*>* m_unityComponents; // 0x10
    ::Il2CppList<::Hdg::rdtTcpMessageComponents__Component>* m_components; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* m_gameObjects; // 0x20
    ::Il2CppList<::Hdg::rdtTcpMessageGameObjects__Gob>* m_allGobs; // 0x28
    ::Hdg::RemoteDebugServer* m_server; // 0x30
    ::System::Boolean m_dontDestroyOnLoadBadObject; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Hdg::RemoteDebugServer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Hdg::RemoteDebugServer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::RemoteDebugServer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdateGameObjectProperties = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_OnUpdateGameObjectProperties { static constexpr ::std::uintptr_t rva = 0xB8D3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdateGameObjectProperties"; using Fn = Fn_OnUpdateGameObjectProperties; };
    ::System::Void OnUpdateGameObjectProperties(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONUPDATEGAMEOBJECTPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONUPDATEGAMEOBJECTPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUpdateComponentProperties = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_OnUpdateComponentProperties { static constexpr ::std::uintptr_t rva = 0xB8D3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdateComponentProperties"; using Fn = Fn_OnUpdateComponentProperties; };
    ::System::Void OnUpdateComponentProperties(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONUPDATECOMPONENTPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONUPDATECOMPONENTPROPERTIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSetArraySize = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_OnSetArraySize { static constexpr ::std::uintptr_t rva = 0xB8D5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetArraySize"; using Fn = Fn_OnSetArraySize; };
    ::System::Void OnSetArraySize(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONSETARRAYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONSETARRAYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDeleteGameObjects = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_OnDeleteGameObjects { static constexpr ::std::uintptr_t rva = 0xB8D6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeleteGameObjects"; using Fn = Fn_OnDeleteGameObjects; };
    ::System::Void OnDeleteGameObjects(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONDELETEGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONDELETEGAMEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRequestGameObjectComponents = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_OnRequestGameObjectComponents { static constexpr ::std::uintptr_t rva = 0xB8D6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRequestGameObjectComponents"; using Fn = Fn_OnRequestGameObjectComponents; };
    ::System::Void OnRequestGameObjectComponents(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONREQUESTGAMEOBJECTCOMPONENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONREQUESTGAMEOBJECTCOMPONENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRequestGameObjects = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_OnRequestGameObjects { static constexpr ::std::uintptr_t rva = 0xB8D80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRequestGameObjects"; using Fn = Fn_OnRequestGameObjects; };
    ::System::Void OnRequestGameObjects(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONREQUESTGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ONREQUESTGAMEOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddGameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::Hdg::rdtTcpMessageGameObjects__Gob>*, const ::MethodInfo*);
    struct Hook_AddGameObject { static constexpr ::std::uintptr_t rva = 0xB8D86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGameObject"; using Fn = Fn_AddGameObject; };
    ::System::Void AddGameObject(::UnityEngine::GameObject* a1, ::Il2CppList<::Hdg::rdtTcpMessageGameObjects__Gob>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ADDGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppList<::Hdg::rdtTcpMessageGameObjects__Gob>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_ADDGAMEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindGameObject { static constexpr ::std::uintptr_t rva = 0xB8D35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindGameObject"; using Fn = Fn_FindGameObject; };
    ::UnityEngine::GameObject* FindGameObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindGameObject_2 = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FindGameObject_2 { static constexpr ::std::uintptr_t rva = 0xB8D8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindGameObject"; using Fn = Fn_FindGameObject_2; };
    ::UnityEngine::GameObject* FindGameObject_2(::System::Int32 a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDGAMEOBJECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDGAMEOBJECT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindComponent = ::UnityEngine::Component* (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindComponent { static constexpr ::std::uintptr_t rva = 0xB8D3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindComponent"; using Fn = Fn_FindComponent; };
    ::UnityEngine::Component* FindComponent(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_RDTMESSAGEGAMEOBJECTSHANDLER_FINDCOMPONENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(rdtMessageGameObjectsHandler) == 0x40, "rdtMessageGameObjectsHandler size mismatch");
static_assert(offsetof(rdtMessageGameObjectsHandler, m_unityComponents) == 0x10, "rdtMessageGameObjectsHandler.m_unityComponents offset mismatch");
static_assert(offsetof(rdtMessageGameObjectsHandler, m_components) == 0x18, "rdtMessageGameObjectsHandler.m_components offset mismatch");
static_assert(offsetof(rdtMessageGameObjectsHandler, m_gameObjects) == 0x20, "rdtMessageGameObjectsHandler.m_gameObjects offset mismatch");
static_assert(offsetof(rdtMessageGameObjectsHandler, m_allGobs) == 0x28, "rdtMessageGameObjectsHandler.m_allGobs offset mismatch");
static_assert(offsetof(rdtMessageGameObjectsHandler, m_server) == 0x30, "rdtMessageGameObjectsHandler.m_server offset mismatch");
static_assert(offsetof(rdtMessageGameObjectsHandler, m_dontDestroyOnLoadBadObject) == 0x38, "rdtMessageGameObjectsHandler.m_dontDestroyOnLoadBadObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
