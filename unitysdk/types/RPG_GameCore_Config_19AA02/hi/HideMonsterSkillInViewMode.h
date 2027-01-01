#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8567F0)
#define RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F856780)
#define RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F856840)

namespace RPG::GameCore {
namespace offsets {
struct HideMonsterSkillInViewMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24270u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IsHide = 0x20u;
    static constexpr ::std::size_t kField_PhaseID = 0x24u;
    static constexpr ::std::size_t kField_SkillIDs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8567F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F856780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F856840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideMonsterSkillInViewMode_TypeDefinitionIndex = 24270u;
#pragma pack(push, 1)
class HideMonsterSkillInViewMode : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IsHide; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 PhaseID; // 0x24
    ::Il2CppArray<::System::UInt32>* SkillIDs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8567F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideMonsterSkillInViewMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F856780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideMonsterSkillInViewMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideMonsterSkillInViewMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideMonsterSkillInViewMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F856840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideMonsterSkillInViewMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideMonsterSkillInViewMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEMONSTERSKILLINVIEWMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideMonsterSkillInViewMode) == 0x30, "HideMonsterSkillInViewMode size mismatch");
static_assert(offsetof(HideMonsterSkillInViewMode, TargetType) == 0x18, "HideMonsterSkillInViewMode.TargetType offset mismatch");
static_assert(offsetof(HideMonsterSkillInViewMode, IsHide) == 0x20, "HideMonsterSkillInViewMode.IsHide offset mismatch");
static_assert(offsetof(HideMonsterSkillInViewMode, PhaseID) == 0x24, "HideMonsterSkillInViewMode.PhaseID offset mismatch");
static_assert(offsetof(HideMonsterSkillInViewMode, SkillIDs) == 0x28, "HideMonsterSkillInViewMode.SkillIDs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
