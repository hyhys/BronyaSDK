#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillButtonAdditionalStatusType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7AAA0)
#define RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7AA40)
#define RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7AAE0)

namespace RPG::GameCore {
namespace offsets {
struct SetSkillButtonAdditionalStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24758u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ControlSkillType = 0x20u;
    static constexpr ::std::size_t kField_ButtonType = 0x24u;
    static constexpr ::std::size_t kField_IsActive = 0x28u;
    static constexpr ::std::size_t kField_PrefabPath = 0x30u;
    static constexpr ::std::size_t kField_AnimStateName = 0x38u;
    static constexpr ::std::size_t kField_TransitionDuration = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7AAA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7AA40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7AAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetSkillButtonAdditionalStatus_TypeDefinitionIndex = 24758u;
#pragma pack(push, 1)
class SetSkillButtonAdditionalStatus : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::ControlSkillType ControlSkillType; // 0x20
    ::RPG::GameCore::SkillButtonAdditionalStatusType ButtonType; // 0x24
    ::System::Boolean IsActive; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::String* PrefabPath; // 0x30
    ::System::String* AnimStateName; // 0x38
    ::System::Single TransitionDuration; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillButtonAdditionalStatus**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSkillButtonAdditionalStatus** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillButtonAdditionalStatus**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillButtonAdditionalStatus*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSkillButtonAdditionalStatus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSkillButtonAdditionalStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSKILLBUTTONADDITIONALSTATUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetSkillButtonAdditionalStatus) == 0x48, "SetSkillButtonAdditionalStatus size mismatch");
static_assert(offsetof(SetSkillButtonAdditionalStatus, TargetType) == 0x18, "SetSkillButtonAdditionalStatus.TargetType offset mismatch");
static_assert(offsetof(SetSkillButtonAdditionalStatus, ControlSkillType) == 0x20, "SetSkillButtonAdditionalStatus.ControlSkillType offset mismatch");
static_assert(offsetof(SetSkillButtonAdditionalStatus, ButtonType) == 0x24, "SetSkillButtonAdditionalStatus.ButtonType offset mismatch");
static_assert(offsetof(SetSkillButtonAdditionalStatus, IsActive) == 0x28, "SetSkillButtonAdditionalStatus.IsActive offset mismatch");
static_assert(offsetof(SetSkillButtonAdditionalStatus, PrefabPath) == 0x30, "SetSkillButtonAdditionalStatus.PrefabPath offset mismatch");
static_assert(offsetof(SetSkillButtonAdditionalStatus, AnimStateName) == 0x38, "SetSkillButtonAdditionalStatus.AnimStateName offset mismatch");
static_assert(offsetof(SetSkillButtonAdditionalStatus, TransitionDuration) == 0x40, "SetSkillButtonAdditionalStatus.TransitionDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
