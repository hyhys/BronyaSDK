#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ITEMCOMPOSEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE758660)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GET_RELICCOMPOSECONTEXT_OFFSET UNITYSDK_OFFSET(0xE758650)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE758B40)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_INITMAP_OFFSET UNITYSDK_OFFSET(0xE758BA0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE759720)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE759BA0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xE759D80)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE759DD0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE759E40)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_CMDCOMPOSEITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xE759EA0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_CMDCOMPOSESELECTEDRELICSCRSP_OFFSET UNITYSDK_OFFSET(0xE75A120)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDGETBAGSCRSP_OFFSET UNITYSDK_OFFSET(0xE75A3A0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDUSEITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xE75A570)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE75A770)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ONCOMPOSELIMITNUMCOMPLETESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE75AD80)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ONCOMPOSELIMITNUMUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE75B570)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GETCOMPOSEKEYSBYTYPE_OFFSET UNITYSDK_OFFSET(0xE75B4B0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GETSUBTYPESBYMAINTYPE_OFFSET UNITYSDK_OFFSET(0xE75B3F0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GETMAINTYPES_OFFSET UNITYSDK_OFFSET(0xE75B3B0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE757140)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATABYITEMID_OFFSET UNITYSDK_OFFSET(0xE75B710)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATABYITEMID_OFFSET_2 UNITYSDK_OFFSET(0xE75B9B0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_SETCOMPOSEITEMISNEW_OFFSET UNITYSDK_OFFSET(0xE75ABC0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_SETEQUIVALENTEXCHANGEREAD_OFFSET UNITYSDK_OFFSET(0xE75BCC0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_TRYSETCOMPOSEITEMSEEN_OFFSET UNITYSDK_OFFSET(0xE75BD50)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GETREMAINCOMPOSENUM_OFFSET UNITYSDK_OFFSET(0xE75BEA0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GETCOMPOSEDATALISTBYITEMIDFUNCTYPE_OFFSET UNITYSDK_OFFSET(0xE75BFB0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_INITTYPEUNLOCKLIST_OFFSET UNITYSDK_OFFSET(0xE75C6D0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_REFRESHUNLOCKNEWTYPE_OFFSET UNITYSDK_OFFSET(0xE75CA10)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_REFRESHUNLOCKMAINTYPEVIEWED_OFFSET UNITYSDK_OFFSET(0xE75CCE0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_ONDELETECOMPOSEFORMULAUNLOCKTABREDDOTREFRESHED_OFFSET UNITYSDK_OFFSET(0xE75CF30)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GET_UNLOCKEDFORMULALIST_OFFSET UNITYSDK_OFFSET(0xE75A730)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GET_ITEMCOMPOSENEWMAINTYPEUNLOCKLIST_OFFSET UNITYSDK_OFFSET(0xE75D030)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GET_ITEMCOMPOSEONFORMULAUNLOCKMAINTYPEISNEWLIST_OFFSET UNITYSDK_OFFSET(0xE75D070)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GET_MODULELIMITCOMPOSEDATAS_OFFSET UNITYSDK_OFFSET(0xE75D0B0)
#define RPG_CLIENT_ITEMCOMPOSEMODULE_GET_LIMITHINT_OFFSET UNITYSDK_OFFSET(0xE75D0F0)

