#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_NPCSTORYMOVESEQUENCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7C5D0)

namespace RPGTools::Timeline::CharacterStoryMove {
namespace offsets {
struct NPCStoryMoveSequenceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50623u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_Sequences = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7C5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCStoryMoveSequenceConfig_TypeDefinitionIndex = 50623u;
#pragma pack(push, 1)
class NPCStoryMoveSequenceConfig : public ::UnityEngine::ScriptableObject {
public:
    ::System::String* UniqueName; // 0x18
    ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::NPCStoryMoveSequence*>* Sequences; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_NPCSTORYMOVESEQUENCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTORYMOVE_NPCSTORYMOVESEQUENCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCStoryMoveSequenceConfig) == 0x28, "NPCStoryMoveSequenceConfig size mismatch");
static_assert(offsetof(NPCStoryMoveSequenceConfig, UniqueName) == 0x18, "NPCStoryMoveSequenceConfig.UniqueName offset mismatch");
static_assert(offsetof(NPCStoryMoveSequenceConfig, Sequences) == 0x20, "NPCStoryMoveSequenceConfig.Sequences offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::CharacterStoryMove
