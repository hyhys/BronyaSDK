#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourSkillConfig.h"

#define RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_SPRINT_CTOR_OFFSET UNITYSDK_OFFSET(0xEE891D0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourSkillConfig_Sprint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77517u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SprintDuration = 0x20u;
    static constexpr ::std::size_t kField_SprintPriority = 0x24u;
    static constexpr ::std::size_t kField_SprintModifyEngineLevel = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE891D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSkillConfig_Sprint_TypeDefinitionIndex = 77517u;
#pragma pack(push, 1)
class ParkourSkillConfig_Sprint : public ::RPG::Client::ParkourGame::ParkourSkillConfig {
public:
    ::System::Single SprintDuration; // 0x20
    ::System::Int32 SprintPriority; // 0x24
    ::System::Int32 SprintModifyEngineLevel; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE891D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_SPRINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_SPRINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSkillConfig_Sprint) == 0x30, "ParkourSkillConfig_Sprint size mismatch");
static_assert(offsetof(ParkourSkillConfig_Sprint, SprintDuration) == 0x20, "ParkourSkillConfig_Sprint.SprintDuration offset mismatch");
static_assert(offsetof(ParkourSkillConfig_Sprint, SprintPriority) == 0x24, "ParkourSkillConfig_Sprint.SprintPriority offset mismatch");
static_assert(offsetof(ParkourSkillConfig_Sprint, SprintModifyEngineLevel) == 0x28, "ParkourSkillConfig_Sprint.SprintModifyEngineLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
