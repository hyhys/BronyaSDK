#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBC070)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_GET_EMPTYREGION_OFFSET UNITYSDK_OFFSET(0x20EBBC40)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EBBD60)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EBBE20)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EBBED0)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EBBF30)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EBBF90)
#define SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EBC020)

namespace Spine::Unity {
namespace offsets {
struct RegionlessAttachmentLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46904u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_emptyRegion = 0x5EE10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBC070u;
    static constexpr ::std::uintptr_t kRva_get_EmptyRegion = 0x20EBBC40u;
    static constexpr ::std::uintptr_t kRva_NewRegionAttachment = 0x20EBBD60u;
    static constexpr int kSlot_NewRegionAttachment = 4;
    static constexpr ::std::uintptr_t kRva_NewMeshAttachment = 0x20EBBE20u;
    static constexpr int kSlot_NewMeshAttachment = 5;
    static constexpr ::std::uintptr_t kRva_NewBoundingBoxAttachment = 0x20EBBED0u;
    static constexpr int kSlot_NewBoundingBoxAttachment = 6;
    static constexpr ::std::uintptr_t kRva_NewPathAttachment = 0x20EBBF30u;
    static constexpr int kSlot_NewPathAttachment = 7;
    static constexpr ::std::uintptr_t kRva_NewPointAttachment = 0x20EBBF90u;
    static constexpr int kSlot_NewPointAttachment = 8;
    static constexpr ::std::uintptr_t kRva_NewClippingAttachment = 0x20EBC020u;
    static constexpr int kSlot_NewClippingAttachment = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionlessAttachmentLoader_TypeDefinitionIndex = 46904u;
#pragma pack(push, 1)
class RegionlessAttachmentLoader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Spine::AtlasRegion** StaticGet_emptyRegion() noexcept {
        return reinterpret_cast<::Spine::AtlasRegion**>(::Il2CppClass::GetStaticFieldFromIndex(RegionlessAttachmentLoader_TypeDefinitionIndex, 0x5EE10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_REGIONLESSATTACHMENTLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmptyRegion = ::Spine::AtlasRegion* (*)(const ::MethodInfo*);
    struct Hook_get_EmptyRegion { static constexpr ::std::uintptr_t rva = 0x20EBBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptyRegion"; using Fn = Fn_get_EmptyRegion; };
    static ::Spine::AtlasRegion* get_EmptyRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_REGIONLESSATTACHMENTLOADER_GET_EMPTYREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_GET_EMPTYREGION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NewRegionAttachment = ::Spine::RegionAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*);
    struct Hook_NewRegionAttachment { static constexpr ::std::uintptr_t rva = 0x20EBBD60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NewRegionAttachment"; using Fn = Fn_NewRegionAttachment; };
    ::Spine::RegionAttachment* NewRegionAttachment(::Spine::Skin* a1, ::System::String* a2, ::System::String* a3, ::Spine::Sequence* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::RegionAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Spine::RegionAttachment* CallVirtual_NewRegionAttachment(::Spine::Skin* a1, ::System::String* a2, ::System::String* a3, ::Spine::Sequence* a4) {
        return ::unitysdk::invoke_virtual<::Spine::RegionAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_NewMeshAttachment = ::Spine::MeshAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*);
    struct Hook_NewMeshAttachment { static constexpr ::std::uintptr_t rva = 0x20EBBE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NewMeshAttachment"; using Fn = Fn_NewMeshAttachment; };
    ::Spine::MeshAttachment* NewMeshAttachment(::Spine::Skin* a1, ::System::String* a2, ::System::String* a3, ::Spine::Sequence* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::MeshAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Spine::MeshAttachment* CallVirtual_NewMeshAttachment(::Spine::Skin* a1, ::System::String* a2, ::System::String* a3, ::Spine::Sequence* a4) {
        return ::unitysdk::invoke_virtual<::Spine::MeshAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_NewBoundingBoxAttachment = ::Spine::BoundingBoxAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewBoundingBoxAttachment { static constexpr ::std::uintptr_t rva = 0x20EBBED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NewBoundingBoxAttachment"; using Fn = Fn_NewBoundingBoxAttachment; };
    ::Spine::BoundingBoxAttachment* NewBoundingBoxAttachment(::Spine::Skin* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoundingBoxAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Spine::BoundingBoxAttachment* CallVirtual_NewBoundingBoxAttachment(::Spine::Skin* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Spine::BoundingBoxAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NewPathAttachment = ::Spine::PathAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewPathAttachment { static constexpr ::std::uintptr_t rva = 0x20EBBF30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NewPathAttachment"; using Fn = Fn_NewPathAttachment; };
    ::Spine::PathAttachment* NewPathAttachment(::Spine::Skin* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::PathAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Spine::PathAttachment* CallVirtual_NewPathAttachment(::Spine::Skin* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Spine::PathAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_NewPointAttachment = ::Spine::PointAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewPointAttachment { static constexpr ::std::uintptr_t rva = 0x20EBBF90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NewPointAttachment"; using Fn = Fn_NewPointAttachment; };
    ::Spine::PointAttachment* NewPointAttachment(::Spine::Skin* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::PointAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Spine::PointAttachment* CallVirtual_NewPointAttachment(::Spine::Skin* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Spine::PointAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_NewClippingAttachment = ::Spine::ClippingAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewClippingAttachment { static constexpr ::std::uintptr_t rva = 0x20EBC020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NewClippingAttachment"; using Fn = Fn_NewClippingAttachment; };
    ::Spine::ClippingAttachment* NewClippingAttachment(::Spine::Skin* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::ClippingAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_REGIONLESSATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Spine::ClippingAttachment* CallVirtual_NewClippingAttachment(::Spine::Skin* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Spine::ClippingAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionlessAttachmentLoader) == 0x10, "RegionlessAttachmentLoader size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
