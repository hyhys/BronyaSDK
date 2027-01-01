#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceProfile.h"

#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9E3DB0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DEFINE_OFFSET UNITYSDK_OFFSET(0x1D9E28B0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION1MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2930)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION2MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E29A0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION3MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2A20)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION4MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2AA0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTCOMMANDMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2B20)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_SYSTEMMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2BA0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTCOMMANDMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2C20)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKBUTTONMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2CA0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKBUTTONMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2D30)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTBUMPERMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2DC0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTBUMPERMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2E40)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADUPMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2EC0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADDOWNMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2F50)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADLEFTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E2FE0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADRIGHTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3070)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_MISC1MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3100)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE1MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3180)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE2MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3210)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE3MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E32A0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE4MAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3330)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_TOUCHPADBUTTONMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E33C0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKLEFTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3450)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKRIGHTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E34E0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKUPMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3570)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKDOWNMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3600)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKLEFTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3690)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKRIGHTMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3720)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKUPMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E37B0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKDOWNMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3840)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTTRIGGERMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E38D0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTTRIGGERMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3960)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERXMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E39F0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERYMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3A90)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERZMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3B30)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEXMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3BD0)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEYMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3C70)
#define INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEZMAPPING_OFFSET UNITYSDK_OFFSET(0x1D9E3D10)

