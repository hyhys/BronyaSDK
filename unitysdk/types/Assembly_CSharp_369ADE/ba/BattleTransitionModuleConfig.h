#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"

#define RPG_CLIENT_BATTLETRANSITIONMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDA6B430)
#define RPG_CLIENT_BATTLETRANSITIONMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xDA6B3E0)

namespace RPG::Client {
namespace offsets {
struct BattleTransitionModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72835u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForbidMazeToBattleTransition = 0x18u;
    static constexpr ::std::size_t kField_ForbidBattleToMazeTransition = 0x19u;
    static constexpr ::std::size_t kField_UltraLongShot = 0x20u;
    static constexpr ::std::size_t kField_LongShot = 0x28u;
    static constexpr ::std::size_t kField_CloseShot = 0x30u;
    static constexpr ::std::size_t kField_PlayerBeHitShot = 0x38u;
    static constexpr ::std::size_t kField_PlayerBeHitMiddleShot = 0x40u;
    static constexpr ::std::size_t kField_PlayerBeHitLongShot = 0x48u;
    static constexpr ::std::size_t kField_FrameBlendDelay = 0x50u;
    static constexpr ::std::size_t kField_FrameBlendWeightStart = 0x54u;
    static constexpr ::std::size_t kField_FrameBlendDuration = 0x58u;
    static constexpr ::std::size_t kField_MazeToBattleBlendTime = 0x5Cu;
    static constexpr ::std::size_t kField_MazeToBattleBlendCurveName = 0x60u;
    static constexpr ::std::size_t kField_BattleToMazeShotList = 0x68u;
    static constexpr ::std::size_t kField_BlendToFreelookTime = 0x70u;
    static constexpr ::std::size_t kField_BlendToFreelookCurve = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA6B430u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xDA6B3E0u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleTransitionModuleConfig_TypeDefinitionIndex = 72835u;
#pragma pack(push, 1)
class BattleTransitionModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::System::Boolean ForbidMazeToBattleTransition; // 0x18
    ::System::Boolean ForbidBattleToMazeTransition; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::BLIHJELFEHM__TransitionShotData* UltraLongShot; // 0x20
    ::BLIHJELFEHM__TransitionShotData* LongShot; // 0x28
    ::BLIHJELFEHM__TransitionShotData* CloseShot; // 0x30
    ::BLIHJELFEHM__TransitionShotData* PlayerBeHitShot; // 0x38
    ::BLIHJELFEHM__TransitionShotData* PlayerBeHitMiddleShot; // 0x40
    ::BLIHJELFEHM__TransitionShotData* PlayerBeHitLongShot; // 0x48
    ::System::Single FrameBlendDelay; // 0x50
    ::System::Single FrameBlendWeightStart; // 0x54
    ::System::Single FrameBlendDuration; // 0x58
    ::System::Single MazeToBattleBlendTime; // 0x5C
    ::System::String* MazeToBattleBlendCurveName; // 0x60
    ::Il2CppList<::RPG::Client::BattleToMazeShotConfig*>* BattleToMazeShotList; // 0x68
    ::System::Single BlendToFreelookTime; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* BlendToFreelookCurve; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA6B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETRANSITIONMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETRANSITIONMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xDA6B3E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLETRANSITIONMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLETRANSITIONMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleTransitionModuleConfig) == 0x80, "BattleTransitionModuleConfig size mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, ForbidMazeToBattleTransition) == 0x18, "BattleTransitionModuleConfig.ForbidMazeToBattleTransition offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, ForbidBattleToMazeTransition) == 0x19, "BattleTransitionModuleConfig.ForbidBattleToMazeTransition offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, UltraLongShot) == 0x20, "BattleTransitionModuleConfig.UltraLongShot offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, LongShot) == 0x28, "BattleTransitionModuleConfig.LongShot offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, CloseShot) == 0x30, "BattleTransitionModuleConfig.CloseShot offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, PlayerBeHitShot) == 0x38, "BattleTransitionModuleConfig.PlayerBeHitShot offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, PlayerBeHitMiddleShot) == 0x40, "BattleTransitionModuleConfig.PlayerBeHitMiddleShot offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, PlayerBeHitLongShot) == 0x48, "BattleTransitionModuleConfig.PlayerBeHitLongShot offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, FrameBlendDelay) == 0x50, "BattleTransitionModuleConfig.FrameBlendDelay offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, FrameBlendWeightStart) == 0x54, "BattleTransitionModuleConfig.FrameBlendWeightStart offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, FrameBlendDuration) == 0x58, "BattleTransitionModuleConfig.FrameBlendDuration offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, MazeToBattleBlendTime) == 0x5C, "BattleTransitionModuleConfig.MazeToBattleBlendTime offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, MazeToBattleBlendCurveName) == 0x60, "BattleTransitionModuleConfig.MazeToBattleBlendCurveName offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, BattleToMazeShotList) == 0x68, "BattleTransitionModuleConfig.BattleToMazeShotList offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, BlendToFreelookTime) == 0x70, "BattleTransitionModuleConfig.BlendToFreelookTime offset mismatch");
static_assert(offsetof(BattleTransitionModuleConfig, BlendToFreelookCurve) == 0x78, "BattleTransitionModuleConfig.BlendToFreelookCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
