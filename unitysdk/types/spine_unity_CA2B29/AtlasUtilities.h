#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x20EA96A0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_INIT_OFFSET UNITYSDK_OFFSET(0x20EA3F90)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET UNITYSDK_OFFSET(0x20EA4180)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_2 UNITYSDK_OFFSET(0x20EA41E0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET UNITYSDK_OFFSET(0x20EA4560)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_2 UNITYSDK_OFFSET(0x20EA45D0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOSPINEATLASPAGE_OFFSET UNITYSDK_OFFSET(0x20EA43E0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_3 UNITYSDK_OFFSET(0x20EA4970)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_4 UNITYSDK_OFFSET(0x20EA4EE0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_3 UNITYSDK_OFFSET(0x20EA4F30)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_4 UNITYSDK_OFFSET(0x20EA4FA0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_5 UNITYSDK_OFFSET(0x20EA4A00)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x20EA56F0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDATTACHMENTS_OFFSET_2 UNITYSDK_OFFSET(0x20EA5860)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDSKIN_OFFSET UNITYSDK_OFFSET(0x20EA7F40)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDSKIN_OFFSET_2 UNITYSDK_OFFSET(0x20EA8040)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOSPRITE_OFFSET UNITYSDK_OFFSET(0x20EA8E20)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x20EA3FC0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOTEXTURE_OFFSET UNITYSDK_OFFSET(0x20EA7400)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x20EA5150)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETCLONE_OFFSET UNITYSDK_OFFSET(0x20EA4790)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTURE_OFFSET UNITYSDK_OFFSET(0x20EA9290)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTUREAPPLYPMA_OFFSET UNITYSDK_OFFSET(0x20EA9130)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_ISRENDERABLE_OFFSET UNITYSDK_OFFSET(0x20EA94A0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_SPINEUNITYFLIPRECT_OFFSET UNITYSDK_OFFSET(0x20EA5600)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETUNITYRECT_OFFSET UNITYSDK_OFFSET(0x20EA9000)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETUNITYRECT_OFFSET_2 UNITYSDK_OFFSET(0x20EA9540)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETSPINEATLASRECT_OFFSET UNITYSDK_OFFSET(0x20EA94E0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_UVRECTTOTEXTURERECT_OFFSET UNITYSDK_OFFSET(0x20EA95D0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TEXTURERECTTOUVRECT_OFFSET UNITYSDK_OFFSET(0x20EA5620)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_UVRECTTOATLASREGION_OFFSET UNITYSDK_OFFSET(0x20EA7A10)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETMAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x20EA8F40)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x20EA9600)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x20EA90B0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTUREATTRIBUTESFROM_OFFSET UNITYSDK_OFFSET(0x20EA7980)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_INVERSELERP_OFFSET UNITYSDK_OFFSET(0x20EA4550)

