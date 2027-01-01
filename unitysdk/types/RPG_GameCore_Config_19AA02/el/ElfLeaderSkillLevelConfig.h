#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFLEADERSKILLLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F709670)
#define RPG_GAMECORE_ELFLEADERSKILLLEVELCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F709480)

namespace RPG::GameCore {
namespace offsets {
struct ElfLeaderSkillLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19243u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_MaxUse = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_CD = 0x1Cu;
    static constexpr ::std::size_t kField_AbilityID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F709670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F709480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfLeaderSkillLevelConfig_TypeDefinitionIndex = 19243u;
#pragma pack(push, 1)
class ElfLeaderSkillLevelConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Level; // 0x10
    ::System::UInt32 MaxUse; // 0x14
    ::System::Single Duration; // 0x18
    ::System::Single CD; // 0x1C
    ::System::UInt32 AbilityID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F709670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFLEADERSKILLLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFLEADERSKILLLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfLeaderSkillLevelConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F709480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfLeaderSkillLevelConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFLEADERSKILLLEVELCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfLeaderSkillLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFLEADERSKILLLEVELCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfLeaderSkillLevelConfig) == 0x28, "ElfLeaderSkillLevelConfig size mismatch");
static_assert(offsetof(ElfLeaderSkillLevelConfig, Level) == 0x10, "ElfLeaderSkillLevelConfig.Level offset mismatch");
static_assert(offsetof(ElfLeaderSkillLevelConfig, MaxUse) == 0x14, "ElfLeaderSkillLevelConfig.MaxUse offset mismatch");
static_assert(offsetof(ElfLeaderSkillLevelConfig, Duration) == 0x18, "ElfLeaderSkillLevelConfig.Duration offset mismatch");
static_assert(offsetof(ElfLeaderSkillLevelConfig, CD) == 0x1C, "ElfLeaderSkillLevelConfig.CD offset mismatch");
static_assert(offsetof(ElfLeaderSkillLevelConfig, AbilityID) == 0x20, "ElfLeaderSkillLevelConfig.AbilityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
