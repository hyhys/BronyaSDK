#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_TRAVELBROCHUREMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7797B0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF779A40)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_REDDOTUNINIT_OFFSET UNITYSDK_OFFSET(0xF7755F0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_SAFEINITREDDOT_OFFSET UNITYSDK_OFFSET(0xF775690)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_UPDATEPASTERNEW_OFFSET UNITYSDK_OFFSET(0xF7756E0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ADDREDDOTNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF775D40)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREDATASYNCED_OFFSET UNITYSDK_OFFSET(0xF775F20)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREPASTERGOT_OFFSET UNITYSDK_OFFSET(0xF775F70)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREPASTERSEEN_OFFSET UNITYSDK_OFFSET(0xF775FC0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWPASTERIDS_OFFSET UNITYSDK_OFFSET(0xF776010)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWPASTERIDS_OFFSET UNITYSDK_OFFSET(0xF776020)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWPASTERDIARYIDS_OFFSET UNITYSDK_OFFSET(0xF776030)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWPASTERDIARYIDS_OFFSET UNITYSDK_OFFSET(0xF776040)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWTEXTPASTERDIARYIDS_OFFSET UNITYSDK_OFFSET(0xF776050)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWTEXTPASTERDIARYIDS_OFFSET UNITYSDK_OFFSET(0xF776060)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWIMAGEPASTERDIARYIDS_OFFSET UNITYSDK_OFFSET(0xF776070)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWIMAGEPASTERDIARYIDS_OFFSET UNITYSDK_OFFSET(0xF776080)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_UNINIT_OFFSET UNITYSDK_OFFSET(0xF776090)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET UNITYSDK_OFFSET(0xF7761A0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_DATAINITED_OFFSET UNITYSDK_OFFSET(0xF776280)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ISENTRANCESHOW_OFFSET UNITYSDK_OFFSET(0xF7762C0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GETDIRECTORYDIARYDATAS_OFFSET UNITYSDK_OFFSET(0xF776450)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GETUNLOCKEDDIARYDATAS_OFFSET UNITYSDK_OFFSET(0xF776830)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GETALLDIARYDATAS_OFFSET UNITYSDK_OFFSET(0xF776A80)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GETDIARYDATA_OFFSET UNITYSDK_OFFSET(0xF776CC0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GETPASTERCOUNT_OFFSET UNITYSDK_OFFSET(0xF776D10)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_RECORDBROCHURESEEN_OFFSET UNITYSDK_OFFSET(0xF776DA0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_SAFECREATEDIARYDATA_OFFSET UNITYSDK_OFFSET(0xF7766A0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF776EE0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF777480)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREAPPLYPASTERLISTSCRSP_OFFSET UNITYSDK_OFFSET(0xF778A90)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREREMOVEPASTERSCRSP_OFFSET UNITYSDK_OFFSET(0xF778BC0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREUPDATEPASTERPOSSCRSP_OFFSET UNITYSDK_OFFSET(0xF778C10)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREPAGERESETSCRSP_OFFSET UNITYSDK_OFFSET(0xF778C60)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHURESELECTMESSAGESCRSP_OFFSET UNITYSDK_OFFSET(0xF778D90)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREPAGEUNLOCKSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF778F40)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREGETPASTERSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF779020)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ONPLAYERSYNCSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF779070)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF779660)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GET_SEENBROCHUREINDEX_OFFSET UNITYSDK_OFFSET(0xF7796B0)
#define RPG_CLIENT_TRAVELBROCHUREMODULE_GET_HASSEENBROCHURE_OFFSET UNITYSDK_OFFSET(0xF779700)

