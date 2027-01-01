#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/SpineAttributeBase.h"

#define SPINE_UNITY_SPINEBONE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDEBE0)
#define SPINE_UNITY_SPINEBONE_GETBONE_OFFSET UNITYSDK_OFFSET(0x20EDEC00)
#define SPINE_UNITY_SPINEBONE_GETBONEDATA_OFFSET UNITYSDK_OFFSET(0x20EDEC40)

namespace Spine::Unity {
namespace offsets {
struct SpineBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46994u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDEBE0u;
    static constexpr ::std::uintptr_t kRva_GetBone = 0x20EDEC00u;
    static constexpr ::std::uintptr_t kRva_GetBoneData = 0x20EDEC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineBone_TypeDefinitionIndex = 46994u;
#pragma pack(push, 1)
class SpineBone : public ::Spine::Unity::SpineAttributeBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEBONE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBone = ::Spine::Bone* (*)(::System::String*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*);
    struct Hook_GetBone { static constexpr ::std::uintptr_t rva = 0x20EDEC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBone"; using Fn = Fn_GetBone; };
    static ::Spine::Bone* GetBone(::System::String* a1, ::Spine::Unity::SkeletonRenderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEBONE_GETBONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::Bone* (*)(::System::String*, ::Spine::Unity::SkeletonRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEBONE_GETBONE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBoneData = ::Spine::BoneData* (*)(::System::String*, ::Spine::Unity::SkeletonDataAsset*, const ::MethodInfo*);
    struct Hook_GetBoneData { static constexpr ::std::uintptr_t rva = 0x20EDEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoneData"; using Fn = Fn_GetBoneData; };
    static ::Spine::BoneData* GetBoneData(::System::String* a1, ::Spine::Unity::SkeletonDataAsset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SPINEBONE_GETBONEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneData* (*)(::System::String*, ::Spine::Unity::SkeletonDataAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SPINEBONE_GETBONEDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineBone) == 0x28, "SpineBone size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
