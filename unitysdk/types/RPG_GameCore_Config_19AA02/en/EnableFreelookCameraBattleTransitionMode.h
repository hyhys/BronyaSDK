#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CameraBattleTransitionAimDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CameraBattleTransitionAimPos.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7119C0)
#define RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F711980)
#define RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7119E0)

namespace RPG::GameCore {
namespace offsets {
struct EnableFreelookCameraBattleTransitionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21407u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsBattleToMaze = 0x18u;
    static constexpr ::std::size_t kField_Enable = 0x19u;
    static constexpr ::std::size_t kField_OverrideInitBlendTime = 0x1Cu;
    static constexpr ::std::size_t kField_IgnoreAttackerDistance = 0x20u;
    static constexpr ::std::size_t kField_LongEnterBattleCameraDistance = 0x24u;
    static constexpr ::std::size_t kField_TransitionSpeed = 0x28u;
    static constexpr ::std::size_t kField_SpecialBeHitConfig = 0x30u;
    static constexpr ::std::size_t kField_AimScreenOffset = 0x38u;
    static constexpr ::std::size_t kField_CustomShotAimPos = 0x40u;
    static constexpr ::std::size_t kField_CustomShotAimDir = 0x44u;
    static constexpr ::std::size_t kField_CustomShotConfigs = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7119C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F711980u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7119E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnableFreelookCameraBattleTransitionMode_TypeDefinitionIndex = 21407u;
#pragma pack(push, 1)
class EnableFreelookCameraBattleTransitionMode : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsBattleToMaze; // 0x18
    ::System::Boolean Enable; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single OverrideInitBlendTime; // 0x1C
    ::System::Single IgnoreAttackerDistance; // 0x20
    ::System::Single LongEnterBattleCameraDistance; // 0x24
    ::System::Single TransitionSpeed; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::CameraBattleTransitionBeHitConfig* SpecialBeHitConfig; // 0x30
    ::RPG::MVector2 AimScreenOffset; // 0x38
    ::RPG::GameCore::CameraBattleTransitionAimPos CustomShotAimPos; // 0x40
    ::RPG::GameCore::CameraBattleTransitionAimDirection CustomShotAimDir; // 0x44
    ::Il2CppArray<::RPG::GameCore::CustomCameraBattleTransitionShotConfig*>* CustomShotConfigs; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7119C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableFreelookCameraBattleTransitionMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F711980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableFreelookCameraBattleTransitionMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableFreelookCameraBattleTransitionMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableFreelookCameraBattleTransitionMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7119E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnableFreelookCameraBattleTransitionMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnableFreelookCameraBattleTransitionMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENABLEFREELOOKCAMERABATTLETRANSITIONMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnableFreelookCameraBattleTransitionMode) == 0x50, "EnableFreelookCameraBattleTransitionMode size mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, IsBattleToMaze) == 0x18, "EnableFreelookCameraBattleTransitionMode.IsBattleToMaze offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, Enable) == 0x19, "EnableFreelookCameraBattleTransitionMode.Enable offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, OverrideInitBlendTime) == 0x1C, "EnableFreelookCameraBattleTransitionMode.OverrideInitBlendTime offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, IgnoreAttackerDistance) == 0x20, "EnableFreelookCameraBattleTransitionMode.IgnoreAttackerDistance offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, LongEnterBattleCameraDistance) == 0x24, "EnableFreelookCameraBattleTransitionMode.LongEnterBattleCameraDistance offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, TransitionSpeed) == 0x28, "EnableFreelookCameraBattleTransitionMode.TransitionSpeed offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, SpecialBeHitConfig) == 0x30, "EnableFreelookCameraBattleTransitionMode.SpecialBeHitConfig offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, AimScreenOffset) == 0x38, "EnableFreelookCameraBattleTransitionMode.AimScreenOffset offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, CustomShotAimPos) == 0x40, "EnableFreelookCameraBattleTransitionMode.CustomShotAimPos offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, CustomShotAimDir) == 0x44, "EnableFreelookCameraBattleTransitionMode.CustomShotAimDir offset mismatch");
static_assert(offsetof(EnableFreelookCameraBattleTransitionMode, CustomShotConfigs) == 0x48, "EnableFreelookCameraBattleTransitionMode.CustomShotConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
