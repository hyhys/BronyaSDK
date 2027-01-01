#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/SpineAttachment__Hierarchy.h"
#include "unitysdk/types/spine_unity_CA2B29/SpineAttributeBase.h"

#define SPINE_UNITY_SPINEATTACHMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDE880)
#define SPINE_UNITY_SPINEATTACHMENT_GETHIERARCHY_OFFSET UNITYSDK_OFFSET(0x20EDE8F0)
#define SPINE_UNITY_SPINEATTACHMENT_GETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x20EDEAA0)
#define SPINE_UNITY_SPINEATTACHMENT_GETATTACHMENT_OFFSET_2 UNITYSDK_OFFSET(0x20EDEBB0)

namespace Spine::Unity {
namespace offsets {
struct SpineAttachment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47002u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_slotField = 0x28u;
    static constexpr ::std::size_t kField_skinField = 0x30u;
    static constexpr ::std::size_t kField_placeholdersOnly = 0x38u;
    static constexpr ::std::size_t kField_currentSkinOnly = 0x39u;
    static constexpr ::std::size_t kField_returnAttachmentPath = 0x3Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDE880u;
    static constexpr ::std::uintptr_t kRva_GetHierarchy = 0x20EDE8F0u;
    static constexpr ::std::uintptr_t kRva_GetAttachment = 0x20EDEAA0u;
    static constexpr ::std::uintptr_t kRva_GetAttachment_2 = 0x20EDEBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineAttachment_TypeDefinitionIndex = 47002u;
#pragma pack(push, 1)
class SpineAttachment : public ::Spine::Unity::SpineAttributeBase {
public:
    using Hierarchy = ::Spine::Unity::SpineAttachment__Hierarchy;
    ::System::String* slotField; // 0x28
    ::System::String* skinField; // 0x30
    ::System::Boolean placeholdersOnly; // 0x38
    ::System::Boolean currentSkinOnly; // 0x39
    ::System::Boolean returnAttachmentPath; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATTACHMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATTACHMENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetHierarchy = ::Spine::Unity::SpineAttachment__Hierarchy (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetHierarchy { static constexpr ::std::uintptr_t rva = 0x20EDE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHierarchy"; using Fn = Fn_GetHierarchy; };
    static ::Spine::Unity::SpineAttachment__Hierarchy GetHierarchy(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATTACHMENT_GETHIERARCHY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::Unity::SpineAttachment__Hierarchy (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATTACHMENT_GETHIERARCHY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAttachment = ::Spine::Attachment* (*)(::System::String*, ::Spine::SkeletonData*, const ::MethodInfo*);
    struct Hook_GetAttachment { static constexpr ::std::uintptr_t rva = 0x20EDEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachment"; using Fn = Fn_GetAttachment; };
    static ::Spine::Attachment* GetAttachment(::System::String* a1, ::Spine::SkeletonData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATTACHMENT_GETATTACHMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(::System::String*, ::Spine::SkeletonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATTACHMENT_GETATTACHMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAttachment_2 = ::Spine::Attachment* (*)(::System::String*, ::Spine::Unity::SkeletonDataAsset*, const ::MethodInfo*);
    struct Hook_GetAttachment_2 { static constexpr ::std::uintptr_t rva = 0x20EDEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttachment"; using Fn = Fn_GetAttachment_2; };
    static ::Spine::Attachment* GetAttachment_2(::System::String* a1, ::Spine::Unity::SkeletonDataAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEATTACHMENT_GETATTACHMENT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(::System::String*, ::Spine::Unity::SkeletonDataAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEATTACHMENT_GETATTACHMENT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineAttachment) == 0x40, "SpineAttachment size mismatch");
static_assert(offsetof(SpineAttachment, slotField) == 0x28, "SpineAttachment.slotField offset mismatch");
static_assert(offsetof(SpineAttachment, skinField) == 0x30, "SpineAttachment.skinField offset mismatch");
static_assert(offsetof(SpineAttachment, placeholdersOnly) == 0x38, "SpineAttachment.placeholdersOnly offset mismatch");
static_assert(offsetof(SpineAttachment, currentSkinOnly) == 0x39, "SpineAttachment.currentSkinOnly offset mismatch");
static_assert(offsetof(SpineAttachment, returnAttachmentPath) == 0x3A, "SpineAttachment.returnAttachmentPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
