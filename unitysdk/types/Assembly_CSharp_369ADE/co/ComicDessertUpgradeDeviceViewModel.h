#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE46600)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xDE46610)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_DEVICEID_OFFSET UNITYSDK_OFFSET(0xDE46620)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0xDE46630)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0xDE46640)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDE46650)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDE46660)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDE46670)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDE46680)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDE46690)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xDE466A0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_UPGRADECOST_OFFSET UNITYSDK_OFFSET(0xDE466B0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_UPGRADECOST_OFFSET UNITYSDK_OFFSET(0xDE466C0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_CURRENTEFFECTTEXT_OFFSET UNITYSDK_OFFSET(0xDE466D0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_CURRENTEFFECTTEXT_OFFSET UNITYSDK_OFFSET(0xDE466E0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_NEXTEFFECTTEXT_OFFSET UNITYSDK_OFFSET(0xDE466F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_NEXTEFFECTTEXT_OFFSET UNITYSDK_OFFSET(0xDE46700)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xDE46710)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xDE46720)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISSTAGELOCKED_OFFSET UNITYSDK_OFFSET(0xDE46730)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISSTAGELOCKED_OFFSET UNITYSDK_OFFSET(0xDE46740)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_UNLOCKSTAGE_OFFSET UNITYSDK_OFFSET(0xDE46750)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_UNLOCKSTAGE_OFFSET UNITYSDK_OFFSET(0xDE46760)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISCOINSHORT_OFFSET UNITYSDK_OFFSET(0xDE46770)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISCOINSHORT_OFFSET UNITYSDK_OFFSET(0xDE46780)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISRECOMMENDED_OFFSET UNITYSDK_OFFSET(0xDE46790)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISRECOMMENDED_OFFSET UNITYSDK_OFFSET(0xDE467A0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDE467B0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDE467C0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xDE467D0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0xDE46830)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_NOTIFYREFRESH_OFFSET UNITYSDK_OFFSET(0xDE46890)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertUpgradeDeviceViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78388u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnRefresh = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentEffectText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UpgradeCost_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_UnlockStage_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CanUpgrade_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsMaxLevel_k_u_BackingField = 0x3Du;
    static constexpr ::std::size_t kField_m_IsRecommended_k_u_BackingField = 0x3Eu;
    static constexpr ::std::size_t kField_m_IsStageLocked_k_u_BackingField = 0x3Fu;
    static constexpr ::std::size_t kField_m_IsCoinShort_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_NextEffectText_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DeviceID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_DeviceName_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE46600u;
    static constexpr ::std::uintptr_t kRva_get_DeviceID = 0xDE46610u;
    static constexpr ::std::uintptr_t kRva_set_DeviceID = 0xDE46620u;
    static constexpr ::std::uintptr_t kRva_get_DeviceName = 0xDE46630u;
    static constexpr ::std::uintptr_t kRva_set_DeviceName = 0xDE46640u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDE46650u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xDE46660u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xDE46670u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xDE46680u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xDE46690u;
    static constexpr ::std::uintptr_t kRva_set_IsMaxLevel = 0xDE466A0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeCost = 0xDE466B0u;
    static constexpr ::std::uintptr_t kRva_set_UpgradeCost = 0xDE466C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEffectText = 0xDE466D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEffectText = 0xDE466E0u;
    static constexpr ::std::uintptr_t kRva_get_NextEffectText = 0xDE466F0u;
    static constexpr ::std::uintptr_t kRva_set_NextEffectText = 0xDE46700u;
    static constexpr ::std::uintptr_t kRva_get_CanUpgrade = 0xDE46710u;
    static constexpr ::std::uintptr_t kRva_set_CanUpgrade = 0xDE46720u;
    static constexpr ::std::uintptr_t kRva_get_IsStageLocked = 0xDE46730u;
    static constexpr ::std::uintptr_t kRva_set_IsStageLocked = 0xDE46740u;
    static constexpr ::std::uintptr_t kRva_get_UnlockStage = 0xDE46750u;
    static constexpr ::std::uintptr_t kRva_set_UnlockStage = 0xDE46760u;
    static constexpr ::std::uintptr_t kRva_get_IsCoinShort = 0xDE46770u;
    static constexpr ::std::uintptr_t kRva_set_IsCoinShort = 0xDE46780u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommended = 0xDE46790u;
    static constexpr ::std::uintptr_t kRva_set_IsRecommended = 0xDE467A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDE467B0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xDE467C0u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0xDE467D0u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0xDE46830u;
    static constexpr ::std::uintptr_t kRva_NotifyRefresh = 0xDE46890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertUpgradeDeviceViewModel_TypeDefinitionIndex = 78388u;
