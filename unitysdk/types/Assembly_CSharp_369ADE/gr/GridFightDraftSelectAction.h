#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE431020)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE4312D0)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE431310)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE431320)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_MAXREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE431330)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_MAXREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE431340)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_REFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE431350)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_REFRESHCOUNT_OFFSET UNITYSDK_OFFSET(0xE431360)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_SELECTCOUNT_OFFSET UNITYSDK_OFFSET(0xE431370)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_SELECTCOUNT_OFFSET UNITYSDK_OFFSET(0xE431380)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0xE431390)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0xE4313A0)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_AFFECTEDPETPALCONFIG_OFFSET UNITYSDK_OFFSET(0xE4313B0)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE431510)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETBACKTIPS_OFFSET UNITYSDK_OFFSET(0xE431670)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETMEMENTO_OFFSET UNITYSDK_OFFSET(0xE431740)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETTOPDROPDETAILOBJECTS_OFFSET UNITYSDK_OFFSET(0xE431780)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE431C50)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SELECTROLES_OFFSET UNITYSDK_OFFSET(0xE431CF0)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_REFRESHROLES_OFFSET UNITYSDK_OFFSET(0xE431DF0)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE431FF0)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONPAUSE_OFFSET UNITYSDK_OFFSET(0xE4320F0)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE432160)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONRESUME_OFFSET UNITYSDK_OFFSET(0xE4321B0)
#define RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE431080)

