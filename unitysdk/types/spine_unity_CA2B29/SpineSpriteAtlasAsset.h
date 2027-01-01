#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/AtlasAssetBase.h"

#define SPINE_UNITY_SPINESPRITEATLASASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDFBD0)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x20EDED20)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0x20EDED30)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x20EDED40)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GET_PRIMARYMATERIAL_OFFSET UNITYSDK_OFFSET(0x20EDED50)
#define SPINE_UNITY_SPINESPRITEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0x20EDED80)
#define SPINE_UNITY_SPINESPRITEATLASASSET_RESET_OFFSET UNITYSDK_OFFSET(0x20EDEE10)
#define SPINE_UNITY_SPINESPRITEATLASASSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EDF100)
#define SPINE_UNITY_SPINESPRITEATLASASSET_GETATLAS_OFFSET UNITYSDK_OFFSET(0x20EDEE20)
#define SPINE_UNITY_SPINESPRITEATLASASSET_ASSIGNREGIONSFROMSAVEDREGIONS_OFFSET UNITYSDK_OFFSET(0x20EDF5B0)
#define SPINE_UNITY_SPINESPRITEATLASASSET_LOADATLAS_OFFSET UNITYSDK_OFFSET(0x20EDF110)
#define SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDTEXTURE_OFFSET UNITYSDK_OFFSET(0x20EDFB30)
#define SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDSPRITES_OFFSET UNITYSDK_OFFSET(0x20EDFB70)