namespace RPG::Client {
namespace offsets {
struct TravelBrochureModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71329u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataInited = 0x10u;
    static constexpr ::std::size_t kField_m_NewPasterIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PasterCounts = 0x20u;
    static constexpr ::std::size_t kField_m_NewImagePasterDiaryIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DiaryDatas = 0x30u;
    static constexpr ::std::size_t kField_m_NewPasterDiaryIDs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_NewTextPasterDiaryIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LocalHasSeenBrochureIndex = 0x48u;
    static constexpr ::std::size_t kField_m_IsRedDotPasterInited = 0x4Cu;
    static constexpr ::std::size_t kField_m_RemoteHasSeenBrochureIndex = 0x50u;
    static constexpr ::std::uint32_t kStatic_m_SeenBrochureMaxIndex = 0xCAB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7797B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF779A40u;
    static constexpr ::std::uintptr_t kRva_m_RedDotUnInit = 0xF7755F0u;
    static constexpr ::std::uintptr_t kRva_SafeInitRedDot = 0xF775690u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePasterNew = 0xF7756E0u;
    static constexpr ::std::uintptr_t kRva_m_AddRedDotNotifyHandlers = 0xF775D40u;
    static constexpr ::std::uintptr_t kRva_m_OnRedDotTravelBrochureDataSynced = 0xF775F20u;
    static constexpr ::std::uintptr_t kRva_m_OnRedDotTravelBrochurePasterGot = 0xF775F70u;
    static constexpr ::std::uintptr_t kRva_m_OnRedDotTravelBrochurePasterSeen = 0xF775FC0u;
    static constexpr ::std::uintptr_t kRva_get_NewPasterIDs = 0xF776010u;
    static constexpr ::std::uintptr_t kRva_set_NewPasterIDs = 0xF776020u;
    static constexpr ::std::uintptr_t kRva_get_NewPasterDiaryIDs = 0xF776030u;
    static constexpr ::std::uintptr_t kRva_set_NewPasterDiaryIDs = 0xF776040u;
    static constexpr ::std::uintptr_t kRva_get_NewTextPasterDiaryIDs = 0xF776050u;
    static constexpr ::std::uintptr_t kRva_set_NewTextPasterDiaryIDs = 0xF776060u;
    static constexpr ::std::uintptr_t kRva_get_NewImagePasterDiaryIDs = 0xF776070u;
    static constexpr ::std::uintptr_t kRva_set_NewImagePasterDiaryIDs = 0xF776080u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xF776090u;
    static constexpr ::std::uintptr_t kRva_SendPacketsAfterLoginFinished = 0xF7761A0u;
    static constexpr ::std::uintptr_t kRva_DataInited = 0xF776280u;
    static constexpr ::std::uintptr_t kRva_IsEntranceShow = 0xF7762C0u;
    static constexpr ::std::uintptr_t kRva_GetDirectoryDiaryDatas = 0xF776450u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedDiaryDatas = 0xF776830u;
    static constexpr ::std::uintptr_t kRva_GetAllDiaryDatas = 0xF776A80u;
    static constexpr ::std::uintptr_t kRva_GetDiaryData = 0xF776CC0u;
    static constexpr ::std::uintptr_t kRva_GetPasterCount = 0xF776D10u;
    static constexpr ::std::uintptr_t kRva_RecordBrochureSeen = 0xF776DA0u;
    static constexpr ::std::uintptr_t kRva_m_SafeCreateDiaryData = 0xF7766A0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF776EE0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnTravelBrochureGetDataScRsp = 0xF777480u;
    static constexpr ::std::uintptr_t kRva_m_OnTravelBrochureApplyPasterListScRsp = 0xF778A90u;
    static constexpr ::std::uintptr_t kRva_m_OnTravelBrochureRemovePasterScRsp = 0xF778BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnTravelBrochureUpdatePasterPosScRsp = 0xF778C10u;
    static constexpr ::std::uintptr_t kRva_m_OnTravelBrochurePageResetScRsp = 0xF778C60u;
    static constexpr ::std::uintptr_t kRva_m_OnTravelBrochureSelectMessageScRsp = 0xF778D90u;
    static constexpr ::std::uintptr_t kRva_m_OnTravelBrochurePageUnlockScNotify = 0xF778F40u;
    static constexpr ::std::uintptr_t kRva_m_OnTravelBrochureGetPasterScNotify = 0xF779020u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerSyncScNotify = 0xF779070u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF779660u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_get_SeenBrochureIndex = 0xF7796B0u;
    static constexpr ::std::uintptr_t kRva_get_HasSeenBrochure = 0xF779700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelBrochureModule_TypeDefinitionIndex = 71329u;
#pragma pack(push, 1)
class TravelBrochureModule : public ::RPG::Client::BaseModule {
public:
    ::RPG::Client::Promises::Promise* m_DataInited; // 0x10
    ::Il2CppList<::System::UInt32>* m_NewPasterIDs_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_PasterCounts; // 0x20
    ::Il2CppList<::System::UInt32>* m_NewImagePasterDiaryIDs_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BrochureDiaryData*>* m_DiaryDatas; // 0x30
    ::Il2CppList<::System::UInt32>* m_NewPasterDiaryIDs_k_u_BackingField; // 0x38
    ::Il2CppList<::System::UInt32>* m_NewTextPasterDiaryIDs_k_u_BackingField; // 0x40
    ::System::UInt32 m_LocalHasSeenBrochureIndex; // 0x48
    ::System::Boolean m_IsRedDotPasterInited; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 m_RemoteHasSeenBrochureIndex; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_SeenBrochureMaxIndex() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(TravelBrochureModule_TypeDefinitionIndex, 0xCAB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7797B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF779A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_RedDotUnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RedDotUnInit { static constexpr ::std::uintptr_t rva = 0xF7755F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RedDotUnInit"; using Fn = Fn_m_RedDotUnInit; };
    ::System::Void m_RedDotUnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_REDDOTUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_REDDOTUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInitRedDot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SafeInitRedDot { static constexpr ::std::uintptr_t rva = 0xF775690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeInitRedDot"; using Fn = Fn_SafeInitRedDot; };
    ::System::Void SafeInitRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_SAFEINITREDDOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_SAFEINITREDDOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdatePasterNew = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePasterNew { static constexpr ::std::uintptr_t rva = 0xF7756E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePasterNew"; using Fn = Fn_m_UpdatePasterNew; };
    ::System::Void m_UpdatePasterNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_UPDATEPASTERNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_UPDATEPASTERNEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddRedDotNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddRedDotNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF775D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRedDotNotifyHandlers"; using Fn = Fn_m_AddRedDotNotifyHandlers; };
    ::System::Void m_AddRedDotNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ADDREDDOTNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ADDREDDOTNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRedDotTravelBrochureDataSynced = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRedDotTravelBrochureDataSynced { static constexpr ::std::uintptr_t rva = 0xF775F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRedDotTravelBrochureDataSynced"; using Fn = Fn_m_OnRedDotTravelBrochureDataSynced; };
    ::System::Void m_OnRedDotTravelBrochureDataSynced(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREDATASYNCED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREDATASYNCED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRedDotTravelBrochurePasterGot = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRedDotTravelBrochurePasterGot { static constexpr ::std::uintptr_t rva = 0xF775F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRedDotTravelBrochurePasterGot"; using Fn = Fn_m_OnRedDotTravelBrochurePasterGot; };
    ::System::Void m_OnRedDotTravelBrochurePasterGot(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREPASTERGOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREPASTERGOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRedDotTravelBrochurePasterSeen = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRedDotTravelBrochurePasterSeen { static constexpr ::std::uintptr_t rva = 0xF775FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRedDotTravelBrochurePasterSeen"; using Fn = Fn_m_OnRedDotTravelBrochurePasterSeen; };
    ::System::Void m_OnRedDotTravelBrochurePasterSeen(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREPASTERSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONREDDOTTRAVELBROCHUREPASTERSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewPasterIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewPasterIDs { static constexpr ::std::uintptr_t rva = 0xF776010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewPasterIDs"; using Fn = Fn_get_NewPasterIDs; };
    ::Il2CppList<::System::UInt32>* get_NewPasterIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWPASTERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWPASTERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewPasterIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewPasterIDs { static constexpr ::std::uintptr_t rva = 0xF776020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewPasterIDs"; using Fn = Fn_set_NewPasterIDs; };
    ::System::Void set_NewPasterIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWPASTERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWPASTERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewPasterDiaryIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewPasterDiaryIDs { static constexpr ::std::uintptr_t rva = 0xF776030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewPasterDiaryIDs"; using Fn = Fn_get_NewPasterDiaryIDs; };
    ::Il2CppList<::System::UInt32>* get_NewPasterDiaryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWPASTERDIARYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWPASTERDIARYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewPasterDiaryIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewPasterDiaryIDs { static constexpr ::std::uintptr_t rva = 0xF776040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewPasterDiaryIDs"; using Fn = Fn_set_NewPasterDiaryIDs; };
    ::System::Void set_NewPasterDiaryIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWPASTERDIARYIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWPASTERDIARYIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewTextPasterDiaryIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewTextPasterDiaryIDs { static constexpr ::std::uintptr_t rva = 0xF776050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewTextPasterDiaryIDs"; using Fn = Fn_get_NewTextPasterDiaryIDs; };
    ::Il2CppList<::System::UInt32>* get_NewTextPasterDiaryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWTEXTPASTERDIARYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWTEXTPASTERDIARYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewTextPasterDiaryIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewTextPasterDiaryIDs { static constexpr ::std::uintptr_t rva = 0xF776060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewTextPasterDiaryIDs"; using Fn = Fn_set_NewTextPasterDiaryIDs; };
    ::System::Void set_NewTextPasterDiaryIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWTEXTPASTERDIARYIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWTEXTPASTERDIARYIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewImagePasterDiaryIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewImagePasterDiaryIDs { static constexpr ::std::uintptr_t rva = 0xF776070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewImagePasterDiaryIDs"; using Fn = Fn_get_NewImagePasterDiaryIDs; };
    ::Il2CppList<::System::UInt32>* get_NewImagePasterDiaryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWIMAGEPASTERDIARYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GET_NEWIMAGEPASTERDIARYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewImagePasterDiaryIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewImagePasterDiaryIDs { static constexpr ::std::uintptr_t rva = 0xF776080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewImagePasterDiaryIDs"; using Fn = Fn_set_NewImagePasterDiaryIDs; };
    ::System::Void set_NewImagePasterDiaryIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWIMAGEPASTERDIARYIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_SET_NEWIMAGEPASTERDIARYIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xF776090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendPacketsAfterLoginFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendPacketsAfterLoginFinished { static constexpr ::std::uintptr_t rva = 0xF7761A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPacketsAfterLoginFinished"; using Fn = Fn_SendPacketsAfterLoginFinished; };
    ::System::Void SendPacketsAfterLoginFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DataInited = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_DataInited { static constexpr ::std::uintptr_t rva = 0xF776280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DataInited"; using Fn = Fn_DataInited; };
    ::RPG::Client::Promises::IPromise* DataInited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_DATAINITED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_DATAINITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEntranceShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEntranceShow { static constexpr ::std::uintptr_t rva = 0xF7762C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntranceShow"; using Fn = Fn_IsEntranceShow; };
    ::System::Boolean IsEntranceShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ISENTRANCESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ISENTRANCESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDirectoryDiaryDatas = ::Il2CppList<::RPG::Client::BrochureDiaryData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDirectoryDiaryDatas { static constexpr ::std::uintptr_t rva = 0xF776450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDirectoryDiaryDatas"; using Fn = Fn_GetDirectoryDiaryDatas; };
    ::Il2CppList<::RPG::Client::BrochureDiaryData*>* GetDirectoryDiaryDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GETDIRECTORYDIARYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BrochureDiaryData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GETDIRECTORYDIARYDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockedDiaryDatas = ::Il2CppList<::RPG::Client::BrochureDiaryData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedDiaryDatas { static constexpr ::std::uintptr_t rva = 0xF776830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedDiaryDatas"; using Fn = Fn_GetUnlockedDiaryDatas; };
    ::Il2CppList<::RPG::Client::BrochureDiaryData*>* GetUnlockedDiaryDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GETUNLOCKEDDIARYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BrochureDiaryData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GETUNLOCKEDDIARYDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDiaryDatas = ::Il2CppList<::RPG::Client::BrochureDiaryData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllDiaryDatas { static constexpr ::std::uintptr_t rva = 0xF776A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDiaryDatas"; using Fn = Fn_GetAllDiaryDatas; };
    ::Il2CppList<::RPG::Client::BrochureDiaryData*>* GetAllDiaryDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GETALLDIARYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BrochureDiaryData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GETALLDIARYDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDiaryData = ::RPG::Client::BrochureDiaryData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDiaryData { static constexpr ::std::uintptr_t rva = 0xF776CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiaryData"; using Fn = Fn_GetDiaryData; };
    ::RPG::Client::BrochureDiaryData* GetDiaryData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GETDIARYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BrochureDiaryData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GETDIARYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPasterCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPasterCount { static constexpr ::std::uintptr_t rva = 0xF776D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPasterCount"; using Fn = Fn_GetPasterCount; };
    ::System::UInt32 GetPasterCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GETPASTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GETPASTERCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordBrochureSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordBrochureSeen { static constexpr ::std::uintptr_t rva = 0xF776DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordBrochureSeen"; using Fn = Fn_RecordBrochureSeen; };
    ::System::Void RecordBrochureSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_RECORDBROCHURESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_RECORDBROCHURESEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SafeCreateDiaryData = ::RPG::Client::BrochureDiaryData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SafeCreateDiaryData { static constexpr ::std::uintptr_t rva = 0xF7766A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeCreateDiaryData"; using Fn = Fn_m_SafeCreateDiaryData; };
    ::RPG::Client::BrochureDiaryData* m_SafeCreateDiaryData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_SAFECREATEDIARYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BrochureDiaryData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_SAFECREATEDIARYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF776EE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnTravelBrochureGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTravelBrochureGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xF777480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTravelBrochureGetDataScRsp"; using Fn = Fn_m_OnTravelBrochureGetDataScRsp; };
    ::System::Void m_OnTravelBrochureGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTravelBrochureApplyPasterListScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTravelBrochureApplyPasterListScRsp { static constexpr ::std::uintptr_t rva = 0xF778A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTravelBrochureApplyPasterListScRsp"; using Fn = Fn_m_OnTravelBrochureApplyPasterListScRsp; };
    ::System::Void m_OnTravelBrochureApplyPasterListScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREAPPLYPASTERLISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREAPPLYPASTERLISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTravelBrochureRemovePasterScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTravelBrochureRemovePasterScRsp { static constexpr ::std::uintptr_t rva = 0xF778BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTravelBrochureRemovePasterScRsp"; using Fn = Fn_m_OnTravelBrochureRemovePasterScRsp; };
    ::System::Void m_OnTravelBrochureRemovePasterScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREREMOVEPASTERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREREMOVEPASTERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTravelBrochureUpdatePasterPosScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTravelBrochureUpdatePasterPosScRsp { static constexpr ::std::uintptr_t rva = 0xF778C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTravelBrochureUpdatePasterPosScRsp"; using Fn = Fn_m_OnTravelBrochureUpdatePasterPosScRsp; };
    ::System::Void m_OnTravelBrochureUpdatePasterPosScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREUPDATEPASTERPOSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREUPDATEPASTERPOSSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTravelBrochurePageResetScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTravelBrochurePageResetScRsp { static constexpr ::std::uintptr_t rva = 0xF778C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTravelBrochurePageResetScRsp"; using Fn = Fn_m_OnTravelBrochurePageResetScRsp; };
    ::System::Void m_OnTravelBrochurePageResetScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREPAGERESETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREPAGERESETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTravelBrochureSelectMessageScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTravelBrochureSelectMessageScRsp { static constexpr ::std::uintptr_t rva = 0xF778D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTravelBrochureSelectMessageScRsp"; using Fn = Fn_m_OnTravelBrochureSelectMessageScRsp; };
    ::System::Void m_OnTravelBrochureSelectMessageScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHURESELECTMESSAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHURESELECTMESSAGESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTravelBrochurePageUnlockScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTravelBrochurePageUnlockScNotify { static constexpr ::std::uintptr_t rva = 0xF778F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTravelBrochurePageUnlockScNotify"; using Fn = Fn_m_OnTravelBrochurePageUnlockScNotify; };
    ::System::Void m_OnTravelBrochurePageUnlockScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREPAGEUNLOCKSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREPAGEUNLOCKSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTravelBrochureGetPasterScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTravelBrochureGetPasterScNotify { static constexpr ::std::uintptr_t rva = 0xF779020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTravelBrochureGetPasterScNotify"; using Fn = Fn_m_OnTravelBrochureGetPasterScNotify; };
    ::System::Void m_OnTravelBrochureGetPasterScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREGETPASTERSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONTRAVELBROCHUREGETPASTERSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPlayerSyncScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerSyncScNotify { static constexpr ::std::uintptr_t rva = 0xF779070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerSyncScNotify"; using Fn = Fn_m_OnPlayerSyncScNotify; };
    ::System::Void m_OnPlayerSyncScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ONPLAYERSYNCSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ONPLAYERSYNCSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF779660u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SeenBrochureIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeenBrochureIndex { static constexpr ::std::uintptr_t rva = 0xF7796B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeenBrochureIndex"; using Fn = Fn_get_SeenBrochureIndex; };
    ::System::UInt32 get_SeenBrochureIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GET_SEENBROCHUREINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GET_SEENBROCHUREINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSeenBrochure = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSeenBrochure { static constexpr ::std::uintptr_t rva = 0xF779700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSeenBrochure"; using Fn = Fn_get_HasSeenBrochure; };
    ::System::Boolean get_HasSeenBrochure(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELBROCHUREMODULE_GET_HASSEENBROCHURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELBROCHUREMODULE_GET_HASSEENBROCHURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelBrochureModule) == 0x58, "TravelBrochureModule size mismatch");
static_assert(offsetof(TravelBrochureModule, m_DataInited) == 0x10, "TravelBrochureModule.m_DataInited offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_NewPasterIDs_k_u_BackingField) == 0x18, "TravelBrochureModule.m_NewPasterIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_PasterCounts) == 0x20, "TravelBrochureModule.m_PasterCounts offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_NewImagePasterDiaryIDs_k_u_BackingField) == 0x28, "TravelBrochureModule.m_NewImagePasterDiaryIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_DiaryDatas) == 0x30, "TravelBrochureModule.m_DiaryDatas offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_NewPasterDiaryIDs_k_u_BackingField) == 0x38, "TravelBrochureModule.m_NewPasterDiaryIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_NewTextPasterDiaryIDs_k_u_BackingField) == 0x40, "TravelBrochureModule.m_NewTextPasterDiaryIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_LocalHasSeenBrochureIndex) == 0x48, "TravelBrochureModule.m_LocalHasSeenBrochureIndex offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_IsRedDotPasterInited) == 0x4C, "TravelBrochureModule.m_IsRedDotPasterInited offset mismatch");
static_assert(offsetof(TravelBrochureModule, m_RemoteHasSeenBrochureIndex) == 0x50, "TravelBrochureModule.m_RemoteHasSeenBrochureIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
