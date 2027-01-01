#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SettingManager__WalkSwitchMode.h"

#define RPG_CLIENT_SETTINGMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4D8F30)
#define RPG_CLIENT_SETTINGMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF4D80A0)
#define RPG_CLIENT_SETTINGMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4D80E0)
#define RPG_CLIENT_SETTINGMANAGER_SAVESETTINGS_OFFSET UNITYSDK_OFFSET(0xF4D8120)
#define RPG_CLIENT_SETTINGMANAGER_RESETACTIONBIND_OFFSET UNITYSDK_OFFSET(0xF4D8190)
#define RPG_CLIENT_SETTINGMANAGER_GETEIGHTWHEELDEFAULTINDEXBYORDER_OFFSET UNITYSDK_OFFSET(0xF4D8400)
#define RPG_CLIENT_SETTINGMANAGER_GETFOURWHEELDEFAULTINDEXBYORDER_OFFSET UNITYSDK_OFFSET(0xF4D8450)
#define RPG_CLIENT_SETTINGMANAGER_RESETEIGHTWHEELSETTING_OFFSET UNITYSDK_OFFSET(0xF4D84A0)
#define RPG_CLIENT_SETTINGMANAGER_RESETFOURWHEELSETTING_OFFSET UNITYSDK_OFFSET(0xF4D84E0)
#define RPG_CLIENT_SETTINGMANAGER_CHECKISNEEDSETTINGHDR_OFFSET UNITYSDK_OFFSET(0xF4D8520)
#define RPG_CLIENT_SETTINGMANAGER_GET_WALKSWITCHVALUE_OFFSET UNITYSDK_OFFSET(0xF4D8CA0)
#define RPG_CLIENT_SETTINGMANAGER_SET_WALKSWITCHVALUE_OFFSET UNITYSDK_OFFSET(0xF4D8CB0)
#define RPG_CLIENT_SETTINGMANAGER_GET_ISMOBILEGAMEPADMODE_OFFSET UNITYSDK_OFFSET(0xF4D8DE0)
#define RPG_CLIENT_SETTINGMANAGER_SET_ISMOBILEGAMEPADMODE_OFFSET UNITYSDK_OFFSET(0xF4D8DF0)
#define RPG_CLIENT_SETTINGMANAGER_GET_PSDEFAULTMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xF4D8E00)
#define RPG_CLIENT_SETTINGMANAGER_GET_PSLOWERMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xF4D8E10)
#define RPG_CLIENT_SETTINGMANAGER_GET_PSHIGHESTMAXLUMINANCE_OFFSET UNITYSDK_OFFSET(0xF4D8E20)
#define RPG_CLIENT_SETTINGMANAGER_GET_PSDEFAULTPAPERWHITE_OFFSET UNITYSDK_OFFSET(0xF4D8E30)
#define RPG_CLIENT_SETTINGMANAGER_GET_PSLOWESTPAPERWHITE_OFFSET UNITYSDK_OFFSET(0xF4D8E40)
#define RPG_CLIENT_SETTINGMANAGER_GET_PSHIGHESTPAPERWHITE_OFFSET UNITYSDK_OFFSET(0xF4D8E50)
#define RPG_CLIENT_SETTINGMANAGER_ISSUPPORTDLSS_OFFSET UNITYSDK_OFFSET(0xF4D8EA0)
#define RPG_CLIENT_SETTINGMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF4D8F00)

