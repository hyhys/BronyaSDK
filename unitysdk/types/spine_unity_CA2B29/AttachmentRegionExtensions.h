#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EA9E80)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET_2 UNITYSDK_OFFSET(0x20EA9ED0)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENTPMACLONE_OFFSET UNITYSDK_OFFSET(0x20EAA220)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENTPMACLONE_OFFSET_2 UNITYSDK_OFFSET(0x20EAA380)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET_3 UNITYSDK_OFFSET(0x20EAA050)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETSCALE_OFFSET UNITYSDK_OFFSET(0x20EAA420)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETSCALE_OFFSET_2 UNITYSDK_OFFSET(0x20EAA450)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETPOSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x20EAA470)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETPOSITIONOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x20EAA490)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETROTATION_OFFSET UNITYSDK_OFFSET(0x20EAA4B0)

namespace Spine::Unity::AttachmentTools {
namespace offsets {
struct AttachmentRegionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47018u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToRegionAttachment = 0x20EA9E80u;
    static constexpr ::std::uintptr_t kRva_ToRegionAttachment_2 = 0x20EA9ED0u;
    static constexpr ::std::uintptr_t kRva_ToRegionAttachmentPMAClone = 0x20EAA220u;
    static constexpr ::std::uintptr_t kRva_ToRegionAttachmentPMAClone_2 = 0x20EAA380u;
    static constexpr ::std::uintptr_t kRva_ToRegionAttachment_3 = 0x20EAA050u;
    static constexpr ::std::uintptr_t kRva_SetScale = 0x20EAA420u;
    static constexpr ::std::uintptr_t kRva_SetScale_2 = 0x20EAA450u;
    static constexpr ::std::uintptr_t kRva_SetPositionOffset = 0x20EAA470u;
    static constexpr ::std::uintptr_t kRva_SetPositionOffset_2 = 0x20EAA490u;
    static constexpr ::std::uintptr_t kRva_SetRotation = 0x20EAA4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachmentRegionExtensions_TypeDefinitionIndex = 47018u;
#pragma pack(push, 1)
class AttachmentRegionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToRegionAttachment = ::Spine::RegionAttachment* (*)(::UnityEngine::Sprite*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*);
    struct Hook_ToRegionAttachment { static constexpr ::std::uintptr_t rva = 0x20EA9E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRegionAttachment"; using Fn = Fn_ToRegionAttachment; };
    static ::Spine::RegionAttachment* ToRegionAttachment(::UnityEngine::Sprite* a1, ::UnityEngine::Material* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::RegionAttachment* (*)(::UnityEngine::Sprite*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToRegionAttachment_2 = ::Spine::RegionAttachment* (*)(::UnityEngine::Sprite*, ::Spine::AtlasPage*, ::System::Single, const ::MethodInfo*);
    struct Hook_ToRegionAttachment_2 { static constexpr ::std::uintptr_t rva = 0x20EA9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRegionAttachment"; using Fn = Fn_ToRegionAttachment_2; };
    static ::Spine::RegionAttachment* ToRegionAttachment_2(::UnityEngine::Sprite* a1, ::Spine::AtlasPage* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::RegionAttachment* (*)(::UnityEngine::Sprite*, ::Spine::AtlasPage*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToRegionAttachmentPMAClone = ::Spine::RegionAttachment* (*)(::UnityEngine::Sprite*, ::UnityEngine::Shader*, ::UnityEngine::TextureFormat, ::System::Boolean, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*);
    struct Hook_ToRegionAttachmentPMAClone { static constexpr ::std::uintptr_t rva = 0x20EAA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRegionAttachmentPMAClone"; using Fn = Fn_ToRegionAttachmentPMAClone; };
    static ::Spine::RegionAttachment* ToRegionAttachmentPMAClone(::UnityEngine::Sprite* a1, ::UnityEngine::Shader* a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, ::UnityEngine::Material* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENTPMACLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::RegionAttachment* (*)(::UnityEngine::Sprite*, ::UnityEngine::Shader*, ::UnityEngine::TextureFormat, ::System::Boolean, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENTPMACLONE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ToRegionAttachmentPMAClone_2 = ::Spine::RegionAttachment* (*)(::UnityEngine::Sprite*, ::UnityEngine::Material*, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ToRegionAttachmentPMAClone_2 { static constexpr ::std::uintptr_t rva = 0x20EAA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRegionAttachmentPMAClone"; using Fn = Fn_ToRegionAttachmentPMAClone_2; };
    static ::Spine::RegionAttachment* ToRegionAttachmentPMAClone_2(::UnityEngine::Sprite* a1, ::UnityEngine::Material* a2, ::UnityEngine::TextureFormat a3, ::System::Boolean a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENTPMACLONE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::RegionAttachment* (*)(::UnityEngine::Sprite*, ::UnityEngine::Material*, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENTPMACLONE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToRegionAttachment_3 = ::Spine::RegionAttachment* (*)(::Spine::AtlasRegion*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ToRegionAttachment_3 { static constexpr ::std::uintptr_t rva = 0x20EAA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRegionAttachment"; using Fn = Fn_ToRegionAttachment_3; };
    static ::Spine::RegionAttachment* ToRegionAttachment_3(::Spine::AtlasRegion* a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::RegionAttachment* (*)(::Spine::AtlasRegion*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_TOREGIONATTACHMENT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetScale = ::System::Void (*)(::Spine::RegionAttachment*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetScale { static constexpr ::std::uintptr_t rva = 0x20EAA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScale"; using Fn = Fn_SetScale; };
    static ::System::Void SetScale(::Spine::RegionAttachment* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::RegionAttachment*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETSCALE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetScale_2 = ::System::Void (*)(::Spine::RegionAttachment*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetScale_2 { static constexpr ::std::uintptr_t rva = 0x20EAA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScale"; using Fn = Fn_SetScale_2; };
    static ::System::Void SetScale_2(::Spine::RegionAttachment* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETSCALE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::RegionAttachment*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETSCALE_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPositionOffset = ::System::Void (*)(::Spine::RegionAttachment*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetPositionOffset { static constexpr ::std::uintptr_t rva = 0x20EAA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionOffset"; using Fn = Fn_SetPositionOffset; };
    static ::System::Void SetPositionOffset(::Spine::RegionAttachment* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETPOSITIONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::RegionAttachment*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETPOSITIONOFFSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPositionOffset_2 = ::System::Void (*)(::Spine::RegionAttachment*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPositionOffset_2 { static constexpr ::std::uintptr_t rva = 0x20EAA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionOffset"; using Fn = Fn_SetPositionOffset_2; };
    static ::System::Void SetPositionOffset_2(::Spine::RegionAttachment* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETPOSITIONOFFSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::RegionAttachment*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETPOSITIONOFFSET_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRotation = ::System::Void (*)(::Spine::RegionAttachment*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRotation { static constexpr ::std::uintptr_t rva = 0x20EAA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRotation"; using Fn = Fn_SetRotation; };
    static ::System::Void SetRotation(::Spine::RegionAttachment* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::RegionAttachment*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTREGIONEXTENSIONS_SETROTATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachmentRegionExtensions) == 0x10, "AttachmentRegionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::AttachmentTools
