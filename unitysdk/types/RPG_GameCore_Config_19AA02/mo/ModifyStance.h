#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95F390)
#define RPG_GAMECORE_MODIFYSTANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95F350)
#define RPG_GAMECORE_MODIFYSTANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95F3A0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyStance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23700u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AliveStateMask = 0x20u;
    static constexpr ::std::size_t kField_IsReset = 0x22u;
    static constexpr ::std::size_t kField_ForbidWhenEmpty = 0x23u;
    static constexpr ::std::size_t kField_SkipLockTeamStance = 0x24u;
    static constexpr ::std::size_t kField_StanceCountConst = 0x28u;
    static constexpr ::std::size_t kField_StanceCountAdd = 0x30u;
    static constexpr ::std::size_t kField_StanceValueConst = 0x38u;
    static constexpr ::std::size_t kField_StanceValueAdd = 0x40u;
    static constexpr ::std::size_t kField_StanceRatioConst = 0x48u;
    static constexpr ::std::size_t kField_StanceRatioAdd = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95F390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95F350u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95F3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyStance_TypeDefinitionIndex = 23700u;
#pragma pack(push, 1)
class ModifyStance : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AliveStateMask AliveStateMask; // 0x20
    ::System::Boolean IsReset; // 0x22
    ::System::Boolean ForbidWhenEmpty; // 0x23
    ::System::Boolean SkipLockTeamStance; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::DynamicFloat* StanceCountConst; // 0x28
    ::RPG::GameCore::DynamicFloat* StanceCountAdd; // 0x30
    ::RPG::GameCore::DynamicFloat* StanceValueConst; // 0x38
    ::RPG::GameCore::DynamicFloat* StanceValueAdd; // 0x40
    ::RPG::GameCore::DynamicFloat* StanceRatioConst; // 0x48
    ::RPG::GameCore::DynamicFloat* StanceRatioAdd; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyStance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyStance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSTANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyStance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSTANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyStance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyStance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSTANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyStance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSTANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyStance) == 0x58, "ModifyStance size mismatch");
static_assert(offsetof(ModifyStance, TargetType) == 0x18, "ModifyStance.TargetType offset mismatch");
static_assert(offsetof(ModifyStance, AliveStateMask) == 0x20, "ModifyStance.AliveStateMask offset mismatch");
static_assert(offsetof(ModifyStance, IsReset) == 0x22, "ModifyStance.IsReset offset mismatch");
static_assert(offsetof(ModifyStance, ForbidWhenEmpty) == 0x23, "ModifyStance.ForbidWhenEmpty offset mismatch");
static_assert(offsetof(ModifyStance, SkipLockTeamStance) == 0x24, "ModifyStance.SkipLockTeamStance offset mismatch");
static_assert(offsetof(ModifyStance, StanceCountConst) == 0x28, "ModifyStance.StanceCountConst offset mismatch");
static_assert(offsetof(ModifyStance, StanceCountAdd) == 0x30, "ModifyStance.StanceCountAdd offset mismatch");
static_assert(offsetof(ModifyStance, StanceValueConst) == 0x38, "ModifyStance.StanceValueConst offset mismatch");
static_assert(offsetof(ModifyStance, StanceValueAdd) == 0x40, "ModifyStance.StanceValueAdd offset mismatch");
static_assert(offsetof(ModifyStance, StanceRatioConst) == 0x48, "ModifyStance.StanceRatioConst offset mismatch");
static_assert(offsetof(ModifyStance, StanceRatioAdd) == 0x50, "ModifyStance.StanceRatioAdd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