namespace RPG::Client {
namespace offsets {
struct SettingManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71455u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsMobileGamePadMode = 0x10u;
    static constexpr ::std::size_t kField_m_PSLowestPaperWhite = 0x14u;
    static constexpr ::std::size_t kField_m_WalkSwitchValue = 0x18u;
    static constexpr ::std::size_t kField_m_PSHighestMaxLuminance = 0x1Cu;
    static constexpr ::std::size_t kField_m_PSHighestPaperRatio = 0x20u;
    static constexpr ::std::size_t kField_m_PSLowestMaxLuminance = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4D8F30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF4D80A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4D80E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SaveSettings = 0xF4D8120u;
    static constexpr ::std::uintptr_t kRva_ResetActionBind = 0xF4D8190u;
    static constexpr ::std::uintptr_t kRva_GetEightWheelDefaultIndexByOrder = 0xF4D8400u;
    static constexpr ::std::uintptr_t kRva_GetFourWheelDefaultIndexByOrder = 0xF4D8450u;
    static constexpr ::std::uintptr_t kRva_ResetEightWheelSetting = 0xF4D84A0u;
    static constexpr ::std::uintptr_t kRva_ResetFourWheelSetting = 0xF4D84E0u;
    static constexpr ::std::uintptr_t kRva_CheckIsNeedSettingHDR = 0xF4D8520u;
    static constexpr ::std::uintptr_t kRva_get_WalkSwitchValue = 0xF4D8CA0u;
    static constexpr ::std::uintptr_t kRva_set_WalkSwitchValue = 0xF4D8CB0u;
    static constexpr ::std::uintptr_t kRva_get_IsMobileGamePadMode = 0xF4D8DE0u;
    static constexpr ::std::uintptr_t kRva_set_IsMobileGamePadMode = 0xF4D8DF0u;
    static constexpr ::std::uintptr_t kRva_get_PSDefaultMaxLuminance = 0xF4D8E00u;
    static constexpr ::std::uintptr_t kRva_get_PSLowerMaxLuminance = 0xF4D8E10u;
    static constexpr ::std::uintptr_t kRva_get_PSHighestMaxLuminance = 0xF4D8E20u;
    static constexpr ::std::uintptr_t kRva_get_PSDefaultPaperWhite = 0xF4D8E30u;
    static constexpr ::std::uintptr_t kRva_get_PSLowestPaperWhite = 0xF4D8E40u;
    static constexpr ::std::uintptr_t kRva_get_PSHighestPaperWhite = 0xF4D8E50u;
    static constexpr ::std::uintptr_t kRva_IsSupportDlss = 0xF4D8EA0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF4D8F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SettingManager_TypeDefinitionIndex = 71455u;
#pragma pack(push, 1)
class SettingManager : public ::Il2CppObject {
public:
    using WalkSwitchMode = ::RPG::Client::SettingManager__WalkSwitchMode;
    using HoekeySettingType = ::RPG::Client::SettingManager__HoekeySettingType;
    ::System::Boolean m_IsMobileGamePadMode; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single m_PSLowestPaperWhite; // 0x14
    ::RPG::Client::SettingManager__WalkSwitchMode m_WalkSwitchValue; // 0x18
    ::System::Single m_PSHighestMaxLuminance; // 0x1C
    ::System::Single m_PSHighestPaperRatio; // 0x20
    ::System::Single m_PSLowestMaxLuminance; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4D8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF4D80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4D80E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SaveSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveSettings { static constexpr ::std::uintptr_t rva = 0xF4D8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveSettings"; using Fn = Fn_SaveSettings; };
    ::System::Void SaveSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_SAVESETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_SAVESETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetActionBind = ::System::Void (*)(void*, ::RPG::Client::SettingManager__HoekeySettingType, const ::MethodInfo*);
    struct Hook_ResetActionBind { static constexpr ::std::uintptr_t rva = 0xF4D8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetActionBind"; using Fn = Fn_ResetActionBind; };
    ::System::Void ResetActionBind(::RPG::Client::SettingManager__HoekeySettingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_RESETACTIONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SettingManager__HoekeySettingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_RESETACTIONBIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEightWheelDefaultIndexByOrder = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEightWheelDefaultIndexByOrder { static constexpr ::std::uintptr_t rva = 0xF4D8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEightWheelDefaultIndexByOrder"; using Fn = Fn_GetEightWheelDefaultIndexByOrder; };
    ::System::Int32 GetEightWheelDefaultIndexByOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GETEIGHTWHEELDEFAULTINDEXBYORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GETEIGHTWHEELDEFAULTINDEXBYORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFourWheelDefaultIndexByOrder = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFourWheelDefaultIndexByOrder { static constexpr ::std::uintptr_t rva = 0xF4D8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFourWheelDefaultIndexByOrder"; using Fn = Fn_GetFourWheelDefaultIndexByOrder; };
    ::System::Int32 GetFourWheelDefaultIndexByOrder(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GETFOURWHEELDEFAULTINDEXBYORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GETFOURWHEELDEFAULTINDEXBYORDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetEightWheelSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetEightWheelSetting { static constexpr ::std::uintptr_t rva = 0xF4D84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEightWheelSetting"; using Fn = Fn_ResetEightWheelSetting; };
    ::System::Void ResetEightWheelSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_RESETEIGHTWHEELSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_RESETEIGHTWHEELSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetFourWheelSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFourWheelSetting { static constexpr ::std::uintptr_t rva = 0xF4D84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFourWheelSetting"; using Fn = Fn_ResetFourWheelSetting; };
    ::System::Void ResetFourWheelSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_RESETFOURWHEELSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_RESETFOURWHEELSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsNeedSettingHDR = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsNeedSettingHDR { static constexpr ::std::uintptr_t rva = 0xF4D8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsNeedSettingHDR"; using Fn = Fn_CheckIsNeedSettingHDR; };
    ::System::Boolean CheckIsNeedSettingHDR(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_CHECKISNEEDSETTINGHDR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_CHECKISNEEDSETTINGHDR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WalkSwitchValue = ::RPG::Client::SettingManager__WalkSwitchMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_WalkSwitchValue { static constexpr ::std::uintptr_t rva = 0xF4D8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WalkSwitchValue"; using Fn = Fn_get_WalkSwitchValue; };
    ::RPG::Client::SettingManager__WalkSwitchMode get_WalkSwitchValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_WALKSWITCHVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SettingManager__WalkSwitchMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_WALKSWITCHVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WalkSwitchValue = ::System::Void (*)(void*, ::RPG::Client::SettingManager__WalkSwitchMode, const ::MethodInfo*);
    struct Hook_set_WalkSwitchValue { static constexpr ::std::uintptr_t rva = 0xF4D8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WalkSwitchValue"; using Fn = Fn_set_WalkSwitchValue; };
    ::System::Void set_WalkSwitchValue(::RPG::Client::SettingManager__WalkSwitchMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_SET_WALKSWITCHVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SettingManager__WalkSwitchMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_SET_WALKSWITCHVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMobileGamePadMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMobileGamePadMode { static constexpr ::std::uintptr_t rva = 0xF4D8DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMobileGamePadMode"; using Fn = Fn_get_IsMobileGamePadMode; };
    ::System::Boolean get_IsMobileGamePadMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_ISMOBILEGAMEPADMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_ISMOBILEGAMEPADMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMobileGamePadMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMobileGamePadMode { static constexpr ::std::uintptr_t rva = 0xF4D8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMobileGamePadMode"; using Fn = Fn_set_IsMobileGamePadMode; };
    ::System::Void set_IsMobileGamePadMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_SET_ISMOBILEGAMEPADMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_SET_ISMOBILEGAMEPADMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PSDefaultMaxLuminance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PSDefaultMaxLuminance { static constexpr ::std::uintptr_t rva = 0xF4D8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PSDefaultMaxLuminance"; using Fn = Fn_get_PSDefaultMaxLuminance; };
    ::System::Single get_PSDefaultMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_PSDEFAULTMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_PSDEFAULTMAXLUMINANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PSLowerMaxLuminance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PSLowerMaxLuminance { static constexpr ::std::uintptr_t rva = 0xF4D8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PSLowerMaxLuminance"; using Fn = Fn_get_PSLowerMaxLuminance; };
    ::System::Single get_PSLowerMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_PSLOWERMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_PSLOWERMAXLUMINANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PSHighestMaxLuminance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PSHighestMaxLuminance { static constexpr ::std::uintptr_t rva = 0xF4D8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PSHighestMaxLuminance"; using Fn = Fn_get_PSHighestMaxLuminance; };
    ::System::Single get_PSHighestMaxLuminance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_PSHIGHESTMAXLUMINANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_PSHIGHESTMAXLUMINANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PSDefaultPaperWhite = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PSDefaultPaperWhite { static constexpr ::std::uintptr_t rva = 0xF4D8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PSDefaultPaperWhite"; using Fn = Fn_get_PSDefaultPaperWhite; };
    ::System::Single get_PSDefaultPaperWhite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_PSDEFAULTPAPERWHITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_PSDEFAULTPAPERWHITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PSLowestPaperWhite = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PSLowestPaperWhite { static constexpr ::std::uintptr_t rva = 0xF4D8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PSLowestPaperWhite"; using Fn = Fn_get_PSLowestPaperWhite; };
    ::System::Single get_PSLowestPaperWhite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_PSLOWESTPAPERWHITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_PSLOWESTPAPERWHITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PSHighestPaperWhite = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PSHighestPaperWhite { static constexpr ::std::uintptr_t rva = 0xF4D8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PSHighestPaperWhite"; using Fn = Fn_get_PSHighestPaperWhite; };
    ::System::Single get_PSHighestPaperWhite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_PSHIGHESTPAPERWHITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_PSHIGHESTPAPERWHITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSupportDlss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSupportDlss { static constexpr ::std::uintptr_t rva = 0xF4D8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSupportDlss"; using Fn = Fn_IsSupportDlss; };
    ::System::Boolean IsSupportDlss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_ISSUPPORTDLSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_ISSUPPORTDLSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::SettingManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF4D8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::SettingManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SETTINGMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SettingManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SETTINGMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SettingManager) == 0x28, "SettingManager size mismatch");
static_assert(offsetof(SettingManager, m_IsMobileGamePadMode) == 0x10, "SettingManager.m_IsMobileGamePadMode offset mismatch");
static_assert(offsetof(SettingManager, m_PSLowestPaperWhite) == 0x14, "SettingManager.m_PSLowestPaperWhite offset mismatch");
static_assert(offsetof(SettingManager, m_WalkSwitchValue) == 0x18, "SettingManager.m_WalkSwitchValue offset mismatch");
static_assert(offsetof(SettingManager, m_PSHighestMaxLuminance) == 0x1C, "SettingManager.m_PSHighestMaxLuminance offset mismatch");
static_assert(offsetof(SettingManager, m_PSHighestPaperRatio) == 0x20, "SettingManager.m_PSHighestPaperRatio offset mismatch");
static_assert(offsetof(SettingManager, m_PSLowestMaxLuminance) == 0x24, "SettingManager.m_PSLowestMaxLuminance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
