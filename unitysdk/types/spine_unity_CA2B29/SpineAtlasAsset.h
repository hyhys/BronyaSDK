#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/AtlasAssetBase.h"

#define SPINE_UNITY_SPINEATLASASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDE860)
#define SPINE_UNITY_SPINEATLASASSET_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0x20EDD630)
#define SPINE_UNITY_SPINEATLASASSET_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0x20EDD640)
#define SPINE_UNITY_SPINEATLASASSET_GET_MATERIALCOUNT_OFFSET UNITYSDK_OFFSET(0x20EDD650)
#define SPINE_UNITY_SPINEATLASASSET_GET_PRIMARYMATERIAL_OFFSET UNITYSDK_OFFSET(0x20EDD660)
#define SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET UNITYSDK_OFFSET(0x20EDD690)
#define SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0x20EDDB00)
#define SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET_3 UNITYSDK_OFFSET(0x20EDE050)
#define SPINE_UNITY_SPINEATLASASSET_RESET_OFFSET UNITYSDK_OFFSET(0x20EDD730)
#define SPINE_UNITY_SPINEATLASASSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x20EDE0E0)
#define SPINE_UNITY_SPINEATLASASSET_GETATLAS_OFFSET UNITYSDK_OFFSET(0x20EDD740)
#define SPINE_UNITY_SPINEATLASASSET_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0x20EDE0F0)

