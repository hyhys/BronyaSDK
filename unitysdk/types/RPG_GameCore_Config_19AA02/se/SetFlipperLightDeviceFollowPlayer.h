#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6C3F0)
#define RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6C390)
#define RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6C430)

namespace RPG::GameCore {
namespace offsets {
struct SetFlipperLightDeviceFollowPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23398u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DevicePropTarget = 0x18u;
    static constexpr ::std::size_t kField_PointPropSource = 0x20u;
    static constexpr ::std::size_t kField_PointPropTarget = 0x28u;
    static constexpr ::std::size_t kField_DeviceFollowAttachPoint = 0x30u;
    static constexpr ::std::size_t kField_OnLightToSourceEndCallBack = 0x38u;
    static constexpr ::std::size_t kField_AimAttachPoint = 0x40u;
    static constexpr ::std::size_t kField_FollowOffset = 0x48u;
    static constexpr ::std::size_t kField_AimOffset = 0x54u;
    static constexpr ::std::size_t kField_Follow = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6C3F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6C390u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6C430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetFlipperLightDeviceFollowPlayer_TypeDefinitionIndex = 23398u;
#pragma pack(push, 1)
class SetFlipperLightDeviceFollowPlayer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* DevicePropTarget; // 0x18
    ::RPG::GameCore::TargetEvaluator* PointPropSource; // 0x20
    ::RPG::GameCore::TargetEvaluator* PointPropTarget; // 0x28
    ::System::String* DeviceFollowAttachPoint; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnLightToSourceEndCallBack; // 0x38
    ::System::String* AimAttachPoint; // 0x40
    ::RPG::MVector3 FollowOffset; // 0x48
    ::RPG::MVector3 AimOffset; // 0x54
    ::System::Boolean Follow; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetFlipperLightDeviceFollowPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETFLIPPERLIGHTDEVICEFOLLOWPLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetFlipperLightDeviceFollowPlayer) == 0x68, "SetFlipperLightDeviceFollowPlayer size mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, DevicePropTarget) == 0x18, "SetFlipperLightDeviceFollowPlayer.DevicePropTarget offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, PointPropSource) == 0x20, "SetFlipperLightDeviceFollowPlayer.PointPropSource offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, PointPropTarget) == 0x28, "SetFlipperLightDeviceFollowPlayer.PointPropTarget offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, DeviceFollowAttachPoint) == 0x30, "SetFlipperLightDeviceFollowPlayer.DeviceFollowAttachPoint offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, OnLightToSourceEndCallBack) == 0x38, "SetFlipperLightDeviceFollowPlayer.OnLightToSourceEndCallBack offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, AimAttachPoint) == 0x40, "SetFlipperLightDeviceFollowPlayer.AimAttachPoint offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, FollowOffset) == 0x48, "SetFlipperLightDeviceFollowPlayer.FollowOffset offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, AimOffset) == 0x54, "SetFlipperLightDeviceFollowPlayer.AimOffset offset mismatch");
static_assert(offsetof(SetFlipperLightDeviceFollowPlayer, Follow) == 0x60, "SetFlipperLightDeviceFollowPlayer.Follow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
