#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillUIPreShowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TOGGLESKILLPRESHOW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE54B0)
#define RPG_GAMECORE_TOGGLESKILLPRESHOW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE5480)
#define RPG_GAMECORE_TOGGLESKILLPRESHOW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCE54C0)

namespace RPG::GameCore {
namespace offsets {
struct ToggleSkillPreShow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24788u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_AllowSkillType = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_ChangeValue = 0x30u;
    static constexpr ::std::size_t kField_PreShowType = 0x38u;
    static constexpr ::std::size_t kField_ConsumeShield = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE54B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE5480u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCE54C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToggleSkillPreShow_TypeDefinitionIndex = 24788u;
#pragma pack(push, 1)
class ToggleSkillPreShow : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::RPG::GameCore::SkillType>* AllowSkillType; // 0x20
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::RPG::GameCore::DynamicFloat* ChangeValue; // 0x30
    ::RPG::GameCore::SkillUIPreShowType PreShowType; // 0x38
    ::System::Boolean ConsumeShield; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOGGLESKILLPRESHOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOGGLESKILLPRESHOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToggleSkillPreShow**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ToggleSkillPreShow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOGGLESKILLPRESHOW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToggleSkillPreShow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOGGLESKILLPRESHOW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToggleSkillPreShow*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCE54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ToggleSkillPreShow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TOGGLESKILLPRESHOW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ToggleSkillPreShow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TOGGLESKILLPRESHOW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToggleSkillPreShow) == 0x40, "ToggleSkillPreShow size mismatch");
static_assert(offsetof(ToggleSkillPreShow, Enable) == 0x18, "ToggleSkillPreShow.Enable offset mismatch");
static_assert(offsetof(ToggleSkillPreShow, AllowSkillType) == 0x20, "ToggleSkillPreShow.AllowSkillType offset mismatch");
static_assert(offsetof(ToggleSkillPreShow, TargetType) == 0x28, "ToggleSkillPreShow.TargetType offset mismatch");
static_assert(offsetof(ToggleSkillPreShow, ChangeValue) == 0x30, "ToggleSkillPreShow.ChangeValue offset mismatch");
static_assert(offsetof(ToggleSkillPreShow, PreShowType) == 0x38, "ToggleSkillPreShow.PreShowType offset mismatch");
static_assert(offsetof(ToggleSkillPreShow, ConsumeShield) == 0x3C, "ToggleSkillPreShow.ConsumeShield offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
