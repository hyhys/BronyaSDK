#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDF450)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_U_U_C_U_DISPLAYCLASS15_0_ENSUREINITIALIZEINTERACTION_B_2_OFFSET UNITYSDK_OFFSET(0xDBDF890)

namespace RPG::Client::Challenge::Story {
namespace offsets {
struct ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87091u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDF450u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureInitializeInteraction_b_u_2 = 0xDBDF890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 87091u;
#pragma pack(push, 1)
class ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Challenge::Story::ChallengeStoryFeverMazeBuffIconGroupControl* u_u_4_u_this; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureInitializeInteraction_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnsureInitializeInteraction_b_u_2 { static constexpr ::std::uintptr_t rva = 0xDBDF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureInitializeInteraction>b__2"; using Fn = Fn_u_u_EnsureInitializeInteraction_b_u_2; };
    ::System::Void u_u_EnsureInitializeInteraction_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_U_U_C_U_DISPLAYCLASS15_0_ENSUREINITIALIZEINTERACTION_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_U_U_C_U_DISPLAYCLASS15_0_ENSUREINITIALIZEINTERACTION_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0) == 0x20, "ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0, index) == 0x18, "ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Story
