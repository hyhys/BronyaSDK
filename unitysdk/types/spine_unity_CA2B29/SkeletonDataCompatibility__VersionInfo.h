#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_unity_CA2B29/SkeletonDataCompatibility__SourceType.h"

#define SPINE_UNITY_SKELETONDATACOMPATIBILITY_VERSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20EBEB70)

namespace Spine::Unity {
namespace offsets {
struct SkeletonDataCompatibility__VersionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46908u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rawVersion = 0x10u;
    static constexpr ::std::size_t kField_version = 0x18u;
    static constexpr ::std::size_t kField_sourceType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EBEB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonDataCompatibility__VersionInfo_TypeDefinitionIndex = 46908u;
#pragma pack(push, 1)
class SkeletonDataCompatibility__VersionInfo : public ::Il2CppObject {
public:
    ::System::String* rawVersion; // 0x10
    ::Il2CppArray<::System::Int32>* version; // 0x18
    ::Spine::Unity::SkeletonDataCompatibility__SourceType sourceType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EBEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATACOMPATIBILITY_VERSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATACOMPATIBILITY_VERSIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonDataCompatibility__VersionInfo) == 0x28, "SkeletonDataCompatibility__VersionInfo size mismatch");
static_assert(offsetof(SkeletonDataCompatibility__VersionInfo, rawVersion) == 0x10, "SkeletonDataCompatibility__VersionInfo.rawVersion offset mismatch");
static_assert(offsetof(SkeletonDataCompatibility__VersionInfo, version) == 0x18, "SkeletonDataCompatibility__VersionInfo.version offset mismatch");
static_assert(offsetof(SkeletonDataCompatibility__VersionInfo, sourceType) == 0x20, "SkeletonDataCompatibility__VersionInfo.sourceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
