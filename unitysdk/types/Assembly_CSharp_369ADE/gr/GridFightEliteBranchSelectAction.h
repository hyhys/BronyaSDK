#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE4513F0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE451450)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_MAXREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE451370)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_MAXREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE451380)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_REFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE451390)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_REFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE4513A0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE4513B0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE4513C0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_ISLOCALEDIT_OFFSET UNITYSDK_OFFSET(0xE4513D0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_ISLOCALEDIT_OFFSET UNITYSDK_OFFSET(0xE4513E0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CREATELOCALEDIT_OFFSET UNITYSDK_OFFSET(0xE4515D0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE4516A0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETBACKTIPS_OFFSET UNITYSDK_OFFSET(0xE4516E0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETMEMENTO_OFFSET UNITYSDK_OFFSET(0xE4517B0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONPAUSE_OFFSET UNITYSDK_OFFSET(0xE4517F0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONRESUME_OFFSET UNITYSDK_OFFSET(0xE451860)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNC_OFFSET UNITYSDK_OFFSET(0xE4519B0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE451A30)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNCHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE451AD0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SELECTBRANCH_OFFSET UNITYSDK_OFFSET(0xE451B60)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_PENDINGBRANCH_OFFSET UNITYSDK_OFFSET(0xE451D20)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CANCELLOCALEDIT_OFFSET UNITYSDK_OFFSET(0xE451D70)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_REFRESHBRANCH_OFFSET UNITYSDK_OFFSET(0xE451DC0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE451F90)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE451FE0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SHOWUI_OFFSET UNITYSDK_OFFSET(0xE4518B0)
#define RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE4514C0)

