#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourSkillConfig.h"

#define RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_RANDOM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE891B0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourSkillConfig_Random_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77521u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomDataArr = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE891B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSkillConfig_Random_TypeDefinitionIndex = 77521u;
#pragma pack(push, 1)
class ParkourSkillConfig_Random : public ::RPG::Client::ParkourGame::ParkourSkillConfig {
public:
    using RandomData = ::RPG::Client::ParkourGame::ParkourSkillConfig_Random__RandomData;
    ::Il2CppArray<::RPG::Client::ParkourGame::ParkourSkillConfig_Random__RandomData>* RandomDataArr; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE891B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_RANDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_RANDOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSkillConfig_Random) == 0x28, "ParkourSkillConfig_Random size mismatch");
static_assert(offsetof(ParkourSkillConfig_Random, RandomDataArr) == 0x20, "ParkourSkillConfig_Random.RandomDataArr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
