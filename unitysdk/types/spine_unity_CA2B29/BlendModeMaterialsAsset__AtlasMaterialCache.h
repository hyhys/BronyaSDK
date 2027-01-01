#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EABEE0)
#define SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_CLONEATLASREGIONWITHMATERIAL_OFFSET UNITYSDK_OFFSET(0x20EABF70)
#define SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_GETATLASPAGEWITHMATERIAL_OFFSET UNITYSDK_OFFSET(0x20EAC050)
#define SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20EABFD0)

namespace Spine::Unity {
namespace offsets {
struct BlendModeMaterialsAsset__AtlasMaterialCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46992u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cache = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EABEE0u;
    static constexpr ::std::uintptr_t kRva_CloneAtlasRegionWithMaterial = 0x20EABF70u;
    static constexpr ::std::uintptr_t kRva_GetAtlasPageWithMaterial = 0x20EAC050u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20EABFD0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendModeMaterialsAsset__AtlasMaterialCache_TypeDefinitionIndex = 46992u;
#pragma pack(push, 1)
class BlendModeMaterialsAsset__AtlasMaterialCache : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::Spine::AtlasPage*>* cache; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EABEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloneAtlasRegionWithMaterial = ::Spine::AtlasRegion* (*)(void*, ::Spine::AtlasRegion*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CloneAtlasRegionWithMaterial { static constexpr ::std::uintptr_t rva = 0x20EABF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneAtlasRegionWithMaterial"; using Fn = Fn_CloneAtlasRegionWithMaterial; };
    ::Spine::AtlasRegion* CloneAtlasRegionWithMaterial(::Spine::AtlasRegion* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_CLONEATLASREGIONWITHMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(void*, ::Spine::AtlasRegion*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_CLONEATLASREGIONWITHMATERIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAtlasPageWithMaterial = ::Spine::AtlasPage* (*)(void*, ::Spine::AtlasPage*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetAtlasPageWithMaterial { static constexpr ::std::uintptr_t rva = 0x20EAC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAtlasPageWithMaterial"; using Fn = Fn_GetAtlasPageWithMaterial; };
    ::Spine::AtlasPage* GetAtlasPageWithMaterial(::Spine::AtlasPage* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_GETATLASPAGEWITHMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasPage* (*)(void*, ::Spine::AtlasPage*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_GETATLASPAGEWITHMATERIAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20EABFD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_BLENDMODEMATERIALSASSET_ATLASMATERIALCACHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendModeMaterialsAsset__AtlasMaterialCache) == 0x18, "BlendModeMaterialsAsset__AtlasMaterialCache size mismatch");
static_assert(offsetof(BlendModeMaterialsAsset__AtlasMaterialCache, cache) == 0x10, "BlendModeMaterialsAsset__AtlasMaterialCache.cache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
