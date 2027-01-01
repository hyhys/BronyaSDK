#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_FINDCHESTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE312660)
#define RPG_CLIENT_FINDCHESTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE30FAE0)
#define RPG_CLIENT_FINDCHESTMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE30FB30)
#define RPG_CLIENT_FINDCHESTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE30FC00)
#define RPG_CLIENT_FINDCHESTMODULE_INITMODULEREQUEST_OFFSET UNITYSDK_OFFSET(0xE30FE30)
#define RPG_CLIENT_FINDCHESTMODULE_TRIGGERFINDCHEST_OFFSET UNITYSDK_OFFSET(0xE30FEF0)
#define RPG_CLIENT_FINDCHESTMODULE_CANFINDCHEST_OFFSET UNITYSDK_OFFSET(0xE310AA0)
#define RPG_CLIENT_FINDCHESTMODULE_CHECKGAMEMODEVALID_OFFSET UNITYSDK_OFFSET(0xE311680)
#define RPG_CLIENT_FINDCHESTMODULE_CHECKWORLDVALID_OFFSET UNITYSDK_OFFSET(0xE3117C0)
#define RPG_CLIENT_FINDCHESTMODULE_TRYGETFINDCHESTCONFIG_OFFSET UNITYSDK_OFFSET(0xE311990)
#define RPG_CLIENT_FINDCHESTMODULE_GETSORTEDFINDCHESTDATALIST_OFFSET UNITYSDK_OFFSET(0xE311B60)
#define RPG_CLIENT_FINDCHESTMODULE_ONGETMARKCHESTSCRSP_OFFSET UNITYSDK_OFFSET(0xE311DA0)
#define RPG_CLIENT_FINDCHESTMODULE_ONUPDATEMARKCHESTSCRSP_OFFSET UNITYSDK_OFFSET(0xE312150)
#define RPG_CLIENT_FINDCHESTMODULE_TRYSHOWMAPHINT_OFFSET UNITYSDK_OFFSET(0xE3122A0)
#define RPG_CLIENT_FINDCHESTMODULE_ONMARKCHESTCHANGEDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE312350)
#define RPG_CLIENT_FINDCHESTMODULE_ONUIANIMATIONEVENT_OFFSET UNITYSDK_OFFSET(0xE3123C0)
#define RPG_CLIENT_FINDCHESTMODULE_ONUPDATECHESTGROUPLIST_OFFSET UNITYSDK_OFFSET(0xE311E20)
#define RPG_CLIENT_FINDCHESTMODULE_GETVALIDCHESTS_OFFSET UNITYSDK_OFFSET(0xE3114B0)
#define RPG_CLIENT_FINDCHESTMODULE_CHECKVALIDCHEST_OFFSET UNITYSDK_OFFSET(0xE312490)
#define RPG_CLIENT_FINDCHESTMODULE_CHECKCHESTISOPENED_OFFSET UNITYSDK_OFFSET(0xE311560)
#define RPG_CLIENT_FINDCHESTMODULE_GET_SHOWAVATARMAPSFXMARK_OFFSET UNITYSDK_OFFSET(0xE3125E0)
#define RPG_CLIENT_FINDCHESTMODULE_SET_SHOWAVATARMAPSFXMARK_OFFSET UNITYSDK_OFFSET(0xE3125F0)
#define RPG_CLIENT_FINDCHESTMODULE_GET_SHOWITEMMAPSFXMARK_OFFSET UNITYSDK_OFFSET(0xE312600)
#define RPG_CLIENT_FINDCHESTMODULE_SET_SHOWITEMMAPSFXMARK_OFFSET UNITYSDK_OFFSET(0xE312610)
#define RPG_CLIENT_FINDCHESTMODULE_GET_FINDCHESTDATAS_OFFSET UNITYSDK_OFFSET(0xE312620)