namespace RPG::Client {
namespace offsets {
struct ItemComposeModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68876u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockedFormulaList = 0x10u;
    static constexpr ::std::size_t kField_moduleLimitComposeDatas = 0x18u;
    static constexpr ::std::size_t kField_m_ItemComposeNewMainTypeUnlockList = 0x20u;
    static constexpr ::std::size_t kField_mainTypes = 0x28u;
    static constexpr ::std::size_t kField_typeMap = 0x30u;
    static constexpr ::std::size_t kField_m_ItemComposeOnFormulaUnlockMainTypeIsNewList = 0x38u;
    static constexpr ::std::size_t kField_m_ItemComposeMainTypesOfUnlockID = 0x40u;
    static constexpr ::std::size_t kField_m_ItemComposeLimitDict = 0x48u;
    static constexpr ::std::size_t kField_m_RelicComposeContext_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_LimitHint_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_composeItemMap = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE758660u;
    static constexpr ::std::uintptr_t kRva_get_RelicComposeContext = 0xE758650u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE758B40u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_InitMap = 0xE758BA0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE759720u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE759BA0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xE759D80u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE759DD0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE759E40u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_CmdComposeItemScRsp = 0xE759EA0u;
    static constexpr ::std::uintptr_t kRva_m_CmdComposeSelectedRelicScRsp = 0xE75A120u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetBagScRsp = 0xE75A3A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdUseItemScRsp = 0xE75A570u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPlayerSyncScNotify = 0xE75A770u;
    static constexpr ::std::uintptr_t kRva_m_OnComposeLimitNumCompleteScNotify = 0xE75AD80u;
    static constexpr ::std::uintptr_t kRva_m_OnComposeLimitNumUpdateScNotify = 0xE75B570u;
    static constexpr ::std::uintptr_t kRva_GetComposeKeysByType = 0xE75B4B0u;
    static constexpr ::std::uintptr_t kRva_GetSubTypesByMainType = 0xE75B3F0u;
    static constexpr ::std::uintptr_t kRva_GetMainTypes = 0xE75B3B0u;
    static constexpr ::std::uintptr_t kRva_TryGetComposeItemData = 0xE757140u;
    static constexpr ::std::uintptr_t kRva_TryGetComposeItemDataByItemID = 0xE75B710u;
    static constexpr ::std::uintptr_t kRva_TryGetComposeItemDataByItemID_2 = 0xE75B9B0u;
    static constexpr ::std::uintptr_t kRva_SetComposeItemIsNew = 0xE75ABC0u;
    static constexpr ::std::uintptr_t kRva_SetEquivalentExchangeRead = 0xE75BCC0u;
    static constexpr ::std::uintptr_t kRva_TrySetComposeItemSeen = 0xE75BD50u;
    static constexpr ::std::uintptr_t kRva_GetRemainComposeNum = 0xE75BEA0u;
    static constexpr ::std::uintptr_t kRva_GetComposeDataListByItemIDFuncType = 0xE75BFB0u;
    static constexpr ::std::uintptr_t kRva_m_InitTypeUnlockList = 0xE75C6D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockNewType = 0xE75CA10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockMainTypeViewed = 0xE75CCE0u;
    static constexpr ::std::uintptr_t kRva_m_OnDeleteComposeFormulaUnlockTabRedDotRefreshed = 0xE75CF30u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedFormulaList = 0xE75A730u;
    static constexpr ::std::uintptr_t kRva_get_ItemComposeNewMainTypeUnlockList = 0xE75D030u;
    static constexpr ::std::uintptr_t kRva_get_ItemComposeOnFormulaUnlockMainTypeIsNewList = 0xE75D070u;
    static constexpr ::std::uintptr_t kRva_get_ModuleLimitComposeDatas = 0xE75D0B0u;
    static constexpr ::std::uintptr_t kRva_get_LimitHint = 0xE75D0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComposeModule_TypeDefinitionIndex = 68876u;
#pragma pack(push, 1)
class ItemComposeModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ItemComposeModule__u_u_c;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::ItemComposeModule__u_u_c_u_DisplayClass31_0;
    ::Il2CppList<::System::UInt32>* m_UnlockedFormulaList; // 0x10
    ::Il2CppList<::RPG::Client::ComposeItemData*>* moduleLimitComposeDatas; // 0x18
    ::Il2CppList<::System::UInt32>* m_ItemComposeNewMainTypeUnlockList; // 0x20
    ::Il2CppList<::System::UInt32>* mainTypes; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* typeMap; // 0x30
    ::Il2CppList<::System::UInt32>* m_ItemComposeOnFormulaUnlockMainTypeIsNewList; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_ItemComposeMainTypesOfUnlockID; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_ItemComposeLimitDict; // 0x48
    ::RPG::Client::RelicComposeContext* m_RelicComposeContext_k_u_BackingField; // 0x50
    ::RPG::Client::ItemComposeLimitHintPart* m_LimitHint_k_u_BackingField; // 0x58
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ComposeItemData*>*>* composeItemMap; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE758660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicComposeContext = ::RPG::Client::RelicComposeContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicComposeContext { static constexpr ::std::uintptr_t rva = 0xE758650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicComposeContext"; using Fn = Fn_get_RelicComposeContext; };
    ::RPG::Client::RelicComposeContext* get_RelicComposeContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GET_RELICCOMPOSECONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicComposeContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GET_RELICCOMPOSECONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE758B40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_InitMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitMap { static constexpr ::std::uintptr_t rva = 0xE758BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitMap"; using Fn = Fn_InitMap; };
    ::System::Void InitMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_INITMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_INITMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE759720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE759BA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xE759D80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE759DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE759E40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_CmdComposeItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdComposeItemScRsp { static constexpr ::std::uintptr_t rva = 0xE759EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdComposeItemScRsp"; using Fn = Fn_m_CmdComposeItemScRsp; };
    ::System::Void m_CmdComposeItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_CMDCOMPOSEITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_CMDCOMPOSEITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CmdComposeSelectedRelicScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CmdComposeSelectedRelicScRsp { static constexpr ::std::uintptr_t rva = 0xE75A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CmdComposeSelectedRelicScRsp"; using Fn = Fn_m_CmdComposeSelectedRelicScRsp; };
    ::System::Void m_CmdComposeSelectedRelicScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_CMDCOMPOSESELECTEDRELICSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_CMDCOMPOSESELECTEDRELICSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetBagScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetBagScRsp { static constexpr ::std::uintptr_t rva = 0xE75A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetBagScRsp"; using Fn = Fn_m_OnCmdGetBagScRsp; };
    ::System::Void m_OnCmdGetBagScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDGETBAGSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDGETBAGSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdUseItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdUseItemScRsp { static constexpr ::std::uintptr_t rva = 0xE75A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdUseItemScRsp"; using Fn = Fn_m_OnCmdUseItemScRsp; };
    ::System::Void m_OnCmdUseItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDUSEITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDUSEITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdPlayerSyncScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPlayerSyncScNotify { static constexpr ::std::uintptr_t rva = 0xE75A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPlayerSyncScNotify"; using Fn = Fn_m_OnCmdPlayerSyncScNotify; };
    ::System::Void m_OnCmdPlayerSyncScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnComposeLimitNumCompleteScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnComposeLimitNumCompleteScNotify { static constexpr ::std::uintptr_t rva = 0xE75AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnComposeLimitNumCompleteScNotify"; using Fn = Fn_m_OnComposeLimitNumCompleteScNotify; };
    ::System::Void m_OnComposeLimitNumCompleteScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ONCOMPOSELIMITNUMCOMPLETESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ONCOMPOSELIMITNUMCOMPLETESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnComposeLimitNumUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnComposeLimitNumUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xE75B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnComposeLimitNumUpdateScNotify"; using Fn = Fn_m_OnComposeLimitNumUpdateScNotify; };
    ::System::Void m_OnComposeLimitNumUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ONCOMPOSELIMITNUMUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ONCOMPOSELIMITNUMUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComposeKeysByType = ::Il2CppList<::RPG::Client::ComposeItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetComposeKeysByType { static constexpr ::std::uintptr_t rva = 0xE75B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComposeKeysByType"; using Fn = Fn_GetComposeKeysByType; };
    ::Il2CppList<::RPG::Client::ComposeItemData*>* GetComposeKeysByType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GETCOMPOSEKEYSBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ComposeItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GETCOMPOSEKEYSBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubTypesByMainType = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubTypesByMainType { static constexpr ::std::uintptr_t rva = 0xE75B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubTypesByMainType"; using Fn = Fn_GetSubTypesByMainType; };
    ::Il2CppList<::System::UInt32>* GetSubTypesByMainType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GETSUBTYPESBYMAINTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GETSUBTYPESBYMAINTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMainTypes = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainTypes { static constexpr ::std::uintptr_t rva = 0xE75B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainTypes"; using Fn = Fn_GetMainTypes; };
    ::Il2CppList<::System::UInt32>* GetMainTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GETMAINTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GETMAINTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetComposeItemData = ::RPG::Client::ComposeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetComposeItemData { static constexpr ::std::uintptr_t rva = 0xE757140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetComposeItemData"; using Fn = Fn_TryGetComposeItemData; };
    ::RPG::Client::ComposeItemData* TryGetComposeItemData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComposeItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetComposeItemDataByItemID = ::RPG::Client::ComposeItemData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetComposeItemDataByItemID { static constexpr ::std::uintptr_t rva = 0xE75B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetComposeItemDataByItemID"; using Fn = Fn_TryGetComposeItemDataByItemID; };
    ::RPG::Client::ComposeItemData* TryGetComposeItemDataByItemID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATABYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComposeItemData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATABYITEMID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetComposeItemDataByItemID_2 = ::RPG::Client::ComposeItemData* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetComposeItemDataByItemID_2 { static constexpr ::std::uintptr_t rva = 0xE75B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetComposeItemDataByItemID"; using Fn = Fn_TryGetComposeItemDataByItemID_2; };
    ::RPG::Client::ComposeItemData* TryGetComposeItemDataByItemID_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATABYITEMID_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComposeItemData* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_TRYGETCOMPOSEITEMDATABYITEMID_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetComposeItemIsNew = ::System::Void (*)(void*, ::RPG::Client::ComposeItemData*, const ::MethodInfo*);
    struct Hook_SetComposeItemIsNew { static constexpr ::std::uintptr_t rva = 0xE75ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComposeItemIsNew"; using Fn = Fn_SetComposeItemIsNew; };
    ::System::Void SetComposeItemIsNew(::RPG::Client::ComposeItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_SETCOMPOSEITEMISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComposeItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_SETCOMPOSEITEMISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEquivalentExchangeRead = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetEquivalentExchangeRead { static constexpr ::std::uintptr_t rva = 0xE75BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEquivalentExchangeRead"; using Fn = Fn_SetEquivalentExchangeRead; };
    ::System::Void SetEquivalentExchangeRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_SETEQUIVALENTEXCHANGEREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_SETEQUIVALENTEXCHANGEREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySetComposeItemSeen = ::System::Void (*)(void*, ::RPG::Client::ComposeItemData*, const ::MethodInfo*);
    struct Hook_TrySetComposeItemSeen { static constexpr ::std::uintptr_t rva = 0xE75BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetComposeItemSeen"; using Fn = Fn_TrySetComposeItemSeen; };
    ::System::Void TrySetComposeItemSeen(::RPG::Client::ComposeItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_TRYSETCOMPOSEITEMSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ComposeItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_TRYSETCOMPOSEITEMSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRemainComposeNum = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRemainComposeNum { static constexpr ::std::uintptr_t rva = 0xE75BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainComposeNum"; using Fn = Fn_GetRemainComposeNum; };
    ::System::UInt32 GetRemainComposeNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GETREMAINCOMPOSENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GETREMAINCOMPOSENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComposeDataListByItemIDFuncType = ::Il2CppList<::RPG::Client::ComposeItemData*>* (*)(void*, ::System::UInt32, ::RPG::GameCore::ItemComposeFuncType, const ::MethodInfo*);
    struct Hook_GetComposeDataListByItemIDFuncType { static constexpr ::std::uintptr_t rva = 0xE75BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComposeDataListByItemIDFuncType"; using Fn = Fn_GetComposeDataListByItemIDFuncType; };
    ::Il2CppList<::RPG::Client::ComposeItemData*>* GetComposeDataListByItemIDFuncType(::System::UInt32 a1, ::RPG::GameCore::ItemComposeFuncType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GETCOMPOSEDATALISTBYITEMIDFUNCTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ComposeItemData*>* (*)(void*, ::System::UInt32, ::RPG::GameCore::ItemComposeFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GETCOMPOSEDATALISTBYITEMIDFUNCTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitTypeUnlockList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitTypeUnlockList { static constexpr ::std::uintptr_t rva = 0xE75C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTypeUnlockList"; using Fn = Fn_m_InitTypeUnlockList; };
    ::System::Void m_InitTypeUnlockList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_INITTYPEUNLOCKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_INITTYPEUNLOCKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUnlockNewType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockNewType { static constexpr ::std::uintptr_t rva = 0xE75CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockNewType"; using Fn = Fn_m_RefreshUnlockNewType; };
    ::System::Void m_RefreshUnlockNewType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_REFRESHUNLOCKNEWTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_REFRESHUNLOCKNEWTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUnlockMainTypeViewed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockMainTypeViewed { static constexpr ::std::uintptr_t rva = 0xE75CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockMainTypeViewed"; using Fn = Fn_m_RefreshUnlockMainTypeViewed; };
    ::System::Void m_RefreshUnlockMainTypeViewed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_REFRESHUNLOCKMAINTYPEVIEWED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_REFRESHUNLOCKMAINTYPEVIEWED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDeleteComposeFormulaUnlockTabRedDotRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDeleteComposeFormulaUnlockTabRedDotRefreshed { static constexpr ::std::uintptr_t rva = 0xE75CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDeleteComposeFormulaUnlockTabRedDotRefreshed"; using Fn = Fn_m_OnDeleteComposeFormulaUnlockTabRedDotRefreshed; };
    ::System::Void m_OnDeleteComposeFormulaUnlockTabRedDotRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_ONDELETECOMPOSEFORMULAUNLOCKTABREDDOTREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_ONDELETECOMPOSEFORMULAUNLOCKTABREDDOTREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedFormulaList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedFormulaList { static constexpr ::std::uintptr_t rva = 0xE75A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedFormulaList"; using Fn = Fn_get_UnlockedFormulaList; };
    ::Il2CppList<::System::UInt32>* get_UnlockedFormulaList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GET_UNLOCKEDFORMULALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GET_UNLOCKEDFORMULALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemComposeNewMainTypeUnlockList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemComposeNewMainTypeUnlockList { static constexpr ::std::uintptr_t rva = 0xE75D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemComposeNewMainTypeUnlockList"; using Fn = Fn_get_ItemComposeNewMainTypeUnlockList; };
    ::Il2CppList<::System::UInt32>* get_ItemComposeNewMainTypeUnlockList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GET_ITEMCOMPOSENEWMAINTYPEUNLOCKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GET_ITEMCOMPOSENEWMAINTYPEUNLOCKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemComposeOnFormulaUnlockMainTypeIsNewList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemComposeOnFormulaUnlockMainTypeIsNewList { static constexpr ::std::uintptr_t rva = 0xE75D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemComposeOnFormulaUnlockMainTypeIsNewList"; using Fn = Fn_get_ItemComposeOnFormulaUnlockMainTypeIsNewList; };
    ::Il2CppList<::System::UInt32>* get_ItemComposeOnFormulaUnlockMainTypeIsNewList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GET_ITEMCOMPOSEONFORMULAUNLOCKMAINTYPEISNEWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GET_ITEMCOMPOSEONFORMULAUNLOCKMAINTYPEISNEWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModuleLimitComposeDatas = ::Il2CppList<::RPG::Client::ComposeItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModuleLimitComposeDatas { static constexpr ::std::uintptr_t rva = 0xE75D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModuleLimitComposeDatas"; using Fn = Fn_get_ModuleLimitComposeDatas; };
    ::Il2CppList<::RPG::Client::ComposeItemData*>* get_ModuleLimitComposeDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GET_MODULELIMITCOMPOSEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ComposeItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GET_MODULELIMITCOMPOSEDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LimitHint = ::RPG::Client::ItemComposeLimitHintPart* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitHint { static constexpr ::std::uintptr_t rva = 0xE75D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitHint"; using Fn = Fn_get_LimitHint; };
    ::RPG::Client::ItemComposeLimitHintPart* get_LimitHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ITEMCOMPOSEMODULE_GET_LIMITHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemComposeLimitHintPart* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ITEMCOMPOSEMODULE_GET_LIMITHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComposeModule) == 0x68, "ItemComposeModule size mismatch");
static_assert(offsetof(ItemComposeModule, m_UnlockedFormulaList) == 0x10, "ItemComposeModule.m_UnlockedFormulaList offset mismatch");
static_assert(offsetof(ItemComposeModule, moduleLimitComposeDatas) == 0x18, "ItemComposeModule.moduleLimitComposeDatas offset mismatch");
static_assert(offsetof(ItemComposeModule, m_ItemComposeNewMainTypeUnlockList) == 0x20, "ItemComposeModule.m_ItemComposeNewMainTypeUnlockList offset mismatch");
static_assert(offsetof(ItemComposeModule, mainTypes) == 0x28, "ItemComposeModule.mainTypes offset mismatch");
static_assert(offsetof(ItemComposeModule, typeMap) == 0x30, "ItemComposeModule.typeMap offset mismatch");
static_assert(offsetof(ItemComposeModule, m_ItemComposeOnFormulaUnlockMainTypeIsNewList) == 0x38, "ItemComposeModule.m_ItemComposeOnFormulaUnlockMainTypeIsNewList offset mismatch");
static_assert(offsetof(ItemComposeModule, m_ItemComposeMainTypesOfUnlockID) == 0x40, "ItemComposeModule.m_ItemComposeMainTypesOfUnlockID offset mismatch");
static_assert(offsetof(ItemComposeModule, m_ItemComposeLimitDict) == 0x48, "ItemComposeModule.m_ItemComposeLimitDict offset mismatch");
static_assert(offsetof(ItemComposeModule, m_RelicComposeContext_k_u_BackingField) == 0x50, "ItemComposeModule.m_RelicComposeContext_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemComposeModule, m_LimitHint_k_u_BackingField) == 0x58, "ItemComposeModule.m_LimitHint_k_u_BackingField offset mismatch");
static_assert(offsetof(ItemComposeModule, composeItemMap) == 0x60, "ItemComposeModule.composeItemMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
