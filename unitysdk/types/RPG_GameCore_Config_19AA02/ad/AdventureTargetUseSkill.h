#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTURETARGETUSESKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F488C60)
#define RPG_GAMECORE_ADVENTURETARGETUSESKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F488C00)
#define RPG_GAMECORE_ADVENTURETARGETUSESKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F488CA0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureTargetUseSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21188u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SkillType = 0x20u;
    static constexpr ::std::size_t kField_SkillTargetType = 0x28u;
    static constexpr ::std::size_t kField_IsCombo = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F488C60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F488C00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F488CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureTargetUseSkill_TypeDefinitionIndex = 21188u;
#pragma pack(push, 1)
class AdventureTargetUseSkill : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AdventureSkillType SkillType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* SkillTargetType; // 0x28
    ::System::Boolean IsCombo; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F488C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETARGETUSESKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETARGETUSESKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTargetUseSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F488C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTargetUseSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETARGETUSESKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTargetUseSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETARGETUSESKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTargetUseSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F488CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureTargetUseSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURETARGETUSESKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureTargetUseSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURETARGETUSESKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureTargetUseSkill) == 0x38, "AdventureTargetUseSkill size mismatch");
static_assert(offsetof(AdventureTargetUseSkill, TargetType) == 0x18, "AdventureTargetUseSkill.TargetType offset mismatch");
static_assert(offsetof(AdventureTargetUseSkill, SkillType) == 0x20, "AdventureTargetUseSkill.SkillType offset mismatch");
static_assert(offsetof(AdventureTargetUseSkill, SkillTargetType) == 0x28, "AdventureTargetUseSkill.SkillTargetType offset mismatch");
static_assert(offsetof(AdventureTargetUseSkill, IsCombo) == 0x30, "AdventureTargetUseSkill.IsCombo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
