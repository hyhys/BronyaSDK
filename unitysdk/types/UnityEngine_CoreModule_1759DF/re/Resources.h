#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RESOURCES_CTOR_OFFSET UNITYSDK_OFFSET(0x215D1240)
#define UNITYENGINE_RESOURCES_FINDOBJECTSOFTYPEALL_OFFSET UNITYSDK_OFFSET(0x215D10C0)
#define UNITYENGINE_RESOURCES_LOAD_OFFSET UNITYSDK_OFFSET(0x215D10D0)
#define UNITYENGINE_RESOURCES_LOAD_OFFSET_3 UNITYSDK_OFFSET(0x215D10A0)
#define UNITYENGINE_RESOURCES_LOADASYNC_OFFSET UNITYSDK_OFFSET(0x215D1110)
#define UNITYENGINE_RESOURCES_LOADASYNC_OFFSET_3 UNITYSDK_OFFSET(0x215D1170)
#define UNITYENGINE_RESOURCES_LOADASYNCINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D11A0)
#define UNITYENGINE_RESOURCES_LOADALL_OFFSET UNITYSDK_OFFSET(0x215D11B0)
#define UNITYENGINE_RESOURCES_LOADALL_OFFSET_2 UNITYSDK_OFFSET(0x215D11C0)
#define UNITYENGINE_RESOURCES_GETBUILTINRESOURCE_OFFSET UNITYSDK_OFFSET(0x215D1200)
#define UNITYENGINE_RESOURCES_UNLOADASSET_OFFSET UNITYSDK_OFFSET(0x215D1210)
#define UNITYENGINE_RESOURCES_UNLOADUNUSEDASSETS_OFFSET UNITYSDK_OFFSET(0x215D1220)
#define UNITYENGINE_RESOURCES_UNLOADUNUSEDCACHEBUFFERS_OFFSET UNITYSDK_OFFSET(0x215D1230)

namespace UnityEngine {
namespace offsets {
struct Resources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4277u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D1240u;
    static constexpr ::std::uintptr_t kRva_FindObjectsOfTypeAll = 0x215D10C0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x215D10D0u;
    static constexpr ::std::uintptr_t kRva_Load_3 = 0x215D10A0u;
    static constexpr ::std::uintptr_t kRva_LoadAsync = 0x215D1110u;
    static constexpr ::std::uintptr_t kRva_LoadAsync_3 = 0x215D1170u;
    static constexpr ::std::uintptr_t kRva_LoadAsyncInternal = 0x215D11A0u;
    static constexpr ::std::uintptr_t kRva_LoadAll = 0x215D11B0u;
    static constexpr ::std::uintptr_t kRva_LoadAll_2 = 0x215D11C0u;
    static constexpr ::std::uintptr_t kRva_GetBuiltinResource = 0x215D1200u;
    static constexpr ::std::uintptr_t kRva_UnloadAsset = 0x215D1210u;
    static constexpr ::std::uintptr_t kRva_UnloadUnusedAssets = 0x215D1220u;
    static constexpr ::std::uintptr_t kRva_UnloadUnusedCacheBuffers = 0x215D1230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Resources_TypeDefinitionIndex = 4277u;
#pragma pack(push, 1)
class Resources : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindObjectsOfTypeAll = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FindObjectsOfTypeAll { static constexpr ::std::uintptr_t rva = 0x215D10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindObjectsOfTypeAll"; using Fn = Fn_FindObjectsOfTypeAll; };
    static ::Il2CppArray<::UnityEngine::Object*>* FindObjectsOfTypeAll(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_FINDOBJECTSOFTYPEALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_FINDOBJECTSOFTYPEALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Load = ::UnityEngine::Object* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x215D10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    static ::UnityEngine::Object* Load(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_LOAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_LOAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Load_3 = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Load_3 { static constexpr ::std::uintptr_t rva = 0x215D10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load_3; };
    static ::UnityEngine::Object* Load_3(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_LOAD_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_LOAD_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadAsync = ::UnityEngine::ResourceRequest* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadAsync { static constexpr ::std::uintptr_t rva = 0x215D1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsync"; using Fn = Fn_LoadAsync; };
    static ::UnityEngine::ResourceRequest* LoadAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_LOADASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ResourceRequest* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_LOADASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadAsync_3 = ::UnityEngine::ResourceRequest* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAsync_3 { static constexpr ::std::uintptr_t rva = 0x215D1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsync"; using Fn = Fn_LoadAsync_3; };
    static ::UnityEngine::ResourceRequest* LoadAsync_3(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_LOADASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ResourceRequest* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_LOADASYNC_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadAsyncInternal = ::UnityEngine::ResourceRequest* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAsyncInternal { static constexpr ::std::uintptr_t rva = 0x215D11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAsyncInternal"; using Fn = Fn_LoadAsyncInternal; };
    static ::UnityEngine::ResourceRequest* LoadAsyncInternal(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_LOADASYNCINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ResourceRequest* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_LOADASYNCINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadAll = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadAll { static constexpr ::std::uintptr_t rva = 0x215D11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAll"; using Fn = Fn_LoadAll; };
    static ::Il2CppArray<::UnityEngine::Object*>* LoadAll(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_LOADALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_LOADALL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadAll_2 = ::Il2CppArray<::UnityEngine::Object*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadAll_2 { static constexpr ::std::uintptr_t rva = 0x215D11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAll"; using Fn = Fn_LoadAll_2; };
    static ::Il2CppArray<::UnityEngine::Object*>* LoadAll_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_LOADALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Object*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_LOADALL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBuiltinResource = ::UnityEngine::Object* (*)(::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetBuiltinResource { static constexpr ::std::uintptr_t rva = 0x215D1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuiltinResource"; using Fn = Fn_GetBuiltinResource; };
    static ::UnityEngine::Object* GetBuiltinResource(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_GETBUILTINRESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_GETBUILTINRESOURCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnloadAsset = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_UnloadAsset { static constexpr ::std::uintptr_t rva = 0x215D1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAsset"; using Fn = Fn_UnloadAsset; };
    static ::System::Void UnloadAsset(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_UNLOADASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_UNLOADASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadUnusedAssets = ::UnityEngine::AsyncOperation* (*)(const ::MethodInfo*);
    struct Hook_UnloadUnusedAssets { static constexpr ::std::uintptr_t rva = 0x215D1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadUnusedAssets"; using Fn = Fn_UnloadUnusedAssets; };
    static ::UnityEngine::AsyncOperation* UnloadUnusedAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_UNLOADUNUSEDASSETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_UNLOADUNUSEDASSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UnloadUnusedCacheBuffers = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadUnusedCacheBuffers { static constexpr ::std::uintptr_t rva = 0x215D1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadUnusedCacheBuffers"; using Fn = Fn_UnloadUnusedCacheBuffers; };
    static ::System::Void UnloadUnusedCacheBuffers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOURCES_UNLOADUNUSEDCACHEBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOURCES_UNLOADUNUSEDCACHEBUFFERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Resources) == 0x10, "Resources size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
