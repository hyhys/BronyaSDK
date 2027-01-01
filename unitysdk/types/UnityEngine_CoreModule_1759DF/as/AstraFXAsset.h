#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXResource.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ComputeShaderAsset.h"

#define UNITYENGINE_ASTRAFXASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x2157B0D0)
#define UNITYENGINE_ASTRAFXASSET_GET_RENDERITEMS_OFFSET UNITYSDK_OFFSET(0x2157B0B0)
#define UNITYENGINE_ASTRAFXASSET_GET_NUMRESOURCES_OFFSET UNITYSDK_OFFSET(0x2157B0C0)
#define UNITYENGINE_ASTRAFXASSET_GETRESOURCEATINDEX_OFFSET UNITYSDK_OFFSET(0x2157B0F0)
#define UNITYENGINE_ASTRAFXASSET_FINDRESOURCEINDEXBYNAME_OFFSET UNITYSDK_OFFSET(0x2157B170)
#define UNITYENGINE_ASTRAFXASSET_GETMESHATINDEX_OFFSET UNITYSDK_OFFSET(0x2157B180)
#define UNITYENGINE_ASTRAFXASSET_FINDMESHINDEXBYNAME_OFFSET UNITYSDK_OFFSET(0x2157B190)
#define UNITYENGINE_ASTRAFXASSET_FINDPASSINDEXBYNAME_OFFSET UNITYSDK_OFFSET(0x2157B1A0)
#define UNITYENGINE_ASTRAFXASSET_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x2157B0E0)
#define UNITYENGINE_ASTRAFXASSET_GETRESOURCEATINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x2157B160)

namespace UnityEngine {
namespace offsets {
struct AstraFXAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4092u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2157B0D0u;
    static constexpr ::std::uintptr_t kRva_get_renderItems = 0x2157B0B0u;
    static constexpr ::std::uintptr_t kRva_get_numResources = 0x2157B0C0u;
    static constexpr ::std::uintptr_t kRva_GetResourceAtIndex = 0x2157B0F0u;
    static constexpr ::std::uintptr_t kRva_FindResourceIndexByName = 0x2157B170u;
    static constexpr ::std::uintptr_t kRva_GetMeshAtIndex = 0x2157B180u;
    static constexpr ::std::uintptr_t kRva_FindMeshIndexByName = 0x2157B190u;
    static constexpr ::std::uintptr_t kRva_FindPassIndexByName = 0x2157B1A0u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x2157B0E0u;
    static constexpr ::std::uintptr_t kRva_GetResourceAtIndex_Injected = 0x2157B160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXAsset_TypeDefinitionIndex = 4092u;
#pragma pack(push, 1)
class AstraFXAsset : public ::UnityEngine::ComputeShaderAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2157B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_renderItems = ::Il2CppArray<::UnityEngine::AstraFXRenderItem>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderItems { static constexpr ::std::uintptr_t rva = 0x2157B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderItems"; using Fn = Fn_get_renderItems; };
    ::Il2CppArray<::UnityEngine::AstraFXRenderItem>* get_renderItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_GET_RENDERITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::AstraFXRenderItem>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_GET_RENDERITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_numResources = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numResources { static constexpr ::std::uintptr_t rva = 0x2157B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numResources"; using Fn = Fn_get_numResources; };
    ::System::Int32 get_numResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_GET_NUMRESOURCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_GET_NUMRESOURCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResourceAtIndex = ::UnityEngine::AstraFXResource (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetResourceAtIndex { static constexpr ::std::uintptr_t rva = 0x2157B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceAtIndex"; using Fn = Fn_GetResourceAtIndex; };
    ::UnityEngine::AstraFXResource GetResourceAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_GETRESOURCEATINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AstraFXResource (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_GETRESOURCEATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindResourceIndexByName = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindResourceIndexByName { static constexpr ::std::uintptr_t rva = 0x2157B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindResourceIndexByName"; using Fn = Fn_FindResourceIndexByName; };
    ::System::Int32 FindResourceIndexByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_FINDRESOURCEINDEXBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_FINDRESOURCEINDEXBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMeshAtIndex = ::UnityEngine::Mesh* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMeshAtIndex { static constexpr ::std::uintptr_t rva = 0x2157B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMeshAtIndex"; using Fn = Fn_GetMeshAtIndex; };
    ::UnityEngine::Mesh* GetMeshAtIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_GETMESHATINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_GETMESHATINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindMeshIndexByName = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindMeshIndexByName { static constexpr ::std::uintptr_t rva = 0x2157B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMeshIndexByName"; using Fn = Fn_FindMeshIndexByName; };
    ::System::Int32 FindMeshIndexByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_FINDMESHINDEXBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_FINDMESHINDEXBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPassIndexByName = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPassIndexByName { static constexpr ::std::uintptr_t rva = 0x2157B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPassIndexByName"; using Fn = Fn_FindPassIndexByName; };
    ::System::Int32 FindPassIndexByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_FINDPASSINDEXBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_FINDPASSINDEXBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::AstraFXAsset*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x2157B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::AstraFXAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AstraFXAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetResourceAtIndex_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource*, const ::MethodInfo*);
    struct Hook_GetResourceAtIndex_Injected { static constexpr ::std::uintptr_t rva = 0x2157B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResourceAtIndex_Injected"; using Fn = Fn_GetResourceAtIndex_Injected; };
    ::System::Void GetResourceAtIndex_Injected(::System::Int32 a1, ::UnityEngine::AstraFXResource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_ASTRAFXASSET_GETRESOURCEATINDEX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AstraFXResource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_ASTRAFXASSET_GETRESOURCEATINDEX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXAsset) == 0x18, "AstraFXAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
