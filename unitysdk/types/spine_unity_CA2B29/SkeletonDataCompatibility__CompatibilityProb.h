#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SKELETONDATACOMPATIBILITY_COMPATIBILITYPROBLEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBEB60)
#define SPINE_UNITY_SKELETONDATACOMPATIBILITY_COMPATIBILITYPROBLEMINFO_DESCRIPTIONSTRING_OFFSET UNITYSDK_OFFSET(0x20EBE760)

namespace Spine::Unity {
namespace offsets {
struct SkeletonDataCompatibility__CompatibilityProblemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46909u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actualVersion = 0x10u;
    static constexpr ::std::size_t kField_compatibleVersions = 0x18u;
    static constexpr ::std::size_t kField_explicitProblemDescription = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBEB60u;
    static constexpr ::std::uintptr_t kRva_DescriptionString = 0x20EBE760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonDataCompatibility__CompatibilityProblemInfo_TypeDefinitionIndex = 46909u;
#pragma pack(push, 1)
class SkeletonDataCompatibility__CompatibilityProblemInfo : public ::Il2CppObject {
public:
    ::Spine::Unity::SkeletonDataCompatibility__VersionInfo* actualVersion; // 0x10
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* compatibleVersions; // 0x18
    ::System::String* explicitProblemDescription; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATACOMPATIBILITY_COMPATIBILITYPROBLEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATACOMPATIBILITY_COMPATIBILITYPROBLEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DescriptionString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DescriptionString { static constexpr ::std::uintptr_t rva = 0x20EBE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DescriptionString"; using Fn = Fn_DescriptionString; };
    ::System::String* DescriptionString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATACOMPATIBILITY_COMPATIBILITYPROBLEMINFO_DESCRIPTIONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATACOMPATIBILITY_COMPATIBILITYPROBLEMINFO_DESCRIPTIONSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonDataCompatibility__CompatibilityProblemInfo) == 0x28, "SkeletonDataCompatibility__CompatibilityProblemInfo size mismatch");
static_assert(offsetof(SkeletonDataCompatibility__CompatibilityProblemInfo, actualVersion) == 0x10, "SkeletonDataCompatibility__CompatibilityProblemInfo.actualVersion offset mismatch");
static_assert(offsetof(SkeletonDataCompatibility__CompatibilityProblemInfo, compatibleVersions) == 0x18, "SkeletonDataCompatibility__CompatibilityProblemInfo.compatibleVersions offset mismatch");
static_assert(offsetof(SkeletonDataCompatibility__CompatibilityProblemInfo, explicitProblemDescription) == 0x20, "SkeletonDataCompatibility__CompatibilityProblemInfo.explicitProblemDescription offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