#pragma pack(push, 1)
class ComicDessertUpgradeDeviceViewModel : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* OnRefresh; // 0x18
    ::RPG::Client::TextID m_CurrentEffectText_k_u_BackingField; // 0x20
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x30
    ::System::UInt32 m_UpgradeCost_k_u_BackingField; // 0x34
    ::System::UInt32 m_UnlockStage_k_u_BackingField; // 0x38
    ::System::Boolean m_CanUpgrade_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsMaxLevel_k_u_BackingField; // 0x3D
    ::System::Boolean m_IsRecommended_k_u_BackingField; // 0x3E
    ::System::Boolean m_IsStageLocked_k_u_BackingField; // 0x3F
    ::System::Boolean m_IsCoinShort_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::Client::TextID m_NextEffectText_k_u_BackingField; // 0x48
    ::System::UInt32 m_DeviceID_k_u_BackingField; // 0x58
    ::System::UInt32 m_Level_k_u_BackingField; // 0x5C
    ::RPG::Client::TextID m_DeviceName_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE46600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeviceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceID { static constexpr ::std::uintptr_t rva = 0xDE46610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceID"; using Fn = Fn_get_DeviceID; };
    ::System::UInt32 get_DeviceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_DEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_DEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeviceID { static constexpr ::std::uintptr_t rva = 0xDE46620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceID"; using Fn = Fn_set_DeviceID; };
    ::System::Void set_DeviceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_DEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_DEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeviceName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeviceName { static constexpr ::std::uintptr_t rva = 0xDE46630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeviceName"; using Fn = Fn_get_DeviceName; };
    ::RPG::Client::TextID get_DeviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_DEVICENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeviceName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DeviceName { static constexpr ::std::uintptr_t rva = 0xDE46640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeviceName"; using Fn = Fn_set_DeviceName; };
    ::System::Void set_DeviceName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_DEVICENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_DEVICENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDE46650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xDE46660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xDE46670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xDE46680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xDE46690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMaxLevel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xDE466A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMaxLevel"; using Fn = Fn_set_IsMaxLevel; };
    ::System::Void set_IsMaxLevel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISMAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISMAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradeCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeCost { static constexpr ::std::uintptr_t rva = 0xDE466B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeCost"; using Fn = Fn_get_UpgradeCost; };
    ::System::UInt32 get_UpgradeCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_UPGRADECOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_UPGRADECOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradeCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UpgradeCost { static constexpr ::std::uintptr_t rva = 0xDE466C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradeCost"; using Fn = Fn_set_UpgradeCost; };
    ::System::Void set_UpgradeCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_UPGRADECOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_UPGRADECOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEffectText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEffectText { static constexpr ::std::uintptr_t rva = 0xDE466D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEffectText"; using Fn = Fn_get_CurrentEffectText; };
    ::RPG::Client::TextID get_CurrentEffectText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_CURRENTEFFECTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_CURRENTEFFECTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEffectText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_CurrentEffectText { static constexpr ::std::uintptr_t rva = 0xDE466E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEffectText"; using Fn = Fn_set_CurrentEffectText; };
    ::System::Void set_CurrentEffectText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_CURRENTEFFECTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_CURRENTEFFECTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextEffectText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextEffectText { static constexpr ::std::uintptr_t rva = 0xDE466F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextEffectText"; using Fn = Fn_get_NextEffectText; };
    ::RPG::Client::TextID get_NextEffectText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_NEXTEFFECTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_NEXTEFFECTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextEffectText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NextEffectText { static constexpr ::std::uintptr_t rva = 0xDE46700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextEffectText"; using Fn = Fn_set_NextEffectText; };
    ::System::Void set_NextEffectText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_NEXTEFFECTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_NEXTEFFECTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanUpgrade { static constexpr ::std::uintptr_t rva = 0xDE46710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanUpgrade"; using Fn = Fn_get_CanUpgrade; };
    ::System::Boolean get_CanUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_CANUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_CANUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanUpgrade = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanUpgrade { static constexpr ::std::uintptr_t rva = 0xDE46720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanUpgrade"; using Fn = Fn_set_CanUpgrade; };
    ::System::Void set_CanUpgrade(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_CANUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_CANUPGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStageLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStageLocked { static constexpr ::std::uintptr_t rva = 0xDE46730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStageLocked"; using Fn = Fn_get_IsStageLocked; };
    ::System::Boolean get_IsStageLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISSTAGELOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISSTAGELOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStageLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStageLocked { static constexpr ::std::uintptr_t rva = 0xDE46740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStageLocked"; using Fn = Fn_set_IsStageLocked; };
    ::System::Void set_IsStageLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISSTAGELOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISSTAGELOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockStage = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockStage { static constexpr ::std::uintptr_t rva = 0xDE46750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockStage"; using Fn = Fn_get_UnlockStage; };
    ::System::UInt32 get_UnlockStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_UNLOCKSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_UNLOCKSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockStage = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockStage { static constexpr ::std::uintptr_t rva = 0xDE46760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockStage"; using Fn = Fn_set_UnlockStage; };
    ::System::Void set_UnlockStage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_UNLOCKSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_UNLOCKSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCoinShort = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCoinShort { static constexpr ::std::uintptr_t rva = 0xDE46770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCoinShort"; using Fn = Fn_get_IsCoinShort; };
    ::System::Boolean get_IsCoinShort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISCOINSHORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISCOINSHORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCoinShort = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCoinShort { static constexpr ::std::uintptr_t rva = 0xDE46780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCoinShort"; using Fn = Fn_set_IsCoinShort; };
    ::System::Void set_IsCoinShort(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISCOINSHORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISCOINSHORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecommended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommended { static constexpr ::std::uintptr_t rva = 0xDE46790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommended"; using Fn = Fn_get_IsRecommended; };
    ::System::Boolean get_IsRecommended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISRECOMMENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ISRECOMMENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecommended = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecommended { static constexpr ::std::uintptr_t rva = 0xDE467A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecommended"; using Fn = Fn_set_IsRecommended; };
    ::System::Void set_IsRecommended(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISRECOMMENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ISRECOMMENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDE467B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xDE467C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0xDE467D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0xDE46830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyRefresh { static constexpr ::std::uintptr_t rva = 0xDE46890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyRefresh"; using Fn = Fn_NotifyRefresh; };
    ::System::Void NotifyRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_NOTIFYREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTUPGRADEDEVICEVIEWMODEL_NOTIFYREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertUpgradeDeviceViewModel) == 0x70, "ComicDessertUpgradeDeviceViewModel size mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_IconPath_k_u_BackingField) == 0x10, "ComicDessertUpgradeDeviceViewModel.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, OnRefresh) == 0x18, "ComicDessertUpgradeDeviceViewModel.OnRefresh offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_CurrentEffectText_k_u_BackingField) == 0x20, "ComicDessertUpgradeDeviceViewModel.m_CurrentEffectText_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_MaxLevel_k_u_BackingField) == 0x30, "ComicDessertUpgradeDeviceViewModel.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_UpgradeCost_k_u_BackingField) == 0x34, "ComicDessertUpgradeDeviceViewModel.m_UpgradeCost_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_UnlockStage_k_u_BackingField) == 0x38, "ComicDessertUpgradeDeviceViewModel.m_UnlockStage_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_CanUpgrade_k_u_BackingField) == 0x3C, "ComicDessertUpgradeDeviceViewModel.m_CanUpgrade_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_IsMaxLevel_k_u_BackingField) == 0x3D, "ComicDessertUpgradeDeviceViewModel.m_IsMaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_IsRecommended_k_u_BackingField) == 0x3E, "ComicDessertUpgradeDeviceViewModel.m_IsRecommended_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_IsStageLocked_k_u_BackingField) == 0x3F, "ComicDessertUpgradeDeviceViewModel.m_IsStageLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_IsCoinShort_k_u_BackingField) == 0x40, "ComicDessertUpgradeDeviceViewModel.m_IsCoinShort_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_NextEffectText_k_u_BackingField) == 0x48, "ComicDessertUpgradeDeviceViewModel.m_NextEffectText_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_DeviceID_k_u_BackingField) == 0x58, "ComicDessertUpgradeDeviceViewModel.m_DeviceID_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_Level_k_u_BackingField) == 0x5C, "ComicDessertUpgradeDeviceViewModel.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertUpgradeDeviceViewModel, m_DeviceName_k_u_BackingField) == 0x60, "ComicDessertUpgradeDeviceViewModel.m_DeviceName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
