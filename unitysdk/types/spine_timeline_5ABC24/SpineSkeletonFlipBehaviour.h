#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define SPINESKELETONFLIPBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0x20EA1C80)

namespace offsets {
struct SpineSkeletonFlipBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47758u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flipX = 0x10u;
    static constexpr ::std::size_t kField_flipY = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EA1C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpineSkeletonFlipBehaviour_TypeDefinitionIndex = 47758u;
#pragma pack(push, 1)
class SpineSkeletonFlipBehaviour : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::Boolean flipX; // 0x10
    ::System::Boolean flipY; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EA1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINESKELETONFLIPBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINESKELETONFLIPBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpineSkeletonFlipBehaviour) == 0x18, "SpineSkeletonFlipBehaviour size mismatch");
static_assert(offsetof(SpineSkeletonFlipBehaviour, flipX) == 0x10, "SpineSkeletonFlipBehaviour.flipX offset mismatch");
static_assert(offsetof(SpineSkeletonFlipBehaviour, flipY) == 0x11, "SpineSkeletonFlipBehaviour.flipY offset mismatch");
UNITYSDK_DIAG_POP