namespace Spine::Unity {
namespace offsets {
struct SpineAtlasAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46911u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_atlasFile = 0x18u;
    static constexpr ::std::size_t kField_materials = 0x20u;
    static constexpr ::std::size_t kField_customTextureLoader = 0x28u;
    static constexpr ::std::size_t kField_atlas = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDE860u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0x20EDD630u;
    static constexpr int kSlot_get_IsLoaded = 7;
    static constexpr ::std::uintptr_t kRva_get_Materials = 0x20EDD640u;
    static constexpr int kSlot_get_Materials = 5;
    static constexpr ::std::uintptr_t kRva_get_MaterialCount = 0x20EDD650u;
    static constexpr int kSlot_get_MaterialCount = 6;
    static constexpr ::std::uintptr_t kRva_get_PrimaryMaterial = 0x20EDD660u;
    static constexpr int kSlot_get_PrimaryMaterial = 4;
    static constexpr ::std::uintptr_t kRva_CreateRuntimeInstance = 0x20EDD690u;
    static constexpr ::std::uintptr_t kRva_CreateRuntimeInstance_2 = 0x20EDDB00u;
    static constexpr ::std::uintptr_t kRva_CreateRuntimeInstance_3 = 0x20EDE050u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x20EDD730u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x20EDE0E0u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_GetAtlas = 0x20EDD740u;
    static constexpr int kSlot_GetAtlas = 9;
    static constexpr ::std::uintptr_t kRva_GenerateMesh = 0x20EDE0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAtlasAsset_TypeDefinitionIndex = 46911u;
#pragma pack(push, 1)
class SpineAtlasAsset : public ::Spine::Unity::AtlasAssetBase {
public:
    ::UnityEngine::TextAsset* atlasFile; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* materials; // 0x20
    ::Spine::TextureLoader* customTextureLoader; // 0x28
    ::Spine::Atlas* atlas; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0x20EDD630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLoaded() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Materials = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Materials { static constexpr ::std::uintptr_t rva = 0x20EDD640u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Materials"; using Fn = Fn_get_Materials; };
    ::Il2CppObject* get_Materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Materials() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MaterialCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialCount { static constexpr ::std::uintptr_t rva = 0x20EDD650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MaterialCount"; using Fn = Fn_get_MaterialCount; };
    ::System::Int32 get_MaterialCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_GET_MATERIALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_GET_MATERIALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaterialCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PrimaryMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryMaterial { static constexpr ::std::uintptr_t rva = 0x20EDD660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PrimaryMaterial"; using Fn = Fn_get_PrimaryMaterial; };
    ::UnityEngine::Material* get_PrimaryMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_GET_PRIMARYMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_GET_PRIMARYMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_PrimaryMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CreateRuntimeInstance = ::Spine::Unity::SpineAtlasAsset* (*)(::UnityEngine::TextAsset*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateRuntimeInstance { static constexpr ::std::uintptr_t rva = 0x20EDD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRuntimeInstance"; using Fn = Fn_CreateRuntimeInstance; };
    static ::Spine::Unity::SpineAtlasAsset* CreateRuntimeInstance(::UnityEngine::TextAsset* a1, ::Il2CppArray<::UnityEngine::Material*>* a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SpineAtlasAsset* (*)(::UnityEngine::TextAsset*, ::Il2CppArray<::UnityEngine::Material*>*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateRuntimeInstance_2 = ::Spine::Unity::SpineAtlasAsset* (*)(::UnityEngine::TextAsset*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::UnityEngine::Material*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateRuntimeInstance_2 { static constexpr ::std::uintptr_t rva = 0x20EDDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRuntimeInstance"; using Fn = Fn_CreateRuntimeInstance_2; };
    static ::Spine::Unity::SpineAtlasAsset* CreateRuntimeInstance_2(::UnityEngine::TextAsset* a1, ::Il2CppArray<::UnityEngine::Texture2D*>* a2, ::UnityEngine::Material* a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SpineAtlasAsset* (*)(::UnityEngine::TextAsset*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::UnityEngine::Material*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateRuntimeInstance_3 = ::Spine::Unity::SpineAtlasAsset* (*)(::UnityEngine::TextAsset*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::UnityEngine::Shader*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateRuntimeInstance_3 { static constexpr ::std::uintptr_t rva = 0x20EDE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRuntimeInstance"; using Fn = Fn_CreateRuntimeInstance_3; };
    static ::Spine::Unity::SpineAtlasAsset* CreateRuntimeInstance_3(::UnityEngine::TextAsset* a1, ::Il2CppArray<::UnityEngine::Texture2D*>* a2, ::UnityEngine::Shader* a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SpineAtlasAsset* (*)(::UnityEngine::TextAsset*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::UnityEngine::Shader*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_CREATERUNTIMEINSTANCE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x20EDD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x20EDE0E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetAtlas = ::Spine::Atlas* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAtlas { static constexpr ::std::uintptr_t rva = 0x20EDD740u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetAtlas"; using Fn = Fn_GetAtlas; };
    ::Spine::Atlas* GetAtlas(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_GETATLAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Atlas* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_GETATLAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Spine::Atlas* CallVirtual_GetAtlas(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Spine::Atlas*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GenerateMesh = ::UnityEngine::Mesh* (*)(void*, ::System::String*, ::UnityEngine::Mesh*, ::UnityEngine::Material**, ::System::Single, const ::MethodInfo*);
    struct Hook_GenerateMesh { static constexpr ::std::uintptr_t rva = 0x20EDE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateMesh"; using Fn = Fn_GenerateMesh; };
    ::UnityEngine::Mesh* GenerateMesh(::System::String* a1, ::UnityEngine::Mesh* a2, ::UnityEngine::Material** a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATLASASSET_GENERATEMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, ::System::String*, ::UnityEngine::Mesh*, ::UnityEngine::Material**, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATLASASSET_GENERATEMESH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAtlasAsset) == 0x38, "SpineAtlasAsset size mismatch");
static_assert(offsetof(SpineAtlasAsset, atlasFile) == 0x18, "SpineAtlasAsset.atlasFile offset mismatch");
static_assert(offsetof(SpineAtlasAsset, materials) == 0x20, "SpineAtlasAsset.materials offset mismatch");
static_assert(offsetof(SpineAtlasAsset, customTextureLoader) == 0x28, "SpineAtlasAsset.customTextureLoader offset mismatch");
static_assert(offsetof(SpineAtlasAsset, atlas) == 0x30, "SpineAtlasAsset.atlas offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
