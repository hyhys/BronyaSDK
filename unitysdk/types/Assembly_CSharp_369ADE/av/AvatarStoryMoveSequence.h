#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BodySize.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_AVATARSTORYMOVESEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7C2B0)

namespace RPGTools::Timeline::CharacterStoryMove {
namespace offsets {
struct AvatarStoryMoveSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50620u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodySize = 0x10u;
    static constexpr ::std::size_t kField_Clips = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarStoryMoveSequence_TypeDefinitionIndex = 50620u;
#pragma pack(push, 1)
class AvatarStoryMoveSequence : public ::Il2CppObject {
public:
    ::RPG::GameCore::BodySize BodySize; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::StoryMoveSequenceClip*>* Clips; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_AVATARSTORYMOVESEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_AVATARSTORYMOVESEQUENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarStoryMoveSequence) == 0x20, "AvatarStoryMoveSequence size mismatch");
static_assert(offsetof(AvatarStoryMoveSequence, BodySize) == 0x10, "AvatarStoryMoveSequence.BodySize offset mismatch");
static_assert(offsetof(AvatarStoryMoveSequence, Clips) == 0x18, "AvatarStoryMoveSequence.Clips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::CharacterStoryMove
