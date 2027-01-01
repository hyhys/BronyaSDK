#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourSkillConfig.h"

#define RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_SUPERSTAR_CTOR_OFFSET UNITYSDK_OFFSET(0xEE891F0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct ParkourSkillConfig_SuperStar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77519u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_ModifyEngingLevel = 0x24u;
    static constexpr ::std::size_t kField_ModifyEngineLevelPriority = 0x28u;
    static constexpr ::std::size_t kField_ClearDecelEngineModifiers = 0x2Cu;
    static constexpr ::std::size_t kField_ImpactModifyEngineLevel = 0x30u;
    static constexpr ::std::size_t kField_ImpactModifyEngineLevelPriority = 0x34u;
    static constexpr ::std::size_t kField_ImpactModifyEngineDuration = 0x38u;
    static constexpr ::std::size_t kField_ImpactModifyDuration = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE891F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourSkillConfig_SuperStar_TypeDefinitionIndex = 77519u;
#pragma pack(push, 1)
class ParkourSkillConfig_SuperStar : public ::RPG::Client::ParkourGame::ParkourSkillConfig {
public:
    ::System::Single Duration; // 0x20
    ::System::Int32 ModifyEngingLevel; // 0x24
    ::System::Int32 ModifyEngineLevelPriority; // 0x28
    ::System::Boolean ClearDecelEngineModifiers; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 ImpactModifyEngineLevel; // 0x30
    ::System::Int32 ImpactModifyEngineLevelPriority; // 0x34
    ::System::Single ImpactModifyEngineDuration; // 0x38
    ::System::Single ImpactModifyDuration; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE891F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_SUPERSTAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_PARKOURSKILLCONFIG_SUPERSTAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourSkillConfig_SuperStar) == 0x40, "ParkourSkillConfig_SuperStar size mismatch");
static_assert(offsetof(ParkourSkillConfig_SuperStar, Duration) == 0x20, "ParkourSkillConfig_SuperStar.Duration offset mismatch");
static_assert(offsetof(ParkourSkillConfig_SuperStar, ModifyEngingLevel) == 0x24, "ParkourSkillConfig_SuperStar.ModifyEngingLevel offset mismatch");
static_assert(offsetof(ParkourSkillConfig_SuperStar, ModifyEngineLevelPriority) == 0x28, "ParkourSkillConfig_SuperStar.ModifyEngineLevelPriority offset mismatch");
static_assert(offsetof(ParkourSkillConfig_SuperStar, ClearDecelEngineModifiers) == 0x2C, "ParkourSkillConfig_SuperStar.ClearDecelEngineModifiers offset mismatch");
static_assert(offsetof(ParkourSkillConfig_SuperStar, ImpactModifyEngineLevel) == 0x30, "ParkourSkillConfig_SuperStar.ImpactModifyEngineLevel offset mismatch");
static_assert(offsetof(ParkourSkillConfig_SuperStar, ImpactModifyEngineLevelPriority) == 0x34, "ParkourSkillConfig_SuperStar.ImpactModifyEngineLevelPriority offset mismatch");
static_assert(offsetof(ParkourSkillConfig_SuperStar, ImpactModifyEngineDuration) == 0x38, "ParkourSkillConfig_SuperStar.ImpactModifyEngineDuration offset mismatch");
static_assert(offsetof(ParkourSkillConfig_SuperStar, ImpactModifyDuration) == 0x3C, "ParkourSkillConfig_SuperStar.ImpactModifyDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
