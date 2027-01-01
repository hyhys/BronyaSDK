#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6C800)
#define RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6C790)
#define RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6C850)

namespace RPG::GameCore {
namespace offsets {
struct SetFlipperLightDeviceRangeFollowPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23399u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Follow = 0x18u;
    static constexpr ::std::size_t kField_DevicePropTarget = 0x20u;
    static constexpr ::std::size_t kField_RangeScaleTarget = 0x28u;
    static constexpr ::std::size_t kField_ScaleMultiplier = 0x30u;
    static constexpr ::std::size_t kField_IsInside = 0x34u;
    static constexpr ::std::size_t kField_LimitRange = 0x38u;
    static constexpr ::std::size_t kField_FollowDistance = 0x3Cu;
    static constexpr ::std::size_t kField_EnableSecondEdge = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6C800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6C790u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6C850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetFlipperLightDeviceRangeFollowPlayer_TypeDefinitionIndex = 23399u;
#pragma pack(push, 1)
class SetFlipperLightDeviceRangeFollowPlayer : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Follow; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* DevicePropTarget; // 0x20
    ::RPG::GameCore::TargetEvaluator* RangeScaleTarget; // 0x28
    ::System::Single ScaleMultiplier; // 0x30
    ::System::Boolean IsInside; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single LimitRange; // 0x38
    ::System::Single FollowDistance; // 0x3C
    ::System::Boolean EnableSecondEdge; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFlipperLightDeviceRangeFollowPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLIPPERLIGHTDEVICERANGEFOLLOWPLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetFlipperLightDeviceRangeFollowPlayer) == 0x48, "SetFlipperLightDeviceRangeFollowPlayer size mismatch");
static_assert(offsetof(SetFlipperLightDeviceRangeFollowPlayer, Follow) == 0x18, "SetFlipperLightDeviceRangeFollowPlayer.Follow offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceRangeFollowPlayer, DevicePropTarget) == 0x20, "SetFlipperLightDeviceRangeFollowPlayer.DevicePropTarget offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceRangeFollowPlayer, RangeScaleTarget) == 0x28, "SetFlipperLightDeviceRangeFollowPlayer.RangeScaleTarget offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceRangeFollowPlayer, ScaleMultiplier) == 0x30, "SetFlipperLightDeviceRangeFollowPlayer.ScaleMultiplier offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceRangeFollowPlayer, IsInside) == 0x34, "SetFlipperLightDeviceRangeFollowPlayer.IsInside offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceRangeFollowPlayer, LimitRange) == 0x38, "SetFlipperLightDeviceRangeFollowPlayer.LimitRange offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceRangeFollowPlayer, FollowDistance) == 0x3C, "SetFlipperLightDeviceRangeFollowPlayer.FollowDistance offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceRangeFollowPlayer, EnableSecondEdge) == 0x40, "SetFlipperLightDeviceRangeFollowPlayer.EnableSecondEdge offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
