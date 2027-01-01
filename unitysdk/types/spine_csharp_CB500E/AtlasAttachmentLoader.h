#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_ATLASATTACHMENTLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0x20E48B50)
#define SPINE_ATLASATTACHMENTLOADER_LOADSEQUENCE_OFFSET UNITYSDK_OFFSET(0x20E48BA0)
#define SPINE_ATLASATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E49250)
#define SPINE_ATLASATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E49490)
#define SPINE_ATLASATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E49680)
#define SPINE_ATLASATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E49720)
#define SPINE_ATLASATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E497C0)
#define SPINE_ATLASATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20E498A0)
#define SPINE_ATLASATTACHMENTLOADER_FINDREGION_OFFSET UNITYSDK_OFFSET(0x20E491D0)

namespace Spine {
namespace offsets {
struct AtlasAttachmentLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41237u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_atlasArray = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E48B50u;
    static constexpr ::std::uintptr_t kRva_LoadSequence = 0x20E48BA0u;
    static constexpr ::std::uintptr_t kRva_NewRegionAttachment = 0x20E49250u;
    static constexpr int kSlot_NewRegionAttachment = 4;
    static constexpr ::std::uintptr_t kRva_NewMeshAttachment = 0x20E49490u;
    static constexpr int kSlot_NewMeshAttachment = 5;
    static constexpr ::std::uintptr_t kRva_NewBoundingBoxAttachment = 0x20E49680u;
    static constexpr int kSlot_NewBoundingBoxAttachment = 6;
    static constexpr ::std::uintptr_t kRva_NewPathAttachment = 0x20E49720u;
    static constexpr int kSlot_NewPathAttachment = 7;
    static constexpr ::std::uintptr_t kRva_NewPointAttachment = 0x20E497C0u;
    static constexpr int kSlot_NewPointAttachment = 8;
    static constexpr ::std::uintptr_t kRva_NewClippingAttachment = 0x20E498A0u;
    static constexpr int kSlot_NewClippingAttachment = 9;
    static constexpr ::std::uintptr_t kRva_FindRegion = 0x20E491D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AtlasAttachmentLoader_TypeDefinitionIndex = 41237u;
#pragma pack(push, 1)
class AtlasAttachmentLoader : public ::Il2CppObject {
public:
    ::Il2CppArray<::Spine::Atlas*>* atlasArray; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::Spine::Atlas*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E48B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::Spine::Atlas*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Spine::Atlas*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadSequence = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*);
    struct Hook_LoadSequence { static constexpr ::std::uintptr_t rva = 0x20E48BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSequence"; using Fn = Fn_LoadSequence; };
    ::System::Void LoadSequence(::System::String* a1, ::System::String* a2, ::Spine::Sequence* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_LOADSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_LOADSEQUENCE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NewRegionAttachment = ::Spine::RegionAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*);
    struct Hook_NewRegionAttachment { static constexpr ::std::uintptr_t rva = 0x20E49250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NewRegionAttachment"; using Fn = Fn_NewRegionAttachment; };
    ::Spine::RegionAttachment* NewRegionAttachment(::Spine::Skin* a1, ::System::String* a2, ::System::String* a3, ::Spine::Sequence* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::RegionAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_NEWREGIONATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Spine::RegionAttachment* CallVirtual_NewRegionAttachment(::Spine::Skin* a1, ::System::String* a2, ::System::String* a3, ::Spine::Sequence* a4) {
        return ::unitysdk::invoke_virtual<::Spine::RegionAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_NewMeshAttachment = ::Spine::MeshAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*);
    struct Hook_NewMeshAttachment { static constexpr ::std::uintptr_t rva = 0x20E49490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NewMeshAttachment"; using Fn = Fn_NewMeshAttachment; };
    ::Spine::MeshAttachment* NewMeshAttachment(::Spine::Skin* a1, ::System::String* a2, ::System::String* a3, ::Spine::Sequence* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::MeshAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, ::System::String*, ::Spine::Sequence*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_NEWMESHATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Spine::MeshAttachment* CallVirtual_NewMeshAttachment(::Spine::Skin* a1, ::System::String* a2, ::System::String* a3, ::Spine::Sequence* a4) {
        return ::unitysdk::invoke_virtual<::Spine::MeshAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_NewBoundingBoxAttachment = ::Spine::BoundingBoxAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewBoundingBoxAttachment { static constexpr ::std::uintptr_t rva = 0x20E49680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NewBoundingBoxAttachment"; using Fn = Fn_NewBoundingBoxAttachment; };
    ::Spine::BoundingBoxAttachment* NewBoundingBoxAttachment(::Spine::Skin* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoundingBoxAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_NEWBOUNDINGBOXATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Spine::BoundingBoxAttachment* CallVirtual_NewBoundingBoxAttachment(::Spine::Skin* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Spine::BoundingBoxAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NewPathAttachment = ::Spine::PathAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewPathAttachment { static constexpr ::std::uintptr_t rva = 0x20E49720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NewPathAttachment"; using Fn = Fn_NewPathAttachment; };
    ::Spine::PathAttachment* NewPathAttachment(::Spine::Skin* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::PathAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_NEWPATHATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Spine::PathAttachment* CallVirtual_NewPathAttachment(::Spine::Skin* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Spine::PathAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_NewPointAttachment = ::Spine::PointAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewPointAttachment { static constexpr ::std::uintptr_t rva = 0x20E497C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NewPointAttachment"; using Fn = Fn_NewPointAttachment; };
    ::Spine::PointAttachment* NewPointAttachment(::Spine::Skin* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::PointAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_NEWPOINTATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Spine::PointAttachment* CallVirtual_NewPointAttachment(::Spine::Skin* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Spine::PointAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_NewClippingAttachment = ::Spine::ClippingAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*);
    struct Hook_NewClippingAttachment { static constexpr ::std::uintptr_t rva = 0x20E498A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NewClippingAttachment"; using Fn = Fn_NewClippingAttachment; };
    ::Spine::ClippingAttachment* NewClippingAttachment(::Spine::Skin* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::ClippingAttachment* (*)(void*, ::Spine::Skin*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_NEWCLIPPINGATTACHMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Spine::ClippingAttachment* CallVirtual_NewClippingAttachment(::Spine::Skin* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::Spine::ClippingAttachment*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_FindRegion = ::Spine::AtlasRegion* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindRegion { static constexpr ::std::uintptr_t rva = 0x20E491D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindRegion"; using Fn = Fn_FindRegion; };
    ::Spine::AtlasRegion* FindRegion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_ATLASATTACHMENTLOADER_FINDREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::AtlasRegion* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_ATLASATTACHMENTLOADER_FINDREGION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AtlasAttachmentLoader) == 0x18, "AtlasAttachmentLoader size mismatch");
static_assert(offsetof(AtlasAttachmentLoader, atlasArray) == 0x10, "AtlasAttachmentLoader.atlasArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
