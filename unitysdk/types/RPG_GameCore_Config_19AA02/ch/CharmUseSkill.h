#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARMUSESKILL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63A070)
#define RPG_GAMECORE_CHARMUSESKILL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63A000)
#define RPG_GAMECORE_CHARMUSESKILL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63A0B0)

namespace RPG::GameCore {
namespace offsets {
struct CharmUseSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24769u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ControlSkillType = 0x20u;
    static constexpr ::std::size_t kField_SkillTargetType = 0x28u;
    static constexpr ::std::size_t kField_DisableSPAdd = 0x30u;
    static constexpr ::std::size_t kField_DisableBPAdd = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63A070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63A000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63A0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharmUseSkill_TypeDefinitionIndex = 24769u;
#pragma pack(push, 1)
class CharmUseSkill : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::ControlSkillType ControlSkillType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* SkillTargetType; // 0x28
    ::System::Boolean DisableSPAdd; // 0x30
    ::System::Boolean DisableBPAdd; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARMUSESKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARMUSESKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharmUseSkill**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharmUseSkill** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARMUSESKILL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharmUseSkill**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARMUSESKILL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharmUseSkill*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharmUseSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARMUSESKILL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharmUseSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARMUSESKILL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharmUseSkill) == 0x38, "CharmUseSkill size mismatch");
static_assert(offsetof(CharmUseSkill, TargetType) == 0x18, "CharmUseSkill.TargetType offset mismatch");
static_assert(offsetof(CharmUseSkill, ControlSkillType) == 0x20, "CharmUseSkill.ControlSkillType offset mismatch");
static_assert(offsetof(CharmUseSkill, SkillTargetType) == 0x28, "CharmUseSkill.SkillTargetType offset mismatch");
static_assert(offsetof(CharmUseSkill, DisableSPAdd) == 0x30, "CharmUseSkill.DisableSPAdd offset mismatch");
static_assert(offsetof(CharmUseSkill, DisableBPAdd) == 0x31, "CharmUseSkill.DisableBPAdd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
