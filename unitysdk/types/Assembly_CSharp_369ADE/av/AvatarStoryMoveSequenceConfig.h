#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_AVATARSTORYMOVESEQUENCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7C2C0)

namespace RPGTools::Timeline::CharacterStoryMove {
namespace offsets {
struct AvatarStoryMoveSequenceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50619u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_Sequences = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7C2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarStoryMoveSequenceConfig_TypeDefinitionIndex = 50619u;
#pragma pack(push, 1)
class AvatarStoryMoveSequenceConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* UniqueName; // 0x18
    ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::AvatarStoryMoveSequence*>* Sequences; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_AVATARSTORYMOVESEQUENCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_AVATARSTORYMOVESEQUENCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarStoryMoveSequenceConfig) == 0x28, "AvatarStoryMoveSequenceConfig size mismatch");
static_assert(offsetof(AvatarStoryMoveSequenceConfig, UniqueName) == 0x18, "AvatarStoryMoveSequenceConfig.UniqueName offset mismatch");
static_assert(offsetof(AvatarStoryMoveSequenceConfig, Sequences) == 0x20, "AvatarStoryMoveSequenceConfig.Sequences offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::CharacterStoryMove
