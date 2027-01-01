#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTCLONEEXTENSIONS_GETREMAPPEDCLONE_OFFSET UNITYSDK_OFFSET(0x20EA9900)
#define SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTCLONEEXTENSIONS_GETREMAPPEDCLONE_OFFSET_2 UNITYSDK_OFFSET(0x20EA9BF0)

namespace Spine::Unity::AttachmentTools {
namespace offsets {
struct AttachmentCloneExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47017u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetRemappedClone = 0x20EA9900u;
    static constexpr ::std::uintptr_t kRva_GetRemappedClone_2 = 0x20EA9BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachmentCloneExtensions_TypeDefinitionIndex = 47017u;
#pragma pack(push, 1)
class AttachmentCloneExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetRemappedClone = ::Spine::Attachment* (*)(::Spine::Attachment*, ::UnityEngine::Sprite*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRemappedClone { static constexpr ::std::uintptr_t rva = 0x20EA9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemappedClone"; using Fn = Fn_GetRemappedClone; };
    static ::Spine::Attachment* GetRemappedClone(::Spine::Attachment* a1, ::UnityEngine::Sprite* a2, ::UnityEngine::Material* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Boolean a7, ::System::Boolean a8, ::UnityEngine::TextureFormat a9, ::System::Boolean a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTCLONEEXTENSIONS_GETREMAPPEDCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(::Spine::Attachment*, ::UnityEngine::Sprite*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTCLONEEXTENSIONS_GETREMAPPEDCLONE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_GetRemappedClone_2 = ::Spine::Attachment* (*)(::Spine::Attachment*, ::Spine::AtlasRegion*, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRemappedClone_2 { static constexpr ::std::uintptr_t rva = 0x20EA9BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemappedClone"; using Fn = Fn_GetRemappedClone_2; };
    static ::Spine::Attachment* GetRemappedClone_2(::Spine::Attachment* a1, ::Spine::AtlasRegion* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTCLONEEXTENSIONS_GETREMAPPEDCLONE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Attachment* (*)(::Spine::Attachment*, ::Spine::AtlasRegion*, ::System::Boolean, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ATTACHMENTTOOLS_ATTACHMENTCLONEEXTENSIONS_GETREMAPPEDCLONE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachmentCloneExtensions) == 0x10, "AttachmentCloneExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity::AttachmentTools
