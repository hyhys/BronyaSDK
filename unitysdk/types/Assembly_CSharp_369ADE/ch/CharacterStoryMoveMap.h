#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_TIMELINE_STORY_CHARACTERSTORYMOVEMAP_CTOR_OFFSET UNITYSDK_OFFSET(0xFDEE210)

namespace RPGTools::Timeline::Story {
namespace offsets {
struct CharacterStoryMoveMap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50610u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarWalkMap = 0x18u;
    static constexpr ::std::size_t kField_AvatarRunMap = 0x20u;
    static constexpr ::std::size_t kField_NpcWalkMap = 0x28u;
    static constexpr ::std::size_t kField_NpcRunMap = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDEE210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveMap_TypeDefinitionIndex = 50610u;
#pragma pack(push, 1)
class CharacterStoryMoveMap : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPGTools::Timeline::Story::AvatarStoryMoveWalkData*>* AvatarWalkMap; // 0x18
    ::Il2CppList<::RPGTools::Timeline::Story::AvatarStoryMoveRunData*>* AvatarRunMap; // 0x20
    ::Il2CppList<::RPGTools::Timeline::Story::NpcStoryMoveWalkData*>* NpcWalkMap; // 0x28
    ::Il2CppList<::RPGTools::Timeline::Story::NpcStoryMoveRunData*>* NpcRunMap; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDEE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_STORY_CHARACTERSTORYMOVEMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_STORY_CHARACTERSTORYMOVEMAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveMap) == 0x38, "CharacterStoryMoveMap size mismatch");
static_assert(offsetof(CharacterStoryMoveMap, AvatarWalkMap) == 0x18, "CharacterStoryMoveMap.AvatarWalkMap offset mismatch");
static_assert(offsetof(CharacterStoryMoveMap, AvatarRunMap) == 0x20, "CharacterStoryMoveMap.AvatarRunMap offset mismatch");
static_assert(offsetof(CharacterStoryMoveMap, NpcWalkMap) == 0x28, "CharacterStoryMoveMap.NpcWalkMap offset mismatch");
static_assert(offsetof(CharacterStoryMoveMap, NpcRunMap) == 0x30, "CharacterStoryMoveMap.NpcRunMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Story
