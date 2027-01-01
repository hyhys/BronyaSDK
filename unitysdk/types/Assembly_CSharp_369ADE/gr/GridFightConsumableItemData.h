#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightAddItemSourceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE428F20)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFORDISPLAY_OFFSET UNITYSDK_OFFSET(0xE428DF0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFORDISPLAY_OFFSET_2 UNITYSDK_OFFSET(0xE428E40)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET UNITYSDK_OFFSET(0xE426340)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET_2 UNITYSDK_OFFSET(0xE425850)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE426230)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNCPROTOCONSUMABLEUPGRADEPARAMCASE_OFFSET UNITYSDK_OFFSET(0xE429020)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE4256C0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNCPROTOCONSUMABLEPARAMCASE_OFFSET UNITYSDK_OFFSET(0xE429180)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_UPDATEREFRESHABLEITEM_OFFSET UNITYSDK_OFFSET(0xE429120)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_ISTIMEDCONSUMABLE_OFFSET UNITYSDK_OFFSET(0xE429260)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GETNUMDESC_OFFSET UNITYSDK_OFFSET(0xE4293E0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xE4294B0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISELATIONLAUGHPOINTCONSUMABLE_OFFSET UNITYSDK_OFFSET(0xE427730)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISCHIMERACONSUMABLE_OFFSET UNITYSDK_OFFSET(0xE4297D0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISUPGRADEBYREFRESHANDUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE429830)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_NEEDSHOWUPGRADESELECT_OFFSET UNITYSDK_OFFSET(0xE429890)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_ISUPGRADEUSETYPE_OFFSET UNITYSDK_OFFSET(0xE429940)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE4299A0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE4299B0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE4299C0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE4299D0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_DISPLAYCOUNT_OFFSET UNITYSDK_OFFSET(0xE4299E0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE429A50)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE429A60)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xE429A70)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xE429A80)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_CONSUMABLECONFIG_OFFSET UNITYSDK_OFFSET(0xE429A90)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_CONSUMABLECONFIG_OFFSET UNITYSDK_OFFSET(0xE429AA0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_FRAMEINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0xE429AB0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_FRAMEINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0xE429AC0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_FRAMEINFO_OFFSET UNITYSDK_OFFSET(0xE429AD0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISTIMED_OFFSET UNITYSDK_OFFSET(0xE429C80)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_DELAYROUND_OFFSET UNITYSDK_OFFSET(0xE429CE0)
#define RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_DELAYROUND_OFFSET UNITYSDK_OFFSET(0xE429CF0)

