#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/wa/WaypathUsageType.h"

#define RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F461A80)
#define RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F461A40)
#define RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F461AA0)

namespace RPG::GameCore {
namespace offsets {
struct AdvNpcFollowByPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20970u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MotionFlag = 0x18u;
    static constexpr ::std::size_t kField_KeepDistance = 0x1Cu;
    static constexpr ::std::size_t kField_FollowDistance = 0x20u;
    static constexpr ::std::size_t kField_WaitProtectTime = 0x24u;
    static constexpr ::std::size_t kField_WaitActionTime = 0x28u;
    static constexpr ::std::size_t kField_WaitActionTask = 0x30u;
    static constexpr ::std::size_t kField_Waypath = 0x38u;
    static constexpr ::std::size_t kField_OnReachTask = 0x40u;
    static constexpr ::std::size_t kField_RushProtectTime = 0x48u;
    static constexpr ::std::size_t kField_SwitchMotionFlagList = 0x50u;
    static constexpr ::std::size_t kField_IsNpcMaster = 0x58u;
    static constexpr ::std::size_t kField_FarDistance = 0x5Cu;
    static constexpr ::std::size_t kField_NearDistacne = 0x60u;
    static constexpr ::std::size_t kField_NoAutoDisableTalk = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F461A80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F461A40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F461AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNpcFollowByPlayer_TypeDefinitionIndex = 20970u;
#pragma pack(push, 1)
class AdvNpcFollowByPlayer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x18
    ::System::Single KeepDistance; // 0x1C
    ::System::Single FollowDistance; // 0x20
    ::System::Single WaitProtectTime; // 0x24
    ::System::Single WaitActionTime; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::TaskConfig* WaitActionTask; // 0x30
    ::RPG::GameCore::WaypathUsageType Waypath; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::TaskConfig* OnReachTask; // 0x40
    ::System::Single RushProtectTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::RPG::GameCore::FollowByPlayerCustomRoutePoint*>* SwitchMotionFlagList; // 0x50
    ::System::Boolean IsNpcMaster; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single FarDistance; // 0x5C
    ::System::Single NearDistacne; // 0x60
    ::System::Boolean NoAutoDisableTalk; // 0x64
    ::std::uint8_t _tail_pad_0x65[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F461A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFollowByPlayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F461A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcFollowByPlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFollowByPlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFollowByPlayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F461AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNpcFollowByPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNpcFollowByPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCFOLLOWBYPLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNpcFollowByPlayer) == 0x68, "AdvNpcFollowByPlayer size mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, MotionFlag) == 0x18, "AdvNpcFollowByPlayer.MotionFlag offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, KeepDistance) == 0x1C, "AdvNpcFollowByPlayer.KeepDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, FollowDistance) == 0x20, "AdvNpcFollowByPlayer.FollowDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, WaitProtectTime) == 0x24, "AdvNpcFollowByPlayer.WaitProtectTime offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, WaitActionTime) == 0x28, "AdvNpcFollowByPlayer.WaitActionTime offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, WaitActionTask) == 0x30, "AdvNpcFollowByPlayer.WaitActionTask offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, Waypath) == 0x38, "AdvNpcFollowByPlayer.Waypath offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, OnReachTask) == 0x40, "AdvNpcFollowByPlayer.OnReachTask offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, RushProtectTime) == 0x48, "AdvNpcFollowByPlayer.RushProtectTime offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, SwitchMotionFlagList) == 0x50, "AdvNpcFollowByPlayer.SwitchMotionFlagList offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, IsNpcMaster) == 0x58, "AdvNpcFollowByPlayer.IsNpcMaster offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, FarDistance) == 0x5C, "AdvNpcFollowByPlayer.FarDistance offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, NearDistacne) == 0x60, "AdvNpcFollowByPlayer.NearDistacne offset mismatch");
static_assert(offsetof(AdvNpcFollowByPlayer, NoAutoDisableTalk) == 0x64, "AdvNpcFollowByPlayer.NoAutoDisableTalk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
