#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_STORY_DISCUSSIONAUTOGENERATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD56800)

namespace RPGTools::Story {
namespace offsets {
struct DiscussionAutoGenerateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50889u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LookAtRandomDelay = 0x18u;
    static constexpr ::std::size_t kField_MotionSimpleTalkInterval = 0x1Cu;
    static constexpr ::std::size_t kField_MotionCharInterval = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD56800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscussionAutoGenerateConfig_TypeDefinitionIndex = 50889u;
#pragma pack(push, 1)
class DiscussionAutoGenerateConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::Single LookAtRandomDelay; // 0x18
    ::System::Single MotionSimpleTalkInterval; // 0x1C
    ::System::Single MotionCharInterval; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD56800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_STORY_DISCUSSIONAUTOGENERATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_STORY_DISCUSSIONAUTOGENERATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscussionAutoGenerateConfig) == 0x28, "DiscussionAutoGenerateConfig size mismatch");
static_assert(offsetof(DiscussionAutoGenerateConfig, LookAtRandomDelay) == 0x18, "DiscussionAutoGenerateConfig.LookAtRandomDelay offset mismatch");
static_assert(offsetof(DiscussionAutoGenerateConfig, MotionSimpleTalkInterval) == 0x1C, "DiscussionAutoGenerateConfig.MotionSimpleTalkInterval offset mismatch");
static_assert(offsetof(DiscussionAutoGenerateConfig, MotionCharInterval) == 0x20, "DiscussionAutoGenerateConfig.MotionCharInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Story
