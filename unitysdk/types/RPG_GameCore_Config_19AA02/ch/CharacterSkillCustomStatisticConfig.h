#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERSKILLCUSTOMSTATISTICCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6388D0)
#define RPG_GAMECORE_CHARACTERSKILLCUSTOMSTATISTICCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6386D0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterSkillCustomStatisticConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17133u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarSkillID2PerformTime = 0x10u;
    static constexpr ::std::size_t kField_MonsterSkillID2PerformTime = 0x18u;
    static constexpr ::std::size_t kField_SkillMinPerformTimeCheckWhiteList = 0x20u;
    static constexpr ::std::size_t kField_SkillMaxHitStatistic = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6388D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6386D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterSkillCustomStatisticConfig_TypeDefinitionIndex = 17133u;
#pragma pack(push, 1)
class CharacterSkillCustomStatisticConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* AvatarSkillID2PerformTime; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Single>* MonsterSkillID2PerformTime; // 0x18
    ::Il2CppArray<::System::UInt32>* SkillMinPerformTimeCheckWhiteList; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SkillMaxHitConfigList*>* SkillMaxHitStatistic; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6388D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSKILLCUSTOMSTATISTICCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSKILLCUSTOMSTATISTICCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterSkillCustomStatisticConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6386D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterSkillCustomStatisticConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSKILLCUSTOMSTATISTICCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterSkillCustomStatisticConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSKILLCUSTOMSTATISTICCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterSkillCustomStatisticConfig) == 0x30, "CharacterSkillCustomStatisticConfig size mismatch");
static_assert(offsetof(CharacterSkillCustomStatisticConfig, AvatarSkillID2PerformTime) == 0x10, "CharacterSkillCustomStatisticConfig.AvatarSkillID2PerformTime offset mismatch");
static_assert(offsetof(CharacterSkillCustomStatisticConfig, MonsterSkillID2PerformTime) == 0x18, "CharacterSkillCustomStatisticConfig.MonsterSkillID2PerformTime offset mismatch");
static_assert(offsetof(CharacterSkillCustomStatisticConfig, SkillMinPerformTimeCheckWhiteList) == 0x20, "CharacterSkillCustomStatisticConfig.SkillMinPerformTimeCheckWhiteList offset mismatch");
static_assert(offsetof(CharacterSkillCustomStatisticConfig, SkillMaxHitStatistic) == 0x28, "CharacterSkillCustomStatisticConfig.SkillMaxHitStatistic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