namespace Spine::Unity::AttachmentTools {
namespace offsets {
struct AtlasUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47015u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CachedRegionTextures = 0x5B6B0u;
    static constexpr ::std::uint32_t kStatic_originalRegions = 0x5B6B8u;
    static constexpr ::std::uint32_t kStatic_existingRegions = 0x5B6C0u;
    static constexpr ::std::uint32_t kStatic_CachedRegionTexturesList = 0x5B6C8u;
    static constexpr ::std::uint32_t kStatic_inoutAttachments = 0x5B6D0u;
    static constexpr ::std::uint32_t kStatic_texturesToPackAtParam = 0x5B6D8u;
    static constexpr ::std::uint32_t kStatic_repackedRegions = 0x5B6E0u;
    static constexpr ::std::uint32_t kStatic_regionIndices = 0x5B6E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20EA96A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x20EA3F90u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegion = 0x20EA4180u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegion_2 = 0x20EA41E0u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegionPMAClone = 0x20EA4560u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegionPMAClone_2 = 0x20EA45D0u;
    static constexpr ::std::uintptr_t kRva_ToSpineAtlasPage = 0x20EA43E0u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegion_3 = 0x20EA4970u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegion_4 = 0x20EA4EE0u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegionPMAClone_3 = 0x20EA4F30u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegionPMAClone_4 = 0x20EA4FA0u;
    static constexpr ::std::uintptr_t kRva_ToAtlasRegion_5 = 0x20EA4A00u;
    static constexpr ::std::uintptr_t kRva_GetRepackedAttachments = 0x20EA56F0u;
    static constexpr ::std::uintptr_t kRva_GetRepackedAttachments_2 = 0x20EA5860u;
    static constexpr ::std::uintptr_t kRva_GetRepackedSkin = 0x20EA7F40u;
    static constexpr ::std::uintptr_t kRva_GetRepackedSkin_2 = 0x20EA8040u;
    static constexpr ::std::uintptr_t kRva_ToSprite = 0x20EA8E20u;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0x20EA3FC0u;
    static constexpr ::std::uintptr_t kRva_ToTexture = 0x20EA7400u;
    static constexpr ::std::uintptr_t kRva_ToTexture_2 = 0x20EA5150u;
    static constexpr ::std::uintptr_t kRva_GetClone = 0x20EA4790u;
    static constexpr ::std::uintptr_t kRva_CopyTexture = 0x20EA9290u;
    static constexpr ::std::uintptr_t kRva_CopyTextureApplyPMA = 0x20EA9130u;
    static constexpr ::std::uintptr_t kRva_IsRenderable = 0x20EA94A0u;
    static constexpr ::std::uintptr_t kRva_SpineUnityFlipRect = 0x20EA5600u;
    static constexpr ::std::uintptr_t kRva_GetUnityRect = 0x20EA9000u;
    static constexpr ::std::uintptr_t kRva_GetUnityRect_2 = 0x20EA9540u;
    static constexpr ::std::uintptr_t kRva_GetSpineAtlasRect = 0x20EA94E0u;
    static constexpr ::std::uintptr_t kRva_UVRectToTextureRect = 0x20EA95D0u;
    static constexpr ::std::uintptr_t kRva_TextureRectToUVRect = 0x20EA5620u;
    static constexpr ::std::uintptr_t kRva_UVRectToAtlasRegion = 0x20EA7A10u;
    static constexpr ::std::uintptr_t kRva_GetMainTexture = 0x20EA8F40u;
    static constexpr ::std::uintptr_t kRva_GetTexture = 0x20EA9600u;
    static constexpr ::std::uintptr_t kRva_GetTexture_2 = 0x20EA90B0u;
    static constexpr ::std::uintptr_t kRva_CopyTextureAttributesFrom = 0x20EA7980u;
    static constexpr ::std::uintptr_t kRva_InverseLerp = 0x20EA4550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AtlasUtilities_TypeDefinitionIndex = 47015u;
#pragma pack(push, 1)
class AtlasUtilities : public ::Il2CppObject {
public:
    using IntAndAtlasRegionKey = ::Spine::Unity::AttachmentTools::AtlasUtilities__IntAndAtlasRegionKey;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::Spine::Unity::AttachmentTools::AtlasUtilities__IntAndAtlasRegionKey, ::UnityEngine::Texture2D*>** StaticGet_CachedRegionTextures() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::Spine::Unity::AttachmentTools::AtlasUtilities__IntAndAtlasRegionKey, ::UnityEngine::Texture2D*>**>(::Il2CppClass::GetStaticFieldFromIndex(AtlasUtilities_TypeDefinitionIndex, 0x5B6B0u));
    }
    [[nodiscard]] static ::Il2CppList<::Spine::AtlasRegion*>** StaticGet_originalRegions() noexcept {
        return reinterpret_cast<::Il2CppList<::Spine::AtlasRegion*>**>(::Il2CppClass::GetStaticFieldFromIndex(AtlasUtilities_TypeDefinitionIndex, 0x5B6B8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::Spine::AtlasRegion*, ::System::Int32>** StaticGet_existingRegions() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::Spine::AtlasRegion*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(AtlasUtilities_TypeDefinitionIndex, 0x5B6C0u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Texture2D*>** StaticGet_CachedRegionTexturesList() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Texture2D*>**>(::Il2CppClass::GetStaticFieldFromIndex(AtlasUtilities_TypeDefinitionIndex, 0x5B6C8u));
    }
    [[nodiscard]] static ::Il2CppList<::Spine::Attachment*>** StaticGet_inoutAttachments() noexcept {
        return reinterpret_cast<::Il2CppList<::Spine::Attachment*>**>(::Il2CppClass::GetStaticFieldFromIndex(AtlasUtilities_TypeDefinitionIndex, 0x5B6D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppList<::UnityEngine::Texture2D*>*>** StaticGet_texturesToPackAtParam() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppList<::UnityEngine::Texture2D*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(AtlasUtilities_TypeDefinitionIndex, 0x5B6D8u));
    }
    [[nodiscard]] static ::Il2CppList<::Spine::AtlasRegion*>** StaticGet_repackedRegions() noexcept {
        return reinterpret_cast<::Il2CppList<::Spine::AtlasRegion*>**>(::Il2CppClass::GetStaticFieldFromIndex(AtlasUtilities_TypeDefinitionIndex, 0x5B6E0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_regionIndices() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(AtlasUtilities_TypeDefinitionIndex, 0x5B6E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20EA96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x20EA3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToAtlasRegion = ::Spine::AtlasRegion* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*);
    struct Hook_ToAtlasRegion { static constexpr ::std::uintptr_t rva = 0x20EA4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegion"; using Fn = Fn_ToAtlasRegion; };
    static ::Spine::AtlasRegion* ToAtlasRegion(::UnityEngine::Texture2D* a1, ::UnityEngine::Material* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToAtlasRegion_2 = ::Spine::AtlasRegion* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Shader*, ::System::Single, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ToAtlasRegion_2 { static constexpr ::std::uintptr_t rva = 0x20EA41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegion"; using Fn = Fn_ToAtlasRegion_2; };
    static ::Spine::AtlasRegion* ToAtlasRegion_2(::UnityEngine::Texture2D* a1, ::UnityEngine::Shader* a2, ::System::Single a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Shader*, ::System::Single, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToAtlasRegionPMAClone = ::Spine::AtlasRegion* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToAtlasRegionPMAClone { static constexpr ::std::uintptr_t rva = 0x20EA4560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegionPMAClone"; using Fn = Fn_ToAtlasRegionPMAClone; };
    static ::Spine::AtlasRegion* ToAtlasRegionPMAClone(::UnityEngine::Texture2D* a1, ::UnityEngine::Material* a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToAtlasRegionPMAClone_2 = ::Spine::AtlasRegion* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Shader*, ::UnityEngine::TextureFormat, ::System::Boolean, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ToAtlasRegionPMAClone_2 { static constexpr ::std::uintptr_t rva = 0x20EA45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegionPMAClone"; using Fn = Fn_ToAtlasRegionPMAClone_2; };
    static ::Spine::AtlasRegion* ToAtlasRegionPMAClone_2(::UnityEngine::Texture2D* a1, ::UnityEngine::Shader* a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, ::UnityEngine::Material* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Shader*, ::UnityEngine::TextureFormat, ::System::Boolean, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToSpineAtlasPage = ::Spine::AtlasPage* (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ToSpineAtlasPage { static constexpr ::std::uintptr_t rva = 0x20EA43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSpineAtlasPage"; using Fn = Fn_ToSpineAtlasPage; };
    static ::Spine::AtlasPage* ToSpineAtlasPage(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOSPINEATLASPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasPage* (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOSPINEATLASPAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToAtlasRegion_3 = ::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::Spine::AtlasPage*, const ::MethodInfo*);
    struct Hook_ToAtlasRegion_3 { static constexpr ::std::uintptr_t rva = 0x20EA4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegion"; using Fn = Fn_ToAtlasRegion_3; };
    static ::Spine::AtlasRegion* ToAtlasRegion_3(::UnityEngine::Sprite* a1, ::Spine::AtlasPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::Spine::AtlasPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToAtlasRegion_4 = ::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ToAtlasRegion_4 { static constexpr ::std::uintptr_t rva = 0x20EA4EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegion"; using Fn = Fn_ToAtlasRegion_4; };
    static ::Spine::AtlasRegion* ToAtlasRegion_4(::UnityEngine::Sprite* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToAtlasRegionPMAClone_3 = ::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::UnityEngine::Material*, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToAtlasRegionPMAClone_3 { static constexpr ::std::uintptr_t rva = 0x20EA4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegionPMAClone"; using Fn = Fn_ToAtlasRegionPMAClone_3; };
    static ::Spine::AtlasRegion* ToAtlasRegionPMAClone_3(::UnityEngine::Sprite* a1, ::UnityEngine::Material* a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::UnityEngine::Material*, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ToAtlasRegionPMAClone_4 = ::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::UnityEngine::Shader*, ::UnityEngine::TextureFormat, ::System::Boolean, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_ToAtlasRegionPMAClone_4 { static constexpr ::std::uintptr_t rva = 0x20EA4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegionPMAClone"; using Fn = Fn_ToAtlasRegionPMAClone_4; };
    static ::Spine::AtlasRegion* ToAtlasRegionPMAClone_4(::UnityEngine::Sprite* a1, ::UnityEngine::Shader* a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, ::UnityEngine::Material* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::UnityEngine::Shader*, ::UnityEngine::TextureFormat, ::System::Boolean, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGIONPMACLONE_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToAtlasRegion_5 = ::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToAtlasRegion_5 { static constexpr ::std::uintptr_t rva = 0x20EA4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAtlasRegion"; using Fn = Fn_ToAtlasRegion_5; };
    static ::Spine::AtlasRegion* ToAtlasRegion_5(::UnityEngine::Sprite* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOATLASREGION_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRepackedAttachments = ::System::Void (*)(::Il2CppList<::Spine::Attachment*>*, ::Il2CppList<::Spine::Attachment*>*, ::UnityEngine::Material*, ::UnityEngine::Material**, ::UnityEngine::Texture2D**, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::Il2CppArray<::UnityEngine::TextureFormat>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_GetRepackedAttachments { static constexpr ::std::uintptr_t rva = 0x20EA56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRepackedAttachments"; using Fn = Fn_GetRepackedAttachments; };
    static ::System::Void GetRepackedAttachments(::Il2CppList<::Spine::Attachment*>* a1, ::Il2CppList<::Spine::Attachment*>* a2, ::UnityEngine::Material* a3, ::UnityEngine::Material** a4, ::UnityEngine::Texture2D** a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::TextureFormat a8, ::System::Boolean a9, ::System::String* a10, ::System::Boolean a11, ::System::Boolean a12, ::Il2CppArray<::System::Int32>* a13, ::Il2CppArray<::UnityEngine::Texture2D*>* a14, ::Il2CppArray<::UnityEngine::TextureFormat>* a15, ::Il2CppArray<::System::Boolean>* a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDATTACHMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::Spine::Attachment*>*, ::Il2CppList<::Spine::Attachment*>*, ::UnityEngine::Material*, ::UnityEngine::Material**, ::UnityEngine::Texture2D**, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::Il2CppArray<::UnityEngine::TextureFormat>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDATTACHMENTS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
    using Fn_GetRepackedAttachments_2 = ::System::Void (*)(::Il2CppList<::Spine::Attachment*>*, ::Il2CppList<::Spine::Attachment*>*, ::UnityEngine::Shader*, ::UnityEngine::Material**, ::UnityEngine::Texture2D**, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::String*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::Il2CppArray<::UnityEngine::TextureFormat>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_GetRepackedAttachments_2 { static constexpr ::std::uintptr_t rva = 0x20EA5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRepackedAttachments"; using Fn = Fn_GetRepackedAttachments_2; };
    static ::System::Void GetRepackedAttachments_2(::Il2CppList<::Spine::Attachment*>* a1, ::Il2CppList<::Spine::Attachment*>* a2, ::UnityEngine::Shader* a3, ::UnityEngine::Material** a4, ::UnityEngine::Texture2D** a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::TextureFormat a8, ::System::Boolean a9, ::System::String* a10, ::UnityEngine::Material* a11, ::System::Boolean a12, ::System::Boolean a13, ::Il2CppArray<::System::Int32>* a14, ::Il2CppArray<::UnityEngine::Texture2D*>* a15, ::Il2CppArray<::UnityEngine::TextureFormat>* a16, ::Il2CppArray<::System::Boolean>* a17, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDATTACHMENTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::Spine::Attachment*>*, ::Il2CppList<::Spine::Attachment*>*, ::UnityEngine::Shader*, ::UnityEngine::Material**, ::UnityEngine::Texture2D**, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::String*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::Il2CppArray<::UnityEngine::TextureFormat>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDATTACHMENTS_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, sdk_method_info);
    }
    using Fn_GetRepackedSkin = ::Spine::Skin* (*)(::Spine::Skin*, ::System::String*, ::UnityEngine::Material*, ::UnityEngine::Material**, ::UnityEngine::Texture2D**, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::Il2CppArray<::UnityEngine::TextureFormat>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_GetRepackedSkin { static constexpr ::std::uintptr_t rva = 0x20EA7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRepackedSkin"; using Fn = Fn_GetRepackedSkin; };
    static ::Spine::Skin* GetRepackedSkin(::Spine::Skin* a1, ::System::String* a2, ::UnityEngine::Material* a3, ::UnityEngine::Material** a4, ::UnityEngine::Texture2D** a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::TextureFormat a8, ::System::Boolean a9, ::System::Boolean a10, ::System::Boolean a11, ::Il2CppArray<::System::Int32>* a12, ::Il2CppArray<::UnityEngine::Texture2D*>* a13, ::Il2CppArray<::UnityEngine::TextureFormat>* a14, ::Il2CppArray<::System::Boolean>* a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDSKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skin* (*)(::Spine::Skin*, ::System::String*, ::UnityEngine::Material*, ::UnityEngine::Material**, ::UnityEngine::Texture2D**, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::Il2CppArray<::UnityEngine::TextureFormat>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDSKIN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
    using Fn_GetRepackedSkin_2 = ::Spine::Skin* (*)(::Spine::Skin*, ::System::String*, ::UnityEngine::Shader*, ::UnityEngine::Material**, ::UnityEngine::Texture2D**, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::Il2CppArray<::UnityEngine::TextureFormat>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_GetRepackedSkin_2 { static constexpr ::std::uintptr_t rva = 0x20EA8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRepackedSkin"; using Fn = Fn_GetRepackedSkin_2; };
    static ::Spine::Skin* GetRepackedSkin_2(::Spine::Skin* a1, ::System::String* a2, ::UnityEngine::Shader* a3, ::UnityEngine::Material** a4, ::UnityEngine::Texture2D** a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::TextureFormat a8, ::System::Boolean a9, ::UnityEngine::Material* a10, ::System::Boolean a11, ::System::Boolean a12, ::Il2CppArray<::System::Int32>* a13, ::Il2CppArray<::UnityEngine::Texture2D*>* a14, ::Il2CppArray<::UnityEngine::TextureFormat>* a15, ::Il2CppArray<::System::Boolean>* a16, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDSKIN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Skin* (*)(::Spine::Skin*, ::System::String*, ::UnityEngine::Shader*, ::UnityEngine::Material**, ::UnityEngine::Texture2D**, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::UnityEngine::Texture2D*>*, ::Il2CppArray<::UnityEngine::TextureFormat>*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETREPACKEDSKIN_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, sdk_method_info);
    }
    using Fn_ToSprite = ::UnityEngine::Sprite* (*)(::Spine::AtlasRegion*, ::System::Single, const ::MethodInfo*);
    struct Hook_ToSprite { static constexpr ::std::uintptr_t rva = 0x20EA8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSprite"; using Fn = Fn_ToSprite; };
    static ::UnityEngine::Sprite* ToSprite(::Spine::AtlasRegion* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::Spine::AtlasRegion*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOSPRITE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0x20EA3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    static ::System::Void ClearCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_CLEARCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToTexture = ::UnityEngine::Texture2D* (*)(::Spine::AtlasRegion*, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToTexture { static constexpr ::std::uintptr_t rva = 0x20EA7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTexture"; using Fn = Fn_ToTexture; };
    static ::UnityEngine::Texture2D* ToTexture(::Spine::AtlasRegion* a1, ::UnityEngine::TextureFormat a2, ::System::Boolean a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::Spine::AtlasRegion*, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOTEXTURE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ToTexture_2 = ::UnityEngine::Texture2D* (*)(::UnityEngine::Sprite*, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToTexture_2 { static constexpr ::std::uintptr_t rva = 0x20EA5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToTexture"; using Fn = Fn_ToTexture_2; };
    static ::UnityEngine::Texture2D* ToTexture_2(::UnityEngine::Sprite* a1, ::UnityEngine::TextureFormat a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOTEXTURE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Sprite*, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TOTEXTURE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetClone = ::UnityEngine::Texture2D* (*)(::UnityEngine::Texture2D*, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetClone { static constexpr ::std::uintptr_t rva = 0x20EA4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClone"; using Fn = Fn_GetClone; };
    static ::UnityEngine::Texture2D* GetClone(::UnityEngine::Texture2D* a1, ::UnityEngine::TextureFormat a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Texture2D*, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETCLONE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CopyTexture = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_CopyTexture { static constexpr ::std::uintptr_t rva = 0x20EA9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTexture"; using Fn = Fn_CopyTexture; };
    static ::System::Void CopyTexture(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Texture2D* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTURE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CopyTextureApplyPMA = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_CopyTextureApplyPMA { static constexpr ::std::uintptr_t rva = 0x20EA9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTextureApplyPMA"; using Fn = Fn_CopyTextureApplyPMA; };
    static ::System::Void CopyTextureApplyPMA(::UnityEngine::Texture2D* a1, ::UnityEngine::Rect a2, ::UnityEngine::Texture2D* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTUREAPPLYPMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Rect, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTUREAPPLYPMA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsRenderable = ::System::Boolean (*)(::Spine::Attachment*, const ::MethodInfo*);
    struct Hook_IsRenderable { static constexpr ::std::uintptr_t rva = 0x20EA94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRenderable"; using Fn = Fn_IsRenderable; };
    static ::System::Boolean IsRenderable(::Spine::Attachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_ISRENDERABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Spine::Attachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_ISRENDERABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SpineUnityFlipRect = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Int32, const ::MethodInfo*);
    struct Hook_SpineUnityFlipRect { static constexpr ::std::uintptr_t rva = 0x20EA5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpineUnityFlipRect"; using Fn = Fn_SpineUnityFlipRect; };
    static ::UnityEngine::Rect SpineUnityFlipRect(::UnityEngine::Rect a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_SPINEUNITYFLIPRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_SPINEUNITYFLIPRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUnityRect = ::UnityEngine::Rect (*)(::Spine::AtlasRegion*, const ::MethodInfo*);
    struct Hook_GetUnityRect { static constexpr ::std::uintptr_t rva = 0x20EA9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnityRect"; using Fn = Fn_GetUnityRect; };
    static ::UnityEngine::Rect GetUnityRect(::Spine::AtlasRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETUNITYRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::Spine::AtlasRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETUNITYRECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUnityRect_2 = ::UnityEngine::Rect (*)(::Spine::AtlasRegion*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUnityRect_2 { static constexpr ::std::uintptr_t rva = 0x20EA9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnityRect"; using Fn = Fn_GetUnityRect_2; };
    static ::UnityEngine::Rect GetUnityRect_2(::Spine::AtlasRegion* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETUNITYRECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::Spine::AtlasRegion*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETUNITYRECT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSpineAtlasRect = ::UnityEngine::Rect (*)(::Spine::AtlasRegion*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSpineAtlasRect { static constexpr ::std::uintptr_t rva = 0x20EA94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpineAtlasRect"; using Fn = Fn_GetSpineAtlasRect; };
    static ::UnityEngine::Rect GetSpineAtlasRect(::Spine::AtlasRegion* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETSPINEATLASRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::Spine::AtlasRegion*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETSPINEATLASRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UVRectToTextureRect = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UVRectToTextureRect { static constexpr ::std::uintptr_t rva = 0x20EA95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UVRectToTextureRect"; using Fn = Fn_UVRectToTextureRect; };
    static ::UnityEngine::Rect UVRectToTextureRect(::UnityEngine::Rect a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_UVRECTTOTEXTURERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_UVRECTTOTEXTURERECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TextureRectToUVRect = ::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TextureRectToUVRect { static constexpr ::std::uintptr_t rva = 0x20EA5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TextureRectToUVRect"; using Fn = Fn_TextureRectToUVRect; };
    static ::UnityEngine::Rect TextureRectToUVRect(::UnityEngine::Rect a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TEXTURERECTTOUVRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Rect, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_TEXTURERECTTOUVRECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_UVRectToAtlasRegion = ::Spine::AtlasRegion* (*)(::UnityEngine::Rect, ::Spine::AtlasRegion*, ::Spine::AtlasPage*, const ::MethodInfo*);
    struct Hook_UVRectToAtlasRegion { static constexpr ::std::uintptr_t rva = 0x20EA7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UVRectToAtlasRegion"; using Fn = Fn_UVRectToAtlasRegion; };
    static ::Spine::AtlasRegion* UVRectToAtlasRegion(::UnityEngine::Rect a1, ::Spine::AtlasRegion* a2, ::Spine::AtlasPage* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_UVRECTTOATLASREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(::UnityEngine::Rect, ::Spine::AtlasRegion*, ::Spine::AtlasPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_UVRECTTOATLASREGION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMainTexture = ::UnityEngine::Texture2D* (*)(::Spine::AtlasRegion*, const ::MethodInfo*);
    struct Hook_GetMainTexture { static constexpr ::std::uintptr_t rva = 0x20EA8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainTexture"; using Fn = Fn_GetMainTexture; };
    static ::UnityEngine::Texture2D* GetMainTexture(::Spine::AtlasRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETMAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::Spine::AtlasRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETMAINTEXTURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTexture = ::UnityEngine::Texture2D* (*)(::Spine::AtlasRegion*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTexture { static constexpr ::std::uintptr_t rva = 0x20EA9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture; };
    static ::UnityEngine::Texture2D* GetTexture(::Spine::AtlasRegion* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::Spine::AtlasRegion*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETTEXTURE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTexture_2 = ::UnityEngine::Texture2D* (*)(::Spine::AtlasRegion*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTexture_2 { static constexpr ::std::uintptr_t rva = 0x20EA90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture_2; };
    static ::UnityEngine::Texture2D* GetTexture_2(::Spine::AtlasRegion* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETTEXTURE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::Spine::AtlasRegion*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_GETTEXTURE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CopyTextureAttributesFrom = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_CopyTextureAttributesFrom { static constexpr ::std::uintptr_t rva = 0x20EA7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTextureAttributesFrom"; using Fn = Fn_CopyTextureAttributesFrom; };
    static ::System::Void CopyTextureAttributesFrom(::UnityEngine::Texture2D* a1, ::UnityEngine::Texture2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTUREATTRIBUTESFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_COPYTEXTUREATTRIBUTESFROM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InverseLerp = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_InverseLerp { static constexpr ::std::uintptr_t rva = 0x20EA4550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseLerp"; using Fn = Fn_InverseLerp; };
    static ::System::Single InverseLerp(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_INVERSELERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATLASUTILITIES_INVERSELERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AtlasUtilities) == 0x10, "AtlasUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::AttachmentTools