namespace RPG::Client {
namespace offsets {
struct GridFightConsumableItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67658u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ConsumableConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FrameInfoProvider_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RefreshedCount = 0x2Cu;
    static constexpr ::std::size_t kField_m_AvailableCount = 0x30u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_TotalRefreshedCount = 0x38u;
    static constexpr ::std::size_t kField_m_ItemCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DelayRound_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE428F20u;
    static constexpr ::std::uintptr_t kRva_CreateForDisplay = 0xE428DF0u;
    static constexpr ::std::uintptr_t kRva_CreateForDisplay_2 = 0xE428E40u;
    static constexpr ::std::uintptr_t kRva_CreateFromServer = 0xE426340u;
    static constexpr ::std::uintptr_t kRva_CreateFromServer_2 = 0xE425850u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE426230u;
    static constexpr ::std::uintptr_t kRva_m_SyncProtoConsumableUpgradeParamCase = 0xE429020u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE4256C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncProtoConsumableParamCase = 0xE429180u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRefreshableItem = 0xE429120u;
    static constexpr ::std::uintptr_t kRva_m_IsTimedConsumable = 0xE429260u;
    static constexpr ::std::uintptr_t kRva_GetNumDesc = 0xE4293E0u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xE4294B0u;
    static constexpr ::std::uintptr_t kRva_get_IsElationLaughPointConsumable = 0xE427730u;
    static constexpr ::std::uintptr_t kRva_get_IsChimeraConsumable = 0xE4297D0u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradeByRefreshAndUnavailable = 0xE429830u;
    static constexpr ::std::uintptr_t kRva_NeedShowUpgradeSelect = 0xE429890u;
    static constexpr ::std::uintptr_t kRva_m_IsUpgradeUseType = 0xE429940u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE4299A0u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xE4299B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xE4299C0u;
    static constexpr ::std::uintptr_t kRva_set_ItemCount = 0xE4299D0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayCount = 0xE4299E0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE429A50u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xE429A60u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xE429A70u;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xE429A80u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableConfig = 0xE429A90u;
    static constexpr ::std::uintptr_t kRva_set_ConsumableConfig = 0xE429AA0u;
    static constexpr ::std::uintptr_t kRva_get_FrameInfoProvider = 0xE429AB0u;
    static constexpr ::std::uintptr_t kRva_set_FrameInfoProvider = 0xE429AC0u;
    static constexpr ::std::uintptr_t kRva_get_FrameInfo = 0xE429AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsTimed = 0xE429C80u;
    static constexpr ::std::uintptr_t kRva_get_DelayRound = 0xE429CE0u;
    static constexpr ::std::uintptr_t kRva_set_DelayRound = 0xE429CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightConsumableItemData_TypeDefinitionIndex = 67658u;
#pragma pack(push, 1)
class GridFightConsumableItemData : public ::Sofa::Core::ObservableObject {
public:
    ::RPG::Client::GridFightConsumableItemConfig* m_ConsumableConfig_k_u_BackingField; // 0x18
    ::IGIKDOPGHBD* m_FrameInfoProvider_k_u_BackingField; // 0x20
    ::RPG::GameCore::GridFightAddItemSourceType m_SourceType_k_u_BackingField; // 0x28
    ::System::UInt32 m_RefreshedCount; // 0x2C
    ::System::UInt32 m_AvailableCount; // 0x30
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x34
    ::System::UInt32 m_TotalRefreshedCount; // 0x38
    ::System::UInt32 m_ItemCount_k_u_BackingField; // 0x3C
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x40
    ::System::UInt32 m_DelayRound_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE428F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateForDisplay = ::RPG::Client::GridFightConsumableItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateForDisplay { static constexpr ::std::uintptr_t rva = 0xE428DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForDisplay"; using Fn = Fn_CreateForDisplay; };
    static ::RPG::Client::GridFightConsumableItemData* CreateForDisplay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFORDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFORDISPLAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForDisplay_2 = ::RPG::Client::GridFightConsumableItemData* (*)(::System::UInt32, ::IGIKDOPGHBD*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateForDisplay_2 { static constexpr ::std::uintptr_t rva = 0xE428E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForDisplay"; using Fn = Fn_CreateForDisplay_2; };
    static ::RPG::Client::GridFightConsumableItemData* CreateForDisplay_2(::System::UInt32 a1, ::IGIKDOPGHBD* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFORDISPLAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(::System::UInt32, ::IGIKDOPGHBD*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFORDISPLAY_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateFromServer = ::RPG::Client::GridFightConsumableItemData* (*)(::FLGMGNEOFBH*, const ::MethodInfo*);
    struct Hook_CreateFromServer { static constexpr ::std::uintptr_t rva = 0xE426340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer; };
    static ::RPG::Client::GridFightConsumableItemData* CreateFromServer(::FLGMGNEOFBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(::FLGMGNEOFBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromServer_2 = ::RPG::Client::GridFightConsumableItemData* (*)(::LALKBPJANIH*, const ::MethodInfo*);
    struct Hook_CreateFromServer_2 { static constexpr ::std::uintptr_t rva = 0xE425850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromServer"; using Fn = Fn_CreateFromServer_2; };
    static ::RPG::Client::GridFightConsumableItemData* CreateFromServer_2(::LALKBPJANIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemData* (*)(::LALKBPJANIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_CREATEFROMSERVER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::FLGMGNEOFBH*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE426230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::FLGMGNEOFBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLGMGNEOFBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncProtoConsumableUpgradeParamCase = ::System::Void (*)(void*, ::LALKBPJANIH*, const ::MethodInfo*);
    struct Hook_m_SyncProtoConsumableUpgradeParamCase { static constexpr ::std::uintptr_t rva = 0xE429020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncProtoConsumableUpgradeParamCase"; using Fn = Fn_m_SyncProtoConsumableUpgradeParamCase; };
    ::System::Void m_SyncProtoConsumableUpgradeParamCase(::LALKBPJANIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNCPROTOCONSUMABLEUPGRADEPARAMCASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LALKBPJANIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNCPROTOCONSUMABLEUPGRADEPARAMCASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::LALKBPJANIH*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE4256C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::LALKBPJANIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LALKBPJANIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncProtoConsumableParamCase = ::System::Void (*)(void*, ::LALKBPJANIH*, const ::MethodInfo*);
    struct Hook_m_SyncProtoConsumableParamCase { static constexpr ::std::uintptr_t rva = 0xE429180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncProtoConsumableParamCase"; using Fn = Fn_m_SyncProtoConsumableParamCase; };
    ::System::Void m_SyncProtoConsumableParamCase(::LALKBPJANIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNCPROTOCONSUMABLEPARAMCASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LALKBPJANIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SYNCPROTOCONSUMABLEPARAMCASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRefreshableItem = ::System::Void (*)(void*, ::HODMAGEMEJD*, const ::MethodInfo*);
    struct Hook_m_UpdateRefreshableItem { static constexpr ::std::uintptr_t rva = 0xE429120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRefreshableItem"; using Fn = Fn_m_UpdateRefreshableItem; };
    ::System::Void m_UpdateRefreshableItem(::HODMAGEMEJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_UPDATEREFRESHABLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HODMAGEMEJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_UPDATEREFRESHABLEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsTimedConsumable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTimedConsumable { static constexpr ::std::uintptr_t rva = 0xE429260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTimedConsumable"; using Fn = Fn_m_IsTimedConsumable; };
    ::System::Boolean m_IsTimedConsumable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_ISTIMEDCONSUMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_ISTIMEDCONSUMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNumDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetNumDesc { static constexpr ::std::uintptr_t rva = 0xE4293E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumDesc"; using Fn = Fn_GetNumDesc; };
    ::RPG::Client::TextID GetNumDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GETNUMDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GETNUMDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xE4294B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsElationLaughPointConsumable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsElationLaughPointConsumable { static constexpr ::std::uintptr_t rva = 0xE427730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsElationLaughPointConsumable"; using Fn = Fn_get_IsElationLaughPointConsumable; };
    ::System::Boolean get_IsElationLaughPointConsumable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISELATIONLAUGHPOINTCONSUMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISELATIONLAUGHPOINTCONSUMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChimeraConsumable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChimeraConsumable { static constexpr ::std::uintptr_t rva = 0xE4297D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChimeraConsumable"; using Fn = Fn_get_IsChimeraConsumable; };
    ::System::Boolean get_IsChimeraConsumable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISCHIMERACONSUMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISCHIMERACONSUMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgradeByRefreshAndUnavailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradeByRefreshAndUnavailable { static constexpr ::std::uintptr_t rva = 0xE429830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgradeByRefreshAndUnavailable"; using Fn = Fn_get_IsUpgradeByRefreshAndUnavailable; };
    ::System::Boolean get_IsUpgradeByRefreshAndUnavailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISUPGRADEBYREFRESHANDUNAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISUPGRADEBYREFRESHANDUNAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedShowUpgradeSelect = ::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, const ::MethodInfo*);
    struct Hook_NeedShowUpgradeSelect { static constexpr ::std::uintptr_t rva = 0xE429890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedShowUpgradeSelect"; using Fn = Fn_NeedShowUpgradeSelect; };
    ::System::Boolean NeedShowUpgradeSelect(::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_NEEDSHOWUPGRADESELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightConsumableInfo__GridFightConsumableItemUseParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_NEEDSHOWUPGRADESELECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsUpgradeUseType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsUpgradeUseType { static constexpr ::std::uintptr_t rva = 0xE429940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsUpgradeUseType"; using Fn = Fn_m_IsUpgradeUseType; };
    ::System::Boolean m_IsUpgradeUseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_ISUPGRADEUSETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_ISUPGRADEUSETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE4299A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xE4299B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xE4299C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::System::UInt32 get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemCount { static constexpr ::std::uintptr_t rva = 0xE4299D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCount"; using Fn = Fn_set_ItemCount; };
    ::System::Void set_ItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_ITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_ITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayCount { static constexpr ::std::uintptr_t rva = 0xE4299E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayCount"; using Fn = Fn_get_DisplayCount; };
    ::System::UInt32 get_DisplayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_DISPLAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_DISPLAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE429A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xE429A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceType = ::RPG::GameCore::GridFightAddItemSourceType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xE429A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::RPG::GameCore::GridFightAddItemSourceType get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightAddItemSourceType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xE429A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::RPG::GameCore::GridFightAddItemSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightAddItemSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConsumableConfig = ::RPG::Client::GridFightConsumableItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableConfig { static constexpr ::std::uintptr_t rva = 0xE429A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableConfig"; using Fn = Fn_get_ConsumableConfig; };
    ::RPG::Client::GridFightConsumableItemConfig* get_ConsumableConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_CONSUMABLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_CONSUMABLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConsumableConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemConfig*, const ::MethodInfo*);
    struct Hook_set_ConsumableConfig { static constexpr ::std::uintptr_t rva = 0xE429AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConsumableConfig"; using Fn = Fn_set_ConsumableConfig; };
    ::System::Void set_ConsumableConfig(::RPG::Client::GridFightConsumableItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_CONSUMABLECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightConsumableItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_CONSUMABLECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrameInfoProvider = ::IGIKDOPGHBD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameInfoProvider { static constexpr ::std::uintptr_t rva = 0xE429AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameInfoProvider"; using Fn = Fn_get_FrameInfoProvider; };
    ::IGIKDOPGHBD* get_FrameInfoProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_FRAMEINFOPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGIKDOPGHBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_FRAMEINFOPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrameInfoProvider = ::System::Void (*)(void*, ::IGIKDOPGHBD*, const ::MethodInfo*);
    struct Hook_set_FrameInfoProvider { static constexpr ::std::uintptr_t rva = 0xE429AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameInfoProvider"; using Fn = Fn_set_FrameInfoProvider; };
    ::System::Void set_FrameInfoProvider(::IGIKDOPGHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_FRAMEINFOPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGIKDOPGHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_FRAMEINFOPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrameInfo = ::RPG::Client::GridFightItemFrameInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameInfo { static constexpr ::std::uintptr_t rva = 0xE429AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameInfo"; using Fn = Fn_get_FrameInfo; };
    ::RPG::Client::GridFightItemFrameInfo* get_FrameInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_FRAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemFrameInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_FRAMEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTimed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTimed { static constexpr ::std::uintptr_t rva = 0xE429C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTimed"; using Fn = Fn_get_IsTimed; };
    ::System::Boolean get_IsTimed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISTIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_ISTIMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DelayRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRound { static constexpr ::std::uintptr_t rva = 0xE429CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelayRound"; using Fn = Fn_get_DelayRound; };
    ::System::UInt32 get_DelayRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_DELAYROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_GET_DELAYROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DelayRound = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DelayRound { static constexpr ::std::uintptr_t rva = 0xE429CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DelayRound"; using Fn = Fn_set_DelayRound; };
    ::System::Void set_DelayRound(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_DELAYROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCONSUMABLEITEMDATA_SET_DELAYROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightConsumableItemData) == 0x48, "GridFightConsumableItemData size mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_ConsumableConfig_k_u_BackingField) == 0x18, "GridFightConsumableItemData.m_ConsumableConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_FrameInfoProvider_k_u_BackingField) == 0x20, "GridFightConsumableItemData.m_FrameInfoProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_SourceType_k_u_BackingField) == 0x28, "GridFightConsumableItemData.m_SourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_RefreshedCount) == 0x2C, "GridFightConsumableItemData.m_RefreshedCount offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_AvailableCount) == 0x30, "GridFightConsumableItemData.m_AvailableCount offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_GroupID_k_u_BackingField) == 0x34, "GridFightConsumableItemData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_TotalRefreshedCount) == 0x38, "GridFightConsumableItemData.m_TotalRefreshedCount offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_ItemCount_k_u_BackingField) == 0x3C, "GridFightConsumableItemData.m_ItemCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_ItemID_k_u_BackingField) == 0x40, "GridFightConsumableItemData.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightConsumableItemData, m_DelayRound_k_u_BackingField) == 0x44, "GridFightConsumableItemData.m_DelayRound_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
