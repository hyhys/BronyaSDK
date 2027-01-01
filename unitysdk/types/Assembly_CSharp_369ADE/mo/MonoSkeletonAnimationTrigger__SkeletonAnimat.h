#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_SKELETONANIMATIONTRIGGERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6B9C0)

namespace RPG::Client {
namespace offsets {
struct MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72125u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkeletonAnimationEventName = 0x10u;
    static constexpr ::std::size_t kField_AudioEventName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6B9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem_TypeDefinitionIndex = 72125u;
#pragma pack(push, 1)
class MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem : public ::Il2CppObject {
public:
    ::System::String* SkeletonAnimationEventName; // 0x10
    ::System::String* AudioEventName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_SKELETONANIMATIONTRIGGERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSKELETONANIMATIONTRIGGER_SKELETONANIMATIONTRIGGERITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem) == 0x20, "MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem size mismatch");
static_assert(offsetof(MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem, SkeletonAnimationEventName) == 0x10, "MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem.SkeletonAnimationEventName offset mismatch");
static_assert(offsetof(MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem, AudioEventName) == 0x18, "MonoSkeletonAnimationTrigger__SkeletonAnimationTriggerItem.AudioEventName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
