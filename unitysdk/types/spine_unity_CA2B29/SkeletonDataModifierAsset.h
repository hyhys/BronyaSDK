#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SPINE_UNITY_SKELETONDATAMODIFIERASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x20EAC040)

namespace Spine::Unity {
namespace offsets {
struct SkeletonDataModifierAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46910u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EAC040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonDataModifierAsset_TypeDefinitionIndex = 46910u;
#pragma pack(push, 1)
class SkeletonDataModifierAsset : public ::UnityEngine::ScriptableObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EAC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONDATAMODIFIERASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONDATAMODIFIERASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonDataModifierAsset) == 0x18, "SkeletonDataModifierAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
