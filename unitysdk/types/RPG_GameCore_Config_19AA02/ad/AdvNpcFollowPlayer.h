#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FollowMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCFOLLOWPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F462020)
#define RPG_GAMECORE_ADVNPCFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F461FB0)
#define RPG_GAMECORE_ADVNPCFOLLOWPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F462070)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcFollowPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20968u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x18u;
    static constexpr ::std::size_t kField_MotionFlag = 0x1Cu;
    static constexpr ::std::size_t kField_WaitProtectTime = 0x20u;
    static constexpr ::std::size_t kField_WaitActionTime = 0x24u;
    static constexpr ::std::size_t kField_WaitActionTask = 0x28u;
    static constexpr ::std::size_t kField_TransferDistance = 0x30u;
    static constexpr ::std::size_t kField_EnterRushDistance = 0x34u;
    static constexpr ::std::size_t kField_ExitRushDistance = 0x38u;
    static constexpr ::std::size_t kField_RushChangeProtectTime = 0x3Cu;
    static constexpr ::std::size_t kField_ProtectTransferDistance = 0x40u;
    static constexpr ::std::size_t kField_NoAutoDisableTalk = 0x44u;
    static constexpr ::std::size_t kField_NeedAvoid = 0x45u;
    static constexpr ::std::size_t kField_StartAvoidDistance = 0x48u;
    static constexpr ::std::size_t kField_StartAvoidTime = 0x4Cu;
    static constexpr ::std::size_t kField_KeepDistance = 0x50u;
    static constexpr ::std::size_t kField_FollowDistance = 0x54u;
    static constexpr ::std::size_t kField_PuppyKeepMax = 0x58u;
    static constexpr ::std::size_t kField_PuppyKeepMin = 0x5Cu;
    static constexpr ::std::size_t kField_PuppyKeepAngle = 0x60u;
    static constexpr ::std::size_t kField_PuppyKeepAngleExclude = 0x64u;
    static constexpr ::std::size_t kField_PuppyEnterFollowOffset = 0x68u;
    static constexpr ::std::size_t kField_PuppySpeedCurveAsset = 0x70u;
    static constexpr ::std::size_t kField_PuppyAcceleration = 0x78u;
    static constexpr ::std::size_t kField_NavigationTestThreshold = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F462020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F461FB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F462070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcFollowPlayer_TypeDefinitionIndex = 20968u;
#pragma pack(push, 1)
class AdvNpcFollowPlayer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::FollowMode Mode; // 0x18
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x1C
    ::System::Single WaitProtectTime; // 0x20
    ::System::Single WaitActionTime; // 0x24
    ::RPG::GameCore::TaskConfig* WaitActionTask; // 0x28
    ::System::Single TransferDistance; // 0x30
    ::System::Single EnterRushDistance; // 0x34
    ::System::Single ExitRushDistance; // 0x38
    ::System::Single RushChangeProtectTime; // 0x3C
    ::System::Single ProtectTransferDistance; // 0x40
    ::System::Boolean NoAutoDisableTalk; // 0x44
    ::System::Boolean NeedAvoid; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::Single StartAvoidDistance; // 0x48
    ::System::Single StartAvoidTime; // 0x4C
    ::System::Single KeepDistance; // 0x50
    ::System::Single FollowDistance; // 0x54
    ::System::Single PuppyKeepMax; // 0x58
    ::System::Single PuppyKeepMin; // 0x5C
    ::System::Single PuppyKeepAngle; // 0x60
    ::System::Single PuppyKeepAngleExclude; // 0x64
    ::System::Single PuppyEnterFollowOffset; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::String* PuppySpeedCurveAsset; // 0x70
    ::System::Single PuppyAcceleration; // 0x78
    ::System::Single NavigationTestThreshold; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F462020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFOLLOWPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFOLLOWPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFollowPlayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F461FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcFollowPlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFollowPlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFollowPlayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F462070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcFollowPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFOLLOWPLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFollowPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFOLLOWPLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcFollowPlayer) == 0x80, "AdvNpcFollowPlayer size mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, Mode) == 0x18, "AdvNpcFollowPlayer.Mode offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, MotionFlag) == 0x1C, "AdvNpcFollowPlayer.MotionFlag offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, WaitProtectTime) == 0x20, "AdvNpcFollowPlayer.WaitProtectTime offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, WaitActionTime) == 0x24, "AdvNpcFollowPlayer.WaitActionTime offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, WaitActionTask) == 0x28, "AdvNpcFollowPlayer.WaitActionTask offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, TransferDistance) == 0x30, "AdvNpcFollowPlayer.TransferDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, EnterRushDistance) == 0x34, "AdvNpcFollowPlayer.EnterRushDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, ExitRushDistance) == 0x38, "AdvNpcFollowPlayer.ExitRushDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, RushChangeProtectTime) == 0x3C, "AdvNpcFollowPlayer.RushChangeProtectTime offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, ProtectTransferDistance) == 0x40, "AdvNpcFollowPlayer.ProtectTransferDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, NoAutoDisableTalk) == 0x44, "AdvNpcFollowPlayer.NoAutoDisableTalk offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, NeedAvoid) == 0x45, "AdvNpcFollowPlayer.NeedAvoid offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, StartAvoidDistance) == 0x48, "AdvNpcFollowPlayer.StartAvoidDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, StartAvoidTime) == 0x4C, "AdvNpcFollowPlayer.StartAvoidTime offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, KeepDistance) == 0x50, "AdvNpcFollowPlayer.KeepDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, FollowDistance) == 0x54, "AdvNpcFollowPlayer.FollowDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, PuppyKeepMax) == 0x58, "AdvNpcFollowPlayer.PuppyKeepMax offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, PuppyKeepMin) == 0x5C, "AdvNpcFollowPlayer.PuppyKeepMin offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, PuppyKeepAngle) == 0x60, "AdvNpcFollowPlayer.PuppyKeepAngle offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, PuppyKeepAngleExclude) == 0x64, "AdvNpcFollowPlayer.PuppyKeepAngleExclude offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, PuppyEnterFollowOffset) == 0x68, "AdvNpcFollowPlayer.PuppyEnterFollowOffset offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, PuppySpeedCurveAsset) == 0x70, "AdvNpcFollowPlayer.PuppySpeedCurveAsset offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, PuppyAcceleration) == 0x78, "AdvNpcFollowPlayer.PuppyAcceleration offset mismatch");
static_assert(offsetof(AdvNpcFollowPlayer, NavigationTestThreshold) == 0x7C, "AdvNpcFollowPlayer.NavigationTestThreshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
