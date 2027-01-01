#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETRENDERERCACHE_OFFSET UNITYSDK_OFFSET(0xF2DDEA0)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DESTROYRENDERERCACHE_OFFSET UNITYSDK_OFFSET(0xF2DDF10)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETMATERIALCACHE_OFFSET UNITYSDK_OFFSET(0xF2DDF70)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DESTROYMATERIALCACHE_OFFSET UNITYSDK_OFFSET(0xF2DDFE0)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DE040)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDMATERIALSREADONLY_OFFSET UNITYSDK_OFFSET(0xF2DE100)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDORIGINMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DE1B0)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_ENABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0xF2DE230)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_REMOVEKEYWORDCACHE_OFFSET UNITYSDK_OFFSET(0xF2DE2E0)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DISABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0xF2DE350)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_SETMATKEYWORD_OFFSET UNITYSDK_OFFSET(0xF2DE400)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DE500)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_RETURNSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0xF2DE640)
#define RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_ISEMPTYDEFAULT_OFFSET UNITYSDK_OFFSET(0xF2DCB30)

namespace RPG::Client {
namespace offsets {
struct RendererMaterialCacheManagerExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetRendererCache = 0xF2DDEA0u;
    static constexpr ::std::uintptr_t kRva_DestroyRendererCache = 0xF2DDF10u;
    static constexpr ::std::uintptr_t kRva_GetMaterialCache = 0xF2DDF70u;
    static constexpr ::std::uintptr_t kRva_DestroyMaterialCache = 0xF2DDFE0u;
    static constexpr ::std::uintptr_t kRva_GetCachedMaterials = 0xF2DE040u;
    static constexpr ::std::uintptr_t kRva_GetCachedMaterialsReadonly = 0xF2DE100u;
    static constexpr ::std::uintptr_t kRva_GetCachedOriginMaterials = 0xF2DE1B0u;
    static constexpr ::std::uintptr_t kRva_EnableKeyword = 0xF2DE230u;
    static constexpr ::std::uintptr_t kRva_RemoveKeywordCache = 0xF2DE2E0u;
    static constexpr ::std::uintptr_t kRva_DisableKeyword = 0xF2DE350u;
    static constexpr ::std::uintptr_t kRva_SetMatKeyword = 0xF2DE400u;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterials = 0xF2DE500u;
    static constexpr ::std::uintptr_t kRva_ReturnSharedMaterials = 0xF2DE640u;
    static constexpr ::std::uintptr_t kRva_IsEmptyDefault = 0xF2DCB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererMaterialCacheManagerExt_TypeDefinitionIndex = 73005u;
#pragma pack(push, 1)
class RendererMaterialCacheManagerExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetRendererCache = ::DEBEAKKOHLN* (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRendererCache { static constexpr ::std::uintptr_t rva = 0xF2DDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRendererCache"; using Fn = Fn_GetRendererCache; };
    static ::DEBEAKKOHLN* GetRendererCache(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETRENDERERCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEBEAKKOHLN* (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETRENDERERCACHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyRendererCache = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyRendererCache { static constexpr ::std::uintptr_t rva = 0xF2DDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyRendererCache"; using Fn = Fn_DestroyRendererCache; };
    static ::System::Void DestroyRendererCache(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DESTROYRENDERERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DESTROYRENDERERCACHE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaterialCache = ::RPG::Client::RendererMaterialCache* (*)(::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMaterialCache { static constexpr ::std::uintptr_t rva = 0xF2DDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialCache"; using Fn = Fn_GetMaterialCache; };
    static ::RPG::Client::RendererMaterialCache* GetMaterialCache(::UnityEngine::Renderer* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETMATERIALCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RendererMaterialCache* (*)(::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETMATERIALCACHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyMaterialCache = ::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_DestroyMaterialCache { static constexpr ::std::uintptr_t rva = 0xF2DDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyMaterialCache"; using Fn = Fn_DestroyMaterialCache; };
    static ::System::Void DestroyMaterialCache(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DESTROYMATERIALCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DESTROYMATERIALCACHE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCachedMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_GetCachedMaterials { static constexpr ::std::uintptr_t rva = 0xF2DE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedMaterials"; using Fn = Fn_GetCachedMaterials; };
    static ::Il2CppArray<::UnityEngine::Material*>* GetCachedMaterials(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDMATERIALS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCachedMaterialsReadonly = ::Il2CppArray<::UnityEngine::Material*>* (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_GetCachedMaterialsReadonly { static constexpr ::std::uintptr_t rva = 0xF2DE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedMaterialsReadonly"; using Fn = Fn_GetCachedMaterialsReadonly; };
    static ::Il2CppArray<::UnityEngine::Material*>* GetCachedMaterialsReadonly(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDMATERIALSREADONLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDMATERIALSREADONLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCachedOriginMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_GetCachedOriginMaterials { static constexpr ::std::uintptr_t rva = 0xF2DE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedOriginMaterials"; using Fn = Fn_GetCachedOriginMaterials; };
    static ::Il2CppArray<::UnityEngine::Material*>* GetCachedOriginMaterials(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDORIGINMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETCACHEDORIGINMATERIALS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableKeyword = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableKeyword { static constexpr ::std::uintptr_t rva = 0xF2DE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeyword"; using Fn = Fn_EnableKeyword; };
    static ::System::Void EnableKeyword(::UnityEngine::Material* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_ENABLEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_ENABLEKEYWORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveKeywordCache = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_RemoveKeywordCache { static constexpr ::std::uintptr_t rva = 0xF2DE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveKeywordCache"; using Fn = Fn_RemoveKeywordCache; };
    static ::System::Void RemoveKeywordCache(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_REMOVEKEYWORDCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_REMOVEKEYWORDCACHE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisableKeyword = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisableKeyword { static constexpr ::std::uintptr_t rva = 0xF2DE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeyword"; using Fn = Fn_DisableKeyword; };
    static ::System::Void DisableKeyword(::UnityEngine::Material* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DISABLEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_DISABLEKEYWORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatKeyword = ::System::Void (*)(::UnityEngine::Renderer*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatKeyword { static constexpr ::std::uintptr_t rva = 0xF2DE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatKeyword"; using Fn = Fn_SetMatKeyword; };
    static ::System::Void SetMatKeyword(::UnityEngine::Renderer* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_SETMATKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_SETMATKEYWORD_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetSharedMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(::UnityEngine::Renderer*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetSharedMaterials { static constexpr ::std::uintptr_t rva = 0xF2DE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSharedMaterials"; using Fn = Fn_GetSharedMaterials; };
    static ::Il2CppArray<::UnityEngine::Material*>* GetSharedMaterials(::UnityEngine::Renderer* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETSHAREDMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(::UnityEngine::Renderer*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_GETSHAREDMATERIALS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReturnSharedMaterials = ::System::Void (*)(::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_ReturnSharedMaterials { static constexpr ::std::uintptr_t rva = 0xF2DE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnSharedMaterials"; using Fn = Fn_ReturnSharedMaterials; };
    static ::System::Void ReturnSharedMaterials(::UnityEngine::Renderer* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_RETURNSHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_RETURNSHAREDMATERIALS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsEmptyDefault = ::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_IsEmptyDefault { static constexpr ::std::uintptr_t rva = 0xF2DCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmptyDefault"; using Fn = Fn_IsEmptyDefault; };
    static ::System::Boolean IsEmptyDefault(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_ISEMPTYDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RENDERERMATERIALCACHEMANAGEREXT_ISEMPTYDEFAULT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererMaterialCacheManagerExt) == 0x10, "RendererMaterialCacheManagerExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
