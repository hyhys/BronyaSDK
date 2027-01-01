#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_ANIMATIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20EA2F60)

namespace Spine::Unity {
namespace offsets {
struct AnimationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46936u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_trackIndex = 0x18u;
    static constexpr ::std::size_t kField_isLoop = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EA2F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationData_TypeDefinitionIndex = 46936u;
#pragma pack(push, 1)
class AnimationData : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Int32 trackIndex; // 0x18
    ::System::Boolean isLoop; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EA2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_ANIMATIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_ANIMATIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationData) == 0x20, "AnimationData size mismatch");
static_assert(offsetof(AnimationData, name) == 0x10, "AnimationData.name offset mismatch");
static_assert(offsetof(AnimationData, trackIndex) == 0x18, "AnimationData.trackIndex offset mismatch");
static_assert(offsetof(AnimationData, isLoop) == 0x1C, "AnimationData.isLoop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