namespace InControl::NativeDeviceProfiles {
namespace offsets {
struct SDLControllerNativeProfile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42911u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9E3DB0u;
    static constexpr ::std::uintptr_t kRva_Define = 0x1D9E28B0u;
    static constexpr int kSlot_Define = 4;
    static constexpr ::std::uintptr_t kRva_Action1Mapping = 0x1D9E2930u;
    static constexpr ::std::uintptr_t kRva_Action2Mapping = 0x1D9E29A0u;
    static constexpr ::std::uintptr_t kRva_Action3Mapping = 0x1D9E2A20u;
    static constexpr ::std::uintptr_t kRva_Action4Mapping = 0x1D9E2AA0u;
    static constexpr ::std::uintptr_t kRva_LeftCommandMapping = 0x1D9E2B20u;
    static constexpr ::std::uintptr_t kRva_SystemMapping = 0x1D9E2BA0u;
    static constexpr ::std::uintptr_t kRva_RightCommandMapping = 0x1D9E2C20u;
    static constexpr ::std::uintptr_t kRva_LeftStickButtonMapping = 0x1D9E2CA0u;
    static constexpr ::std::uintptr_t kRva_RightStickButtonMapping = 0x1D9E2D30u;
    static constexpr ::std::uintptr_t kRva_LeftBumperMapping = 0x1D9E2DC0u;
    static constexpr ::std::uintptr_t kRva_RightBumperMapping = 0x1D9E2E40u;
    static constexpr ::std::uintptr_t kRva_DPadUpMapping = 0x1D9E2EC0u;
    static constexpr ::std::uintptr_t kRva_DPadDownMapping = 0x1D9E2F50u;
    static constexpr ::std::uintptr_t kRva_DPadLeftMapping = 0x1D9E2FE0u;
    static constexpr ::std::uintptr_t kRva_DPadRightMapping = 0x1D9E3070u;
    static constexpr ::std::uintptr_t kRva_Misc1Mapping = 0x1D9E3100u;
    static constexpr ::std::uintptr_t kRva_Paddle1Mapping = 0x1D9E3180u;
    static constexpr ::std::uintptr_t kRva_Paddle2Mapping = 0x1D9E3210u;
    static constexpr ::std::uintptr_t kRva_Paddle3Mapping = 0x1D9E32A0u;
    static constexpr ::std::uintptr_t kRva_Paddle4Mapping = 0x1D9E3330u;
    static constexpr ::std::uintptr_t kRva_TouchPadButtonMapping = 0x1D9E33C0u;
    static constexpr ::std::uintptr_t kRva_LeftStickLeftMapping = 0x1D9E3450u;
    static constexpr ::std::uintptr_t kRva_LeftStickRightMapping = 0x1D9E34E0u;
    static constexpr ::std::uintptr_t kRva_LeftStickUpMapping = 0x1D9E3570u;
    static constexpr ::std::uintptr_t kRva_LeftStickDownMapping = 0x1D9E3600u;
    static constexpr ::std::uintptr_t kRva_RightStickLeftMapping = 0x1D9E3690u;
    static constexpr ::std::uintptr_t kRva_RightStickRightMapping = 0x1D9E3720u;
    static constexpr ::std::uintptr_t kRva_RightStickUpMapping = 0x1D9E37B0u;
    static constexpr ::std::uintptr_t kRva_RightStickDownMapping = 0x1D9E3840u;
    static constexpr ::std::uintptr_t kRva_LeftTriggerMapping = 0x1D9E38D0u;
    static constexpr ::std::uintptr_t kRva_RightTriggerMapping = 0x1D9E3960u;
    static constexpr ::std::uintptr_t kRva_AccelerometerXMapping = 0x1D9E39F0u;
    static constexpr ::std::uintptr_t kRva_AccelerometerYMapping = 0x1D9E3A90u;
    static constexpr ::std::uintptr_t kRva_AccelerometerZMapping = 0x1D9E3B30u;
    static constexpr ::std::uintptr_t kRva_GyroscopeXMapping = 0x1D9E3BD0u;
    static constexpr ::std::uintptr_t kRva_GyroscopeYMapping = 0x1D9E3C70u;
    static constexpr ::std::uintptr_t kRva_GyroscopeZMapping = 0x1D9E3D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDLControllerNativeProfile_TypeDefinitionIndex = 42911u;
#pragma pack(push, 1)
class SDLControllerNativeProfile : public ::InControl::InputDeviceProfile {
public:
    using SDLButtonType = ::InControl::NativeDeviceProfiles::SDLControllerNativeProfile__SDLButtonType;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9E3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Define = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Define { static constexpr ::std::uintptr_t rva = 0x1D9E28B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Define"; using Fn = Fn_Define; };
    ::System::Void Define(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DEFINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DEFINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Define() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Action1Mapping = ::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Action1Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Action1Mapping"; using Fn = Fn_Action1Mapping; };
    static ::InControl::InputControlMapping* Action1Mapping(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION1MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION1MAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Action2Mapping = ::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Action2Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Action2Mapping"; using Fn = Fn_Action2Mapping; };
    static ::InControl::InputControlMapping* Action2Mapping(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION2MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION2MAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Action3Mapping = ::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Action3Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Action3Mapping"; using Fn = Fn_Action3Mapping; };
    static ::InControl::InputControlMapping* Action3Mapping(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION3MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION3MAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Action4Mapping = ::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Action4Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Action4Mapping"; using Fn = Fn_Action4Mapping; };
    static ::InControl::InputControlMapping* Action4Mapping(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION4MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACTION4MAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LeftCommandMapping = ::InControl::InputControlMapping* (*)(::System::String*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_LeftCommandMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftCommandMapping"; using Fn = Fn_LeftCommandMapping; };
    static ::InControl::InputControlMapping* LeftCommandMapping(::System::String* a1, ::InControl::InputControlType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTCOMMANDMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTCOMMANDMAPPING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SystemMapping = ::InControl::InputControlMapping* (*)(::System::String*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_SystemMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SystemMapping"; using Fn = Fn_SystemMapping; };
    static ::InControl::InputControlMapping* SystemMapping(::System::String* a1, ::InControl::InputControlType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_SYSTEMMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_SYSTEMMAPPING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RightCommandMapping = ::InControl::InputControlMapping* (*)(::System::String*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_RightCommandMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightCommandMapping"; using Fn = Fn_RightCommandMapping; };
    static ::InControl::InputControlMapping* RightCommandMapping(::System::String* a1, ::InControl::InputControlType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTCOMMANDMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTCOMMANDMAPPING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LeftStickButtonMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_LeftStickButtonMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickButtonMapping"; using Fn = Fn_LeftStickButtonMapping; };
    static ::InControl::InputControlMapping* LeftStickButtonMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKBUTTONMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKBUTTONMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RightStickButtonMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_RightStickButtonMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickButtonMapping"; using Fn = Fn_RightStickButtonMapping; };
    static ::InControl::InputControlMapping* RightStickButtonMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKBUTTONMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKBUTTONMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LeftBumperMapping = ::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LeftBumperMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftBumperMapping"; using Fn = Fn_LeftBumperMapping; };
    static ::InControl::InputControlMapping* LeftBumperMapping(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTBUMPERMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTBUMPERMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightBumperMapping = ::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RightBumperMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightBumperMapping"; using Fn = Fn_RightBumperMapping; };
    static ::InControl::InputControlMapping* RightBumperMapping(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTBUMPERMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTBUMPERMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPadUpMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_DPadUpMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadUpMapping"; using Fn = Fn_DPadUpMapping; };
    static ::InControl::InputControlMapping* DPadUpMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADUPMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADUPMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DPadDownMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_DPadDownMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadDownMapping"; using Fn = Fn_DPadDownMapping; };
    static ::InControl::InputControlMapping* DPadDownMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADDOWNMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADDOWNMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DPadLeftMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_DPadLeftMapping { static constexpr ::std::uintptr_t rva = 0x1D9E2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadLeftMapping"; using Fn = Fn_DPadLeftMapping; };
    static ::InControl::InputControlMapping* DPadLeftMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADLEFTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADLEFTMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DPadRightMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_DPadRightMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPadRightMapping"; using Fn = Fn_DPadRightMapping; };
    static ::InControl::InputControlMapping* DPadRightMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADRIGHTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_DPADRIGHTMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Misc1Mapping = ::InControl::InputControlMapping* (*)(::System::String*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_Misc1Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Misc1Mapping"; using Fn = Fn_Misc1Mapping; };
    static ::InControl::InputControlMapping* Misc1Mapping(::System::String* a1, ::InControl::InputControlType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_MISC1MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_MISC1MAPPING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Paddle1Mapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_Paddle1Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Paddle1Mapping"; using Fn = Fn_Paddle1Mapping; };
    static ::InControl::InputControlMapping* Paddle1Mapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE1MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE1MAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Paddle2Mapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_Paddle2Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Paddle2Mapping"; using Fn = Fn_Paddle2Mapping; };
    static ::InControl::InputControlMapping* Paddle2Mapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE2MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE2MAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Paddle3Mapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_Paddle3Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Paddle3Mapping"; using Fn = Fn_Paddle3Mapping; };
    static ::InControl::InputControlMapping* Paddle3Mapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE3MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE3MAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Paddle4Mapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_Paddle4Mapping { static constexpr ::std::uintptr_t rva = 0x1D9E3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Paddle4Mapping"; using Fn = Fn_Paddle4Mapping; };
    static ::InControl::InputControlMapping* Paddle4Mapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE4MAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_PADDLE4MAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TouchPadButtonMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_TouchPadButtonMapping { static constexpr ::std::uintptr_t rva = 0x1D9E33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TouchPadButtonMapping"; using Fn = Fn_TouchPadButtonMapping; };
    static ::InControl::InputControlMapping* TouchPadButtonMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_TOUCHPADBUTTONMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_TOUCHPADBUTTONMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LeftStickLeftMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_LeftStickLeftMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickLeftMapping"; using Fn = Fn_LeftStickLeftMapping; };
    static ::InControl::InputControlMapping* LeftStickLeftMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKLEFTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKLEFTMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LeftStickRightMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_LeftStickRightMapping { static constexpr ::std::uintptr_t rva = 0x1D9E34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickRightMapping"; using Fn = Fn_LeftStickRightMapping; };
    static ::InControl::InputControlMapping* LeftStickRightMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKRIGHTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKRIGHTMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LeftStickUpMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_LeftStickUpMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickUpMapping"; using Fn = Fn_LeftStickUpMapping; };
    static ::InControl::InputControlMapping* LeftStickUpMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKUPMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKUPMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LeftStickDownMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_LeftStickDownMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftStickDownMapping"; using Fn = Fn_LeftStickDownMapping; };
    static ::InControl::InputControlMapping* LeftStickDownMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKDOWNMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTSTICKDOWNMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RightStickLeftMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_RightStickLeftMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickLeftMapping"; using Fn = Fn_RightStickLeftMapping; };
    static ::InControl::InputControlMapping* RightStickLeftMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKLEFTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKLEFTMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RightStickRightMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_RightStickRightMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickRightMapping"; using Fn = Fn_RightStickRightMapping; };
    static ::InControl::InputControlMapping* RightStickRightMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKRIGHTMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKRIGHTMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RightStickUpMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_RightStickUpMapping { static constexpr ::std::uintptr_t rva = 0x1D9E37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickUpMapping"; using Fn = Fn_RightStickUpMapping; };
    static ::InControl::InputControlMapping* RightStickUpMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKUPMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKUPMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RightStickDownMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_RightStickDownMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightStickDownMapping"; using Fn = Fn_RightStickDownMapping; };
    static ::InControl::InputControlMapping* RightStickDownMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKDOWNMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTSTICKDOWNMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LeftTriggerMapping = ::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LeftTriggerMapping { static constexpr ::std::uintptr_t rva = 0x1D9E38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeftTriggerMapping"; using Fn = Fn_LeftTriggerMapping; };
    static ::InControl::InputControlMapping* LeftTriggerMapping(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTTRIGGERMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_LEFTTRIGGERMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RightTriggerMapping = ::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RightTriggerMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RightTriggerMapping"; using Fn = Fn_RightTriggerMapping; };
    static ::InControl::InputControlMapping* RightTriggerMapping(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTTRIGGERMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_RIGHTTRIGGERMAPPING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AccelerometerXMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_AccelerometerXMapping { static constexpr ::std::uintptr_t rva = 0x1D9E39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccelerometerXMapping"; using Fn = Fn_AccelerometerXMapping; };
    static ::InControl::InputControlMapping* AccelerometerXMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERXMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERXMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AccelerometerYMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_AccelerometerYMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccelerometerYMapping"; using Fn = Fn_AccelerometerYMapping; };
    static ::InControl::InputControlMapping* AccelerometerYMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERYMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERYMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AccelerometerZMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_AccelerometerZMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccelerometerZMapping"; using Fn = Fn_AccelerometerZMapping; };
    static ::InControl::InputControlMapping* AccelerometerZMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERZMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_ACCELEROMETERZMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GyroscopeXMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_GyroscopeXMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GyroscopeXMapping"; using Fn = Fn_GyroscopeXMapping; };
    static ::InControl::InputControlMapping* GyroscopeXMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEXMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEXMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GyroscopeYMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_GyroscopeYMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GyroscopeYMapping"; using Fn = Fn_GyroscopeYMapping; };
    static ::InControl::InputControlMapping* GyroscopeYMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEYMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEYMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GyroscopeZMapping = ::InControl::InputControlMapping* (*)(const ::MethodInfo*);
    struct Hook_GyroscopeZMapping { static constexpr ::std::uintptr_t rva = 0x1D9E3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GyroscopeZMapping"; using Fn = Fn_GyroscopeZMapping; };
    static ::InControl::InputControlMapping* GyroscopeZMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEZMAPPING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputControlMapping* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_NATIVEDEVICEPROFILES_SDLCONTROLLERNATIVEPROFILE_GYROSCOPEZMAPPING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDLControllerNativeProfile) == 0x98, "SDLControllerNativeProfile size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl::NativeDeviceProfiles
