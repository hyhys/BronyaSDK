#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_SCENEMANAGEMENT_SCENE_ISVALIDINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D14D0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GETNAMEINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D14E0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GETISLOADEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D14F0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GETBUILDINDEXINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D1500)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTCOUNTINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D1510)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTSINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D1520)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F18560)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x3F18570)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x3F18580)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_BUILDINDEX_OFFSET UNITYSDK_OFFSET(0x3F18590)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_ROOTCOUNT_OFFSET UNITYSDK_OFFSET(0x3F185A0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x3F185B0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTS_OFFSET_2 UNITYSDK_OFFSET(0x3F185C0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_SCENEMANAGEMENT_SCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F185D0)

namespace UnityEngine::SceneManagement {
namespace offsets {
struct Scene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4508u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::uintptr_t kRva_IsValidInternal = 0x215D14D0u;
    static constexpr ::std::uintptr_t kRva_GetNameInternal = 0x215D14E0u;
    static constexpr ::std::uintptr_t kRva_GetIsLoadedInternal = 0x215D14F0u;
    static constexpr ::std::uintptr_t kRva_GetBuildIndexInternal = 0x215D1500u;
    static constexpr ::std::uintptr_t kRva_GetRootCountInternal = 0x215D1510u;
    static constexpr ::std::uintptr_t kRva_GetRootGameObjectsInternal = 0x215D1520u;
    static constexpr ::std::uintptr_t kRva_get_handle = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x3F18560u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x3F18570u;
    static constexpr ::std::uintptr_t kRva_get_isLoaded = 0x3F18580u;
    static constexpr ::std::uintptr_t kRva_get_buildIndex = 0x3F18590u;
    static constexpr ::std::uintptr_t kRva_get_rootCount = 0x3F185A0u;
    static constexpr ::std::uintptr_t kRva_GetRootGameObjects = 0x3F185B0u;
    static constexpr ::std::uintptr_t kRva_GetRootGameObjects_2 = 0x3F185C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F185D0u;
    static constexpr int kSlot_Equals = 0;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Scene_TypeDefinitionIndex = 4508u;
#pragma pack(push, 1)
struct Scene {
    ::System::Int32 m_Handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsValidInternal = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsValidInternal { static constexpr ::std::uintptr_t rva = 0x215D14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValidInternal"; using Fn = Fn_IsValidInternal; };
    static ::System::Boolean IsValidInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_ISVALIDINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_ISVALIDINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNameInternal = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetNameInternal { static constexpr ::std::uintptr_t rva = 0x215D14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameInternal"; using Fn = Fn_GetNameInternal; };
    static ::System::String* GetNameInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GETNAMEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GETNAMEINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsLoadedInternal = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetIsLoadedInternal { static constexpr ::std::uintptr_t rva = 0x215D14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsLoadedInternal"; using Fn = Fn_GetIsLoadedInternal; };
    static ::System::Boolean GetIsLoadedInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GETISLOADEDINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GETISLOADEDINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBuildIndexInternal = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetBuildIndexInternal { static constexpr ::std::uintptr_t rva = 0x215D1500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuildIndexInternal"; using Fn = Fn_GetBuildIndexInternal; };
    static ::System::Int32 GetBuildIndexInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GETBUILDINDEXINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GETBUILDINDEXINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRootCountInternal = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetRootCountInternal { static constexpr ::std::uintptr_t rva = 0x215D1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootCountInternal"; using Fn = Fn_GetRootCountInternal; };
    static ::System::Int32 GetRootCountInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTCOUNTINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTCOUNTINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRootGameObjectsInternal = ::System::Void (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRootGameObjectsInternal { static constexpr ::std::uintptr_t rva = 0x215D1520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootGameObjectsInternal"; using Fn = Fn_GetRootGameObjectsInternal; };
    static ::System::Void GetRootGameObjectsInternal(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTSINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_handle = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_handle { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_handle"; using Fn = Fn_get_handle; };
    ::System::Int32 get_handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_HANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_HANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x3F18560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x3F18570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    ::System::String* get_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isLoaded { static constexpr ::std::uintptr_t rva = 0x3F18580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isLoaded"; using Fn = Fn_get_isLoaded; };
    ::System::Boolean get_isLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_buildIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_buildIndex { static constexpr ::std::uintptr_t rva = 0x3F18590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_buildIndex"; using Fn = Fn_get_buildIndex; };
    ::System::Int32 get_buildIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_BUILDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_BUILDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rootCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rootCount { static constexpr ::std::uintptr_t rva = 0x3F185A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rootCount"; using Fn = Fn_get_rootCount; };
    ::System::Int32 get_rootCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_ROOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GET_ROOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRootGameObjects = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRootGameObjects { static constexpr ::std::uintptr_t rva = 0x3F185B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootGameObjects"; using Fn = Fn_GetRootGameObjects; };
    ::Il2CppArray<::UnityEngine::GameObject*>* GetRootGameObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRootGameObjects_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_GetRootGameObjects_2 { static constexpr ::std::uintptr_t rva = 0x3F185C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootGameObjects"; using Fn = Fn_GetRootGameObjects_2; };
    ::System::Void GetRootGameObjects_2(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GETROOTGAMEOBJECTS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F185D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Scene) == 0x4, "Scene size mismatch");
static_assert(offsetof(Scene, m_Handle) == 0x0, "Scene.m_Handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::SceneManagement