namespace RPG::Client {
namespace offsets {
struct FindChestModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66833u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChestDataList = 0x10u;
    static constexpr ::std::size_t kField_m_FindChestDatas = 0x18u;
    static constexpr ::std::size_t kField_m_ShowItemMapSFXMark_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowAvatarMapSFXMark_k_u_BackingField = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE312660u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE30FAE0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE30FB30u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE30FC00u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_InitModuleRequest = 0xE30FE30u;
    static constexpr ::std::uintptr_t kRva_TriggerFindChest = 0xE30FEF0u;
    static constexpr ::std::uintptr_t kRva_CanFindChest = 0xE310AA0u;
    static constexpr ::std::uintptr_t kRva_CheckGameModeValid = 0xE311680u;
    static constexpr ::std::uintptr_t kRva_m_CheckWorldValid = 0xE3117C0u;
    static constexpr ::std::uintptr_t kRva_TryGetFindChestConfig = 0xE311990u;
    static constexpr ::std::uintptr_t kRva_GetSortedFindChestDataList = 0xE311B60u;
    static constexpr ::std::uintptr_t kRva_OnGetMarkChestScRsp = 0xE311DA0u;
    static constexpr ::std::uintptr_t kRva_OnUpdateMarkChestScRsp = 0xE312150u;
    static constexpr ::std::uintptr_t kRva_m_TryShowMapHint = 0xE3122A0u;
    static constexpr ::std::uintptr_t kRva_OnMarkChestChangedScNotify = 0xE312350u;
    static constexpr ::std::uintptr_t kRva_m_OnUIAnimationEvent = 0xE3123C0u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateChestGroupList = 0xE311E20u;
    static constexpr ::std::uintptr_t kRva_m_GetValidChests = 0xE3114B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckValidChest = 0xE312490u;
    static constexpr ::std::uintptr_t kRva_m_CheckChestIsOpened = 0xE311560u;
    static constexpr ::std::uintptr_t kRva_get_ShowAvatarMapSFXMark = 0xE3125E0u;
    static constexpr ::std::uintptr_t kRva_set_ShowAvatarMapSFXMark = 0xE3125F0u;
    static constexpr ::std::uintptr_t kRva_get_ShowItemMapSFXMark = 0xE312600u;
    static constexpr ::std::uintptr_t kRva_set_ShowItemMapSFXMark = 0xE312610u;
    static constexpr ::std::uintptr_t kRva_get_FindChestDatas = 0xE312620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FindChestModule_TypeDefinitionIndex = 66833u;
#pragma pack(push, 1)
class FindChestModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::FindChestModule__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::FindChestModule__u_u_c_u_DisplayClass4_0;
    using u_u_GetValidChests_d_u_16 = ::RPG::Client::FindChestModule__u_u_GetValidChests_d_u_16;
    ::Il2CppList<::FBCGFMLJMLM*>* m_ChestDataList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FindChestData*>* m_FindChestDatas; // 0x18
    ::System::Boolean m_ShowItemMapSFXMark_k_u_BackingField; // 0x20
    ::System::Boolean m_ShowAvatarMapSFXMark_k_u_BackingField; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE312660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE30FAE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE30FB30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE30FC00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_InitModuleRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitModuleRequest { static constexpr ::std::uintptr_t rva = 0xE30FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitModuleRequest"; using Fn = Fn_InitModuleRequest; };
    ::System::Void InitModuleRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_INITMODULEREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_INITMODULEREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerFindChest = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TriggerFindChest { static constexpr ::std::uintptr_t rva = 0xE30FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerFindChest"; using Fn = Fn_TriggerFindChest; };
    ::System::Boolean TriggerFindChest(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_TRIGGERFINDCHEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_TRIGGERFINDCHEST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanFindChest = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CanFindChest { static constexpr ::std::uintptr_t rva = 0xE310AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanFindChest"; using Fn = Fn_CanFindChest; };
    ::System::Boolean CanFindChest(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_CANFINDCHEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_CANFINDCHEST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckGameModeValid = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckGameModeValid { static constexpr ::std::uintptr_t rva = 0xE311680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGameModeValid"; using Fn = Fn_CheckGameModeValid; };
    ::System::Boolean CheckGameModeValid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_CHECKGAMEMODEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_CHECKGAMEMODEVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckWorldValid = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckWorldValid { static constexpr ::std::uintptr_t rva = 0xE3117C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckWorldValid"; using Fn = Fn_m_CheckWorldValid; };
    ::System::Boolean m_CheckWorldValid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_CHECKWORLDVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_CHECKWORLDVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetFindChestConfig = ::RPG::GameCore::FindChestFuncDataRow* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetFindChestConfig { static constexpr ::std::uintptr_t rva = 0xE311990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFindChestConfig"; using Fn = Fn_TryGetFindChestConfig; };
    ::RPG::GameCore::FindChestFuncDataRow* TryGetFindChestConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_TRYGETFINDCHESTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FindChestFuncDataRow* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_TRYGETFINDCHESTCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedFindChestDataList = ::Il2CppList<::RPG::Client::FindChestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedFindChestDataList { static constexpr ::std::uintptr_t rva = 0xE311B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedFindChestDataList"; using Fn = Fn_GetSortedFindChestDataList; };
    ::Il2CppList<::RPG::Client::FindChestData*>* GetSortedFindChestDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_GETSORTEDFINDCHESTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FindChestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_GETSORTEDFINDCHESTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetMarkChestScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnGetMarkChestScRsp { static constexpr ::std::uintptr_t rva = 0xE311DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetMarkChestScRsp"; using Fn = Fn_OnGetMarkChestScRsp; };
    ::System::Void OnGetMarkChestScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_ONGETMARKCHESTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_ONGETMARKCHESTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdateMarkChestScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnUpdateMarkChestScRsp { static constexpr ::std::uintptr_t rva = 0xE312150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUpdateMarkChestScRsp"; using Fn = Fn_OnUpdateMarkChestScRsp; };
    ::System::Void OnUpdateMarkChestScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_ONUPDATEMARKCHESTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_ONUPDATEMARKCHESTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryShowMapHint = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryShowMapHint { static constexpr ::std::uintptr_t rva = 0xE3122A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowMapHint"; using Fn = Fn_m_TryShowMapHint; };
    ::System::Void m_TryShowMapHint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_TRYSHOWMAPHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_TRYSHOWMAPHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMarkChestChangedScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnMarkChestChangedScNotify { static constexpr ::std::uintptr_t rva = 0xE312350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMarkChestChangedScNotify"; using Fn = Fn_OnMarkChestChangedScNotify; };
    ::System::Void OnMarkChestChangedScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_ONMARKCHESTCHANGEDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_ONMARKCHESTCHANGEDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUIAnimationEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIAnimationEvent { static constexpr ::std::uintptr_t rva = 0xE3123C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIAnimationEvent"; using Fn = Fn_m_OnUIAnimationEvent; };
    ::System::Void m_OnUIAnimationEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_ONUIANIMATIONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_ONUIANIMATIONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateChestGroupList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateChestGroupList { static constexpr ::std::uintptr_t rva = 0xE311E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateChestGroupList"; using Fn = Fn_m_OnUpdateChestGroupList; };
    ::System::Void m_OnUpdateChestGroupList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_ONUPDATECHESTGROUPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_ONUPDATECHESTGROUPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetValidChests = ::Il2CppObject* (*)(void*, ::RPG::Client::MapDef*, ::RPG::GameCore::FindChestFuncDataRow*, const ::MethodInfo*);
    struct Hook_m_GetValidChests { static constexpr ::std::uintptr_t rva = 0xE3114B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetValidChests"; using Fn = Fn_m_GetValidChests; };
    ::Il2CppObject* m_GetValidChests(::RPG::Client::MapDef* a1, ::RPG::GameCore::FindChestFuncDataRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_GETVALIDCHESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::MapDef*, ::RPG::GameCore::FindChestFuncDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_GETVALIDCHESTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckValidChest = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::FindChestFuncDataRow*, const ::MethodInfo*);
    struct Hook_m_CheckValidChest { static constexpr ::std::uintptr_t rva = 0xE312490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckValidChest"; using Fn = Fn_m_CheckValidChest; };
    ::System::Boolean m_CheckValidChest(::System::UInt32 a1, ::RPG::GameCore::FindChestFuncDataRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_CHECKVALIDCHEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::GameCore::FindChestFuncDataRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_CHECKVALIDCHEST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckChestIsOpened = ::System::Boolean (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CheckChestIsOpened { static constexpr ::std::uintptr_t rva = 0xE311560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckChestIsOpened"; using Fn = Fn_m_CheckChestIsOpened; };
    ::System::Boolean m_CheckChestIsOpened(::RPG::Client::MapDef* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_CHECKCHESTISOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDef*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_CHECKCHESTISOPENED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ShowAvatarMapSFXMark = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowAvatarMapSFXMark { static constexpr ::std::uintptr_t rva = 0xE3125E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowAvatarMapSFXMark"; using Fn = Fn_get_ShowAvatarMapSFXMark; };
    ::System::Boolean get_ShowAvatarMapSFXMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_GET_SHOWAVATARMAPSFXMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_GET_SHOWAVATARMAPSFXMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowAvatarMapSFXMark = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowAvatarMapSFXMark { static constexpr ::std::uintptr_t rva = 0xE3125F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowAvatarMapSFXMark"; using Fn = Fn_set_ShowAvatarMapSFXMark; };
    ::System::Void set_ShowAvatarMapSFXMark(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_SET_SHOWAVATARMAPSFXMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_SET_SHOWAVATARMAPSFXMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowItemMapSFXMark = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowItemMapSFXMark { static constexpr ::std::uintptr_t rva = 0xE312600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowItemMapSFXMark"; using Fn = Fn_get_ShowItemMapSFXMark; };
    ::System::Boolean get_ShowItemMapSFXMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_GET_SHOWITEMMAPSFXMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_GET_SHOWITEMMAPSFXMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowItemMapSFXMark = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowItemMapSFXMark { static constexpr ::std::uintptr_t rva = 0xE312610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowItemMapSFXMark"; using Fn = Fn_set_ShowItemMapSFXMark; };
    ::System::Void set_ShowItemMapSFXMark(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_SET_SHOWITEMMAPSFXMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_SET_SHOWITEMMAPSFXMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FindChestDatas = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FindChestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FindChestDatas { static constexpr ::std::uintptr_t rva = 0xE312620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FindChestDatas"; using Fn = Fn_get_FindChestDatas; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FindChestData*>* get_FindChestDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FINDCHESTMODULE_GET_FINDCHESTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::FindChestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FINDCHESTMODULE_GET_FINDCHESTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FindChestModule) == 0x28, "FindChestModule size mismatch");
static_assert(offsetof(FindChestModule, m_ChestDataList) == 0x10, "FindChestModule.m_ChestDataList offset mismatch");
static_assert(offsetof(FindChestModule, m_FindChestDatas) == 0x18, "FindChestModule.m_FindChestDatas offset mismatch");
static_assert(offsetof(FindChestModule, m_ShowItemMapSFXMark_k_u_BackingField) == 0x20, "FindChestModule.m_ShowItemMapSFXMark_k_u_BackingField offset mismatch");
static_assert(offsetof(FindChestModule, m_ShowAvatarMapSFXMark_k_u_BackingField) == 0x21, "FindChestModule.m_ShowAvatarMapSFXMark_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
