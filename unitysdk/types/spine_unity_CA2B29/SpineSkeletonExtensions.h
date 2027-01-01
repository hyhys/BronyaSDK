#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_SPINESKELETONEXTENSIONS_ISWEIGHTED_OFFSET UNITYSDK_OFFSET(0x20EA2960)
#define SPINE_SPINESKELETONEXTENSIONS_INHERITSROTATION_OFFSET UNITYSDK_OFFSET(0x20EA2990)
#define SPINE_SPINESKELETONEXTENSIONS_INHERITSSCALE_OFFSET UNITYSDK_OFFSET(0x20EA29A0)

namespace Spine {
namespace offsets {
struct SpineSkeletonExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46898u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsWeighted = 0x20EA2960u;
    static constexpr ::std::uintptr_t kRva_InheritsRotation = 0x20EA2990u;
    static constexpr ::std::uintptr_t kRva_InheritsScale = 0x20EA29A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineSkeletonExtensions_TypeDefinitionIndex = 46898u;
#pragma pack(push, 1)
class SpineSkeletonExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsWeighted = ::System::Boolean (*)(::Spine::VertexAttachment*, const ::MethodInfo*);
    struct Hook_IsWeighted { static constexpr ::std::uintptr_t rva = 0x20EA2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWeighted"; using Fn = Fn_IsWeighted; };
    static ::System::Boolean IsWeighted(::Spine::VertexAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SPINESKELETONEXTENSIONS_ISWEIGHTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Spine::VertexAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SPINESKELETONEXTENSIONS_ISWEIGHTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InheritsRotation = ::System::Boolean (*)(::Spine::TransformMode, const ::MethodInfo*);
    struct Hook_InheritsRotation { static constexpr ::std::uintptr_t rva = 0x20EA2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InheritsRotation"; using Fn = Fn_InheritsRotation; };
    static ::System::Boolean InheritsRotation(::Spine::TransformMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SPINESKELETONEXTENSIONS_INHERITSROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Spine::TransformMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SPINESKELETONEXTENSIONS_INHERITSROTATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InheritsScale = ::System::Boolean (*)(::Spine::TransformMode, const ::MethodInfo*);
    struct Hook_InheritsScale { static constexpr ::std::uintptr_t rva = 0x20EA29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InheritsScale"; using Fn = Fn_InheritsScale; };
    static ::System::Boolean InheritsScale(::Spine::TransformMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_SPINESKELETONEXTENSIONS_INHERITSSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Spine::TransformMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_SPINESKELETONEXTENSIONS_INHERITSSCALE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineSkeletonExtensions) == 0x10, "SpineSkeletonExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
