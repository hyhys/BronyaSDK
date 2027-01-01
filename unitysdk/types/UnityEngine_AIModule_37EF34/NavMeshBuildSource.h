#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/NavMeshBuildSourceShape.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x120A0)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x120D0)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x3F06F40)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x3F06F60)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SHAPE_OFFSET UNITYSDK_OFFSET(0x3182E80)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_SHAPE_OFFSET UNITYSDK_OFFSET(0x3182E90)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_AREA_OFFSET UNITYSDK_OFFSET(0x3F06F70)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SOURCEOBJECT_OFFSET UNITYSDK_OFFSET(0x3F06F80)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_COMPONENT_OFFSET UNITYSDK_OFFSET(0x3F06F90)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_INTERNALGETCOMPONENT_OFFSET UNITYSDK_OFFSET(0x21552850)
#define UNITYENGINE_AI_NAVMESHBUILDSOURCE_INTERNALGETOBJECT_OFFSET UNITYSDK_OFFSET(0x21552830)

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshBuildSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5680u;
    static constexpr ::std::size_t kSize = 0x5Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Transform = 0x0u;
    static constexpr ::std::size_t kField_m_Size = 0x40u;
    static constexpr ::std::size_t kField_m_Shape = 0x4Cu;
    static constexpr ::std::size_t kField_m_Area = 0x50u;
    static constexpr ::std::size_t kField_m_InstanceID = 0x54u;
    static constexpr ::std::size_t kField_m_ComponentID = 0x58u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x120A0u;
    static constexpr ::std::uintptr_t kRva_set_transform = 0x120D0u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x3F06F40u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x3F06F60u;
    static constexpr ::std::uintptr_t kRva_get_shape = 0x3182E80u;
    static constexpr ::std::uintptr_t kRva_set_shape = 0x3182E90u;
    static constexpr ::std::uintptr_t kRva_set_area = 0x3F06F70u;
    static constexpr ::std::uintptr_t kRva_get_sourceObject = 0x3F06F80u;
    static constexpr ::std::uintptr_t kRva_get_component = 0x3F06F90u;
    static constexpr ::std::uintptr_t kRva_InternalGetComponent = 0x21552850u;
    static constexpr ::std::uintptr_t kRva_InternalGetObject = 0x21552830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshBuildSource_TypeDefinitionIndex = 5680u;
#pragma pack(push, 1)
struct NavMeshBuildSource {
    ::UnityEngine::Matrix4x4 m_Transform; // 0x0
    ::UnityEngine::Vector3 m_Size; // 0x40
    ::UnityEngine::AI::NavMeshBuildSourceShape m_Shape; // 0x4C
    ::System::Int32 m_Area; // 0x50
    ::System::Int32 m_InstanceID; // 0x54
    ::System::Int32 m_ComponentID; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_transform = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x120A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Matrix4x4 get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_TRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_transform = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_set_transform { static constexpr ::std::uintptr_t rva = 0x120D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_transform"; using Fn = Fn_set_transform; };
    ::System::Void set_transform(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_TRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x3F06F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x3F06F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shape = ::UnityEngine::AI::NavMeshBuildSourceShape (*)(void*, const ::MethodInfo*);
    struct Hook_get_shape { static constexpr ::std::uintptr_t rva = 0x3182E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shape"; using Fn = Fn_get_shape; };
    ::UnityEngine::AI::NavMeshBuildSourceShape get_shape(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SHAPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AI::NavMeshBuildSourceShape (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SHAPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shape = ::System::Void (*)(void*, ::UnityEngine::AI::NavMeshBuildSourceShape, const ::MethodInfo*);
    struct Hook_set_shape { static constexpr ::std::uintptr_t rva = 0x3182E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shape"; using Fn = Fn_set_shape; };
    ::System::Void set_shape(::UnityEngine::AI::NavMeshBuildSourceShape a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_SHAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AI::NavMeshBuildSourceShape, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_SHAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_area = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_area { static constexpr ::std::uintptr_t rva = 0x3F06F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_area"; using Fn = Fn_set_area; };
    ::System::Void set_area(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_AREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_SET_AREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sourceObject = ::UnityEngine::Object* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sourceObject { static constexpr ::std::uintptr_t rva = 0x3F06F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourceObject"; using Fn = Fn_get_sourceObject; };
    ::UnityEngine::Object* get_sourceObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SOURCEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_SOURCEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_component = ::UnityEngine::Component* (*)(void*, const ::MethodInfo*);
    struct Hook_get_component { static constexpr ::std::uintptr_t rva = 0x3F06F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_component"; using Fn = Fn_get_component; };
    ::UnityEngine::Component* get_component(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_COMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_GET_COMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetComponent = ::UnityEngine::Component* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalGetComponent { static constexpr ::std::uintptr_t rva = 0x21552850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetComponent"; using Fn = Fn_InternalGetComponent; };
    static ::UnityEngine::Component* InternalGetComponent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_INTERNALGETCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_INTERNALGETCOMPONENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalGetObject = ::UnityEngine::Object* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InternalGetObject { static constexpr ::std::uintptr_t rva = 0x21552830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetObject"; using Fn = Fn_InternalGetObject; };
    static ::UnityEngine::Object* InternalGetObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AI_NAVMESHBUILDSOURCE_INTERNALGETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AI_NAVMESHBUILDSOURCE_INTERNALGETOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshBuildSource) == 0x5C, "NavMeshBuildSource size mismatch");
static_assert(offsetof(NavMeshBuildSource, m_Transform) == 0x0, "NavMeshBuildSource.m_Transform offset mismatch");
static_assert(offsetof(NavMeshBuildSource, m_Size) == 0x40, "NavMeshBuildSource.m_Size offset mismatch");
static_assert(offsetof(NavMeshBuildSource, m_Shape) == 0x4C, "NavMeshBuildSource.m_Shape offset mismatch");
static_assert(offsetof(NavMeshBuildSource, m_Area) == 0x50, "NavMeshBuildSource.m_Area offset mismatch");
static_assert(offsetof(NavMeshBuildSource, m_InstanceID) == 0x54, "NavMeshBuildSource.m_InstanceID offset mismatch");
static_assert(offsetof(NavMeshBuildSource, m_ComponentID) == 0x58, "NavMeshBuildSource.m_ComponentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
