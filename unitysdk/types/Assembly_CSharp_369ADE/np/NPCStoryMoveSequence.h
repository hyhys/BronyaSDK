#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_NPCSTORYMOVESEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7C5C0)

namespace RPGTools::Timeline::CharacterStoryMove {
namespace offsets {
struct NPCStoryMoveSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50624u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodySize = 0x10u;
    static constexpr ::std::size_t kField_Clips = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7C5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCStoryMoveSequence_TypeDefinitionIndex = 50624u;
#pragma pack(push, 1)
class NPCStoryMoveSequence : public ::Il2CppObject {
public:
    ::RPG::GameCore::NPCBodySize BodySize; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::StoryMoveSequenceClip*>* Clips; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_NPCSTORYMOVESEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_NPCSTORYMOVESEQUENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCStoryMoveSequence) == 0x20, "NPCStoryMoveSequence size mismatch");
static_assert(offsetof(NPCStoryMoveSequence, BodySize) == 0x10, "NPCStoryMoveSequence.BodySize offset mismatch");
static_assert(offsetof(NPCStoryMoveSequence, Clips) == 0x18, "NPCStoryMoveSequence.Clips offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::CharacterStoryMove
