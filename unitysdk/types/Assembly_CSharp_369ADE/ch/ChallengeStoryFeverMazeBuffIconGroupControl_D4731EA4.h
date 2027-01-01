#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_BUFFBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDF8C0)

namespace RPG::Client::Challenge::Story {
namespace offsets {
struct ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87090u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BtnRoot = 0x10u;
    static constexpr ::std::size_t kField_NodeClickArea = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDF8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder_TypeDefinitionIndex = 87090u;
#pragma pack(push, 1)
class ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder : public ::Il2CppObject {
public:
    ::RPG::Client::AnimatorButton* BtnRoot; // 0x10
    ::UnityEngine::RectTransform* NodeClickArea; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_BUFFBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_BUFFBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder) == 0x20, "ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder size mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder, BtnRoot) == 0x10, "ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder.BtnRoot offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder, NodeClickArea) == 0x18, "ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder.NodeClickArea offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Story