namespace RPG::Client {
namespace offsets {
struct GridFightDraftSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67265u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_Reason = 0x28u;
    static constexpr ::std::size_t kField_m_Memento = 0x30u;
    static constexpr ::std::size_t kField_m_ItemList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RefreshCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SelectCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_MaxRefreshTimes_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE431020u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE4312D0u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE431310u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE431320u;
    static constexpr ::std::uintptr_t kRva_get_MaxRefreshTimes = 0xE431330u;
    static constexpr ::std::uintptr_t kRva_set_MaxRefreshTimes = 0xE431340u;
    static constexpr ::std::uintptr_t kRva_get_RefreshCount = 0xE431350u;
    static constexpr ::std::uintptr_t kRva_set_RefreshCount = 0xE431360u;
    static constexpr ::std::uintptr_t kRva_get_SelectCount = 0xE431370u;
    static constexpr ::std::uintptr_t kRva_set_SelectCount = 0xE431380u;
    static constexpr ::std::uintptr_t kRva_get_ItemList = 0xE431390u;
    static constexpr ::std::uintptr_t kRva_set_ItemList = 0xE4313A0u;
    static constexpr ::std::uintptr_t kRva_get_AffectedPetPalConfig = 0xE4313B0u;
    static constexpr ::std::uintptr_t kRva_get_AffectedPetPalEffectConfig = 0xE431510u;
    static constexpr ::std::uintptr_t kRva_GetBackTips = 0xE431670u;
    static constexpr int kSlot_GetBackTips = 14;
    static constexpr ::std::uintptr_t kRva_GetMemento = 0xE431740u;
    static constexpr ::std::uintptr_t kRva_GetTopDropDetailObjects = 0xE431780u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE431C50u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_SelectRoles = 0xE431CF0u;
    static constexpr ::std::uintptr_t kRva_RefreshRoles = 0xE431DF0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE431FF0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_OnPause = 0xE4320F0u;
    static constexpr int kSlot_OnPause = 15;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE432160u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_OnResume = 0xE4321B0u;
    static constexpr int kSlot_OnResume = 16;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xE431080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDraftSelectAction_TypeDefinitionIndex = 67265u;
#pragma pack(push, 1)
class GridFightDraftSelectAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::OEJKAOKHPPL* m_Reason; // 0x28
    ::Il2CppObject* m_Memento; // 0x30
    ::Il2CppList<::RPG::Client::GridFightDraftItemData*>* m_ItemList_k_u_BackingField; // 0x38
    ::System::UInt32 m_RefreshCount_k_u_BackingField; // 0x40
    ::System::UInt32 m_SelectCount_k_u_BackingField; // 0x44
    ::System::UInt32 m_MaxRefreshTimes_k_u_BackingField; // 0x48
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE431020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE4312D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE431310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE431320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRefreshTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRefreshTimes { static constexpr ::std::uintptr_t rva = 0xE431330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRefreshTimes"; using Fn = Fn_get_MaxRefreshTimes; };
    ::System::UInt32 get_MaxRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_MAXREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_MAXREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRefreshTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRefreshTimes { static constexpr ::std::uintptr_t rva = 0xE431340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRefreshTimes"; using Fn = Fn_set_MaxRefreshTimes; };
    ::System::Void set_MaxRefreshTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_MAXREFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_MAXREFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshCount { static constexpr ::std::uintptr_t rva = 0xE431350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshCount"; using Fn = Fn_get_RefreshCount; };
    ::System::UInt32 get_RefreshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_REFRESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_REFRESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RefreshCount { static constexpr ::std::uintptr_t rva = 0xE431360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshCount"; using Fn = Fn_set_RefreshCount; };
    ::System::Void set_RefreshCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_REFRESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_REFRESHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectCount { static constexpr ::std::uintptr_t rva = 0xE431370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectCount"; using Fn = Fn_get_SelectCount; };
    ::System::UInt32 get_SelectCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_SELECTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_SELECTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectCount { static constexpr ::std::uintptr_t rva = 0xE431380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectCount"; using Fn = Fn_set_SelectCount; };
    ::System::Void set_SelectCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_SELECTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_SELECTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemList = ::Il2CppList<::RPG::Client::GridFightDraftItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemList { static constexpr ::std::uintptr_t rva = 0xE431390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemList"; using Fn = Fn_get_ItemList; };
    ::Il2CppList<::RPG::Client::GridFightDraftItemData*>* get_ItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_ITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightDraftItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_ITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightDraftItemData*>*, const ::MethodInfo*);
    struct Hook_set_ItemList { static constexpr ::std::uintptr_t rva = 0xE4313A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemList"; using Fn = Fn_set_ItemList; };
    ::System::Void set_ItemList(::Il2CppList<::RPG::Client::GridFightDraftItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_ITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightDraftItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SET_ITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffectedPetPalConfig = ::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffectedPetPalConfig { static constexpr ::std::uintptr_t rva = 0xE4313B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffectedPetPalConfig"; using Fn = Fn_get_AffectedPetPalConfig; };
    ::RPG::Client::GridFightPetPalConfig* get_AffectedPetPalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_AFFECTEDPETPALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_AFFECTEDPETPALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AffectedPetPalEffectConfig = ::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffectedPetPalEffectConfig { static constexpr ::std::uintptr_t rva = 0xE431510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffectedPetPalEffectConfig"; using Fn = Fn_get_AffectedPetPalEffectConfig; };
    ::RPG::Client::GridFightPetPalEffectConfig* get_AffectedPetPalEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackTips = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackTips { static constexpr ::std::uintptr_t rva = 0xE431670u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetBackTips"; using Fn = Fn_GetBackTips; };
    ::System::String* GetBackTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETBACKTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETBACKTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBackTips() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetMemento = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemento { static constexpr ::std::uintptr_t rva = 0xE431740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemento"; using Fn = Fn_GetMemento; };
    ::Il2CppObject* GetMemento(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETMEMENTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETMEMENTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTopDropDetailObjects = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTopDropDetailObjects { static constexpr ::std::uintptr_t rva = 0xE431780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopDropDetailObjects"; using Fn = Fn_GetTopDropDetailObjects; };
    ::Il2CppList<::Il2CppObject*>* GetTopDropDetailObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETTOPDROPDETAILOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_GETTOPDROPDETAILOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE431C50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_SelectRoles = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SelectRoles { static constexpr ::std::uintptr_t rva = 0xE431CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectRoles"; using Fn = Fn_SelectRoles; };
    ::System::Void SelectRoles(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SELECTROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SELECTROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshRoles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRoles { static constexpr ::std::uintptr_t rva = 0xE431DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRoles"; using Fn = Fn_RefreshRoles; };
    ::System::Void RefreshRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_REFRESHROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_REFRESHROLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE431FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnPause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPause { static constexpr ::std::uintptr_t rva = 0xE4320F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPause"; using Fn = Fn_OnPause; };
    ::System::Void OnPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPause(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE432160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnResume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnResume { static constexpr ::std::uintptr_t rva = 0xE4321B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnResume"; using Fn = Fn_OnResume; };
    ::System::Void OnResume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONRESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_ONRESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnResume() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xE431080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTSELECTACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDraftSelectAction) == 0x50, "GridFightDraftSelectAction size mismatch");
static_assert(offsetof(GridFightDraftSelectAction, m_HandleUI) == 0x20, "GridFightDraftSelectAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightDraftSelectAction, m_Reason) == 0x28, "GridFightDraftSelectAction.m_Reason offset mismatch");
static_assert(offsetof(GridFightDraftSelectAction, m_Memento) == 0x30, "GridFightDraftSelectAction.m_Memento offset mismatch");
static_assert(offsetof(GridFightDraftSelectAction, m_ItemList_k_u_BackingField) == 0x38, "GridFightDraftSelectAction.m_ItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDraftSelectAction, m_RefreshCount_k_u_BackingField) == 0x40, "GridFightDraftSelectAction.m_RefreshCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDraftSelectAction, m_SelectCount_k_u_BackingField) == 0x44, "GridFightDraftSelectAction.m_SelectCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDraftSelectAction, m_MaxRefreshTimes_k_u_BackingField) == 0x48, "GridFightDraftSelectAction.m_MaxRefreshTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDraftSelectAction, m_ActionID_k_u_BackingField) == 0x4C, "GridFightDraftSelectAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