namespace Spine::Unity {
namespace offsets {
struct SpineSpriteAtlasAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46914u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_spriteAtlasFile = 0x18u;
    static constexpr ::std::size_t kField_materials = 0x20u;
    static constexpr ::std::size_t kField_atlas = 0x28u;
    static constexpr ::std::size_t kField_updateRegionsInPlayMode = 0x30u;
    static constexpr ::std::size_t kField_savedRegions = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDFBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0x20EDED20u;
    static constexpr int kSlot_get_IsLoaded = 7;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0x20EDED30u;
    static constexpr int kSlot_get_Materials = 5;
    static constexpr ::std::uintptr_t kRva_get_MaterialCount = 0x20EDED40u;
    static constexpr int kSlot_get_MaterialCount = 6;
    static constexpr ::std::uintptr_t kRva_get_PrimaryMaterial = 0x20EDED50u;
    static constexpr int kSlot_get_PrimaryMaterial = 4;
    static constexpr ::std::uintptr_t kRva_CreateRuntimeInstance = 0x20EDED80u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20EDEE10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EDF100u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_GetAtlas = 0x20EDEE20u;
    static constexpr int kSlot_GetAtlas = 9;
    static constexpr ::std::uintptr_t kRva_AssignRegionsFromSavedRegions = 0x20EDF5B0u;
    static constexpr ::std::uintptr_t kRva_LoadAtlas = 0x20EDF110u;
    static constexpr ::std::uintptr_t kRva_AccessPackedTexture = 0x20EDFB30u;
    static constexpr ::std::uintptr_t kRva_AccessPackedSprites = 0x20EDFB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineSpriteAtlasAsset_TypeDefinitionIndex = 46914u;
#pragma pack(push, 1)
class SpineSpriteAtlasAsset : public ::Spine::Unity::AtlasAssetBase {
public:
    using SavedRegionInfo = ::Spine::Unity::SpineSpriteAtlasAsset__SavedRegionInfo;
    ::UnityEngine::U2D::SpriteAtlas* spriteAtlasFile; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x20
    ::Spine::Atlas* atlas; // 0x28
    ::System::Boolean updateRegionsInPlayMode; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::Spine::Unity::SpineSpriteAtlasAsset__SavedRegionInfo*>* savedRegions; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0x20EDED20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Materials = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0x20EDED30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppObject* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Materials() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MaterialCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialCount { static constexpr ::std::uintptr_t rva = 0x20EDED40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MaterialCount"; using Fn = Fn_get_MaterialCount; };
    ::System::Int32 get_MaterialCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_GET_MATERIALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaterialCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PrimaryMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryMaterial { static constexpr ::std::uintptr_t rva = 0x20EDED50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PrimaryMaterial"; using Fn = Fn_get_PrimaryMaterial; };
    ::UnityEngine::Material* get_PrimaryMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_GET_PRIMARYMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_GET_PRIMARYMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_PrimaryMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreateRuntimeInstance = ::Spine::Unity::SpineSpriteAtlasAsset* (*)(::UnityEngine::U2D::SpriteAtlas*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateRuntimeInstance { static constexpr ::std::uintptr_t rva = 0x20EDED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRuntimeInstance"; using Fn = Fn_CreateRuntimeInstance; };
    static ::Spine::Unity::SpineSpriteAtlasAsset* CreateRuntimeInstance(::UnityEngine::U2D::SpriteAtlas* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SpineSpriteAtlasAsset* (*)(::UnityEngine::U2D::SpriteAtlas*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20EDEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EDF100u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetAtlas = ::Spine::Atlas* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAtlas { static constexpr ::std::uintptr_t rva = 0x20EDEE20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetAtlas"; using Fn = Fn_GetAtlas; };
    ::Spine::Atlas* GetAtlas(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_GETATLAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Atlas* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_GETATLAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Spine::Atlas* CallVirtual_GetAtlas(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Spine::Atlas*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_AssignRegionsFromSavedRegions = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, ::Spine::Atlas*, const ::MethodInfo*);
    struct Hook_AssignRegionsFromSavedRegions { static constexpr ::std::uintptr_t rva = 0x20EDF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignRegionsFromSavedRegions"; using Fn = Fn_AssignRegionsFromSavedRegions; };
    ::System::Void AssignRegionsFromSavedRegions(::Il2CppArray<::UnityEngine::Sprite*>* a1, ::Spine::Atlas* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_ASSIGNREGIONSFROMSAVEDREGIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Sprite*>*, ::Spine::Atlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_ASSIGNREGIONSFROMSAVEDREGIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadAtlas = ::Spine::Atlas* (*)(void*, ::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*);
    struct Hook_LoadAtlas { static constexpr ::std::uintptr_t rva = 0x20EDF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAtlas"; using Fn = Fn_LoadAtlas; };
    ::Spine::Atlas* LoadAtlas(::UnityEngine::U2D::SpriteAtlas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_LOADATLAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Atlas* (*)(void*, ::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_LOADATLAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AccessPackedTexture = ::UnityEngine::Texture2D* (*)(::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*);
    struct Hook_AccessPackedTexture { static constexpr ::std::uintptr_t rva = 0x20EDFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccessPackedTexture"; using Fn = Fn_AccessPackedTexture; };
    static ::UnityEngine::Texture2D* AccessPackedTexture(::Il2CppArray<::UnityEngine::Sprite*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::Il2CppArray<::UnityEngine::Sprite*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDTEXTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AccessPackedSprites = ::Il2CppArray<::UnityEngine::Sprite*>* (*)(::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*);
    struct Hook_AccessPackedSprites { static constexpr ::std::uintptr_t rva = 0x20EDFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccessPackedSprites"; using Fn = Fn_AccessPackedSprites; };
    static ::Il2CppArray<::UnityEngine::Sprite*>* AccessPackedSprites(::UnityEngine::U2D::SpriteAtlas* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDSPRITES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Sprite*>* (*)(::UnityEngine::U2D::SpriteAtlas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINESPRITEATLASASSET_ACCESSPACKEDSPRITES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineSpriteAtlasAsset) == 0x40, "SpineSpriteAtlasAsset size mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset, spriteAtlasFile) == 0x18, "SpineSpriteAtlasAsset.spriteAtlasFile offset mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset, materials) == 0x20, "SpineSpriteAtlasAsset.materials offset mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset, atlas) == 0x28, "SpineSpriteAtlasAsset.atlas offset mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset, updateRegionsInPlayMode) == 0x30, "SpineSpriteAtlasAsset.updateRegionsInPlayMode offset mismatch");
static_assert(offsetof(SpineSpriteAtlasAsset, savedRegions) == 0x38, "SpineSpriteAtlasAsset.savedRegions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