namespace RPG::Client {
namespace offsets {
struct GridFightEliteBranchSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67871u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_Memento = 0x28u;
    static constexpr ::std::size_t kField_OptionIDList = 0x30u;
    static constexpr ::std::size_t kField_m_MaxRefreshTimes_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsLocalEdit_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_PendingOptionPos = 0x44u;
    static constexpr ::std::size_t kField_m_RefreshTimes_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4513F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE451450u;
    static constexpr ::std::uintptr_t kRva_get_MaxRefreshTimes = 0xE451370u;
    static constexpr ::std::uintptr_t kRva_set_MaxRefreshTimes = 0xE451380u;
    static constexpr ::std::uintptr_t kRva_get_RefreshTimes = 0xE451390u;
    static constexpr ::std::uintptr_t kRva_set_RefreshTimes = 0xE4513A0u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE4513B0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE4513C0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocalEdit = 0xE4513D0u;
    static constexpr ::std::uintptr_t kRva_set_IsLocalEdit = 0xE4513E0u;
    static constexpr ::std::uintptr_t kRva_CreateLocalEdit = 0xE4515D0u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE4516A0u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_GetBackTips = 0xE4516E0u;
    static constexpr int kSlot_GetBackTips = 14;
    static constexpr ::std::uintptr_t kRva_GetMemento = 0xE4517B0u;
    static constexpr ::std::uintptr_t kRva_OnPause = 0xE4517F0u;
    static constexpr int kSlot_OnPause = 15;
    static constexpr ::std::uintptr_t kRva_OnResume = 0xE451860u;
    static constexpr int kSlot_OnResume = 16;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE4519B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE451A30u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_SyncHandleRsp = 0xE451AD0u;
    static constexpr int kSlot_SyncHandleRsp = 13;
    static constexpr ::std::uintptr_t kRva_SelectBranch = 0xE451B60u;
    static constexpr ::std::uintptr_t kRva_PendingBranch = 0xE451D20u;
    static constexpr ::std::uintptr_t kRva_CancelLocalEdit = 0xE451D70u;
    static constexpr ::std::uintptr_t kRva_RefreshBranch = 0xE451DC0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE451F90u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE451FE0u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_ShowUI = 0xE4518B0u;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xE4514C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEliteBranchSelectAction_TypeDefinitionIndex = 67871u;
#pragma pack(push, 1)
class GridFightEliteBranchSelectAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::Il2CppObject* m_Memento; // 0x28
    ::Il2CppList<::System::UInt32>* OptionIDList; // 0x30
    ::System::UInt32 m_MaxRefreshTimes_k_u_BackingField; // 0x38
    ::System::Boolean m_IsLocalEdit_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x40
    ::System::UInt32 PendingOptionPos; // 0x44
    ::System::UInt32 m_RefreshTimes_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4513F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE451450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRefreshTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRefreshTimes { static constexpr ::std::uintptr_t rva = 0xE451370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRefreshTimes"; using Fn = Fn_get_MaxRefreshTimes; };
    ::System::UInt32 get_MaxRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_MAXREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_MAXREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRefreshTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRefreshTimes { static constexpr ::std::uintptr_t rva = 0xE451380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRefreshTimes"; using Fn = Fn_set_MaxRefreshTimes; };
    ::System::Void set_MaxRefreshTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_MAXREFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_MAXREFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshTimes { static constexpr ::std::uintptr_t rva = 0xE451390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshTimes"; using Fn = Fn_get_RefreshTimes; };
    ::System::UInt32 get_RefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_REFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_REFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RefreshTimes { static constexpr ::std::uintptr_t rva = 0xE4513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshTimes"; using Fn = Fn_set_RefreshTimes; };
    ::System::Void set_RefreshTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_REFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_REFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE4513B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE4513C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocalEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocalEdit { static constexpr ::std::uintptr_t rva = 0xE4513D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocalEdit"; using Fn = Fn_get_IsLocalEdit; };
    ::System::Boolean get_IsLocalEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_ISLOCALEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GET_ISLOCALEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocalEdit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocalEdit { static constexpr ::std::uintptr_t rva = 0xE4513E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocalEdit"; using Fn = Fn_set_IsLocalEdit; };
    ::System::Void set_IsLocalEdit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_ISLOCALEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SET_ISLOCALEDIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateLocalEdit = ::RPG::Client::GridFightEliteBranchSelectAction* (*)(const ::MethodInfo*);
    struct Hook_CreateLocalEdit { static constexpr ::std::uintptr_t rva = 0xE4515D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalEdit"; using Fn = Fn_CreateLocalEdit; };
    static ::RPG::Client::GridFightEliteBranchSelectAction* CreateLocalEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CREATELOCALEDIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEliteBranchSelectAction* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CREATELOCALEDIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE4516A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetBackTips = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackTips { static constexpr ::std::uintptr_t rva = 0xE4516E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetBackTips"; using Fn = Fn_GetBackTips; };
    ::System::String* GetBackTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETBACKTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETBACKTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBackTips() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetMemento = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemento { static constexpr ::std::uintptr_t rva = 0xE4517B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemento"; using Fn = Fn_GetMemento; };
    ::Il2CppObject* GetMemento(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETMEMENTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_GETMEMENTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPause { static constexpr ::std::uintptr_t rva = 0xE4517F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPause"; using Fn = Fn_OnPause; };
    ::System::Void OnPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPause(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnResume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnResume { static constexpr ::std::uintptr_t rva = 0xE451860u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnResume"; using Fn = Fn_OnResume; };
    ::System::Void OnResume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONRESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONRESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnResume() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HNPHLAHJPOB*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE4519B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HNPHLAHJPOB* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNPHLAHJPOB*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE451A30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SyncHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_SyncHandleRsp { static constexpr ::std::uintptr_t rva = 0xE451AD0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SyncHandleRsp"; using Fn = Fn_SyncHandleRsp; };
    ::System::Void SyncHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNCHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNCHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_SelectBranch = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectBranch { static constexpr ::std::uintptr_t rva = 0xE451B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectBranch"; using Fn = Fn_SelectBranch; };
    ::System::Void SelectBranch(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SELECTBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SELECTBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PendingBranch = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PendingBranch { static constexpr ::std::uintptr_t rva = 0xE451D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PendingBranch"; using Fn = Fn_PendingBranch; };
    ::System::Void PendingBranch(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_PENDINGBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_PENDINGBRANCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelLocalEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelLocalEdit { static constexpr ::std::uintptr_t rva = 0xE451D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelLocalEdit"; using Fn = Fn_CancelLocalEdit; };
    ::System::Void CancelLocalEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CANCELLOCALEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_CANCELLOCALEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBranch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBranch { static constexpr ::std::uintptr_t rva = 0xE451DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBranch"; using Fn = Fn_RefreshBranch; };
    ::System::Void RefreshBranch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_REFRESHBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_REFRESHBRANCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE451F90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE451FE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_ShowUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowUI { static constexpr ::std::uintptr_t rva = 0xE4518B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowUI"; using Fn = Fn_m_ShowUI; };
    ::System::Void m_ShowUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SHOWUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SHOWUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xE4514C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELITEBRANCHSELECTACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEliteBranchSelectAction) == 0x50, "GridFightEliteBranchSelectAction size mismatch");
static_assert(offsetof(GridFightEliteBranchSelectAction, m_HandleUI) == 0x20, "GridFightEliteBranchSelectAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightEliteBranchSelectAction, m_Memento) == 0x28, "GridFightEliteBranchSelectAction.m_Memento offset mismatch");
static_assert(offsetof(GridFightEliteBranchSelectAction, OptionIDList) == 0x30, "GridFightEliteBranchSelectAction.OptionIDList offset mismatch");
static_assert(offsetof(GridFightEliteBranchSelectAction, m_MaxRefreshTimes_k_u_BackingField) == 0x38, "GridFightEliteBranchSelectAction.m_MaxRefreshTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEliteBranchSelectAction, m_IsLocalEdit_k_u_BackingField) == 0x3C, "GridFightEliteBranchSelectAction.m_IsLocalEdit_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEliteBranchSelectAction, m_ActionID_k_u_BackingField) == 0x40, "GridFightEliteBranchSelectAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEliteBranchSelectAction, PendingOptionPos) == 0x44, "GridFightEliteBranchSelectAction.PendingOptionPos offset mismatch");
static_assert(offsetof(GridFightEliteBranchSelectAction, m_RefreshTimes_k_u_BackingField) == 0x48, "GridFightEliteBranchSelectAction.m_RefreshTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
