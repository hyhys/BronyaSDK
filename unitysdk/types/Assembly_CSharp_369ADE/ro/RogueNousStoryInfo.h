#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUENOUSSTORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3CCF70)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF3CA6F0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3CB360)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF3CB4F0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xF3CC1B0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET_3 UNITYSDK_OFFSET(0xF3CC310)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GETSTARTMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF3CC4F0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GETENDMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xF3CC5F0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GETGENERALMAINMISSIONS_OFFSET UNITYSDK_OFFSET(0xF3CC6F0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GETMAINSTORYBYLAYER_OFFSET UNITYSDK_OFFSET(0xF3CC7B0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GETNEXTSUBSTORYIDS_OFFSET UNITYSDK_OFFSET(0xF3CC8C0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_INITSUBMISSIONS_OFFSET UNITYSDK_OFFSET(0xF3CA740)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_INITMAINMISSIONS_OFFSET UNITYSDK_OFFSET(0xF3CAF80)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SYNCSUBSTORIES_OFFSET UNITYSDK_OFFSET(0xF3CBB10)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SYNCMAINSTORIES_OFFSET UNITYSDK_OFFSET(0xF3CB560)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_REFRESHUNLOCKEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CC050)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_SUBMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF3CCCF0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SET_SUBMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF3CCD00)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_MAINMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF3CCD10)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SET_MAINMISSIONLIST_OFFSET UNITYSDK_OFFSET(0xF3CCD20)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_SUBMISSIONDICT_OFFSET UNITYSDK_OFFSET(0xF3CCD30)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SET_SUBMISSIONDICT_OFFSET UNITYSDK_OFFSET(0xF3CCD40)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_MAINMISSIONDICT_OFFSET UNITYSDK_OFFSET(0xF3CCD50)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SET_MAINMISSIONDICT_OFFSET UNITYSDK_OFFSET(0xF3CCD60)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_UNLOCKEDSUBSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CCD70)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SET_UNLOCKEDSUBSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CCD80)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_METMAINSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CCD90)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_SET_METMAINSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CCDA0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLFINISHEDSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CCDB0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLSUBSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CCE00)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLMAINSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CCE50)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLSTORYCOUNT_OFFSET UNITYSDK_OFFSET(0xF3CCEA0)
#define RPG_CLIENT_ROGUENOUSSTORYINFO_GETGENERALMAINMISSIONS_B_7_0_OFFSET UNITYSDK_OFFSET(0xF3CCF80)

namespace RPG::Client {
namespace offsets {
struct RogueNousStoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70629u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubMissionDict_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MainMissionList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FirstLayerSubMissionIDs = 0x20u;
    static constexpr ::std::size_t kField_m_SubMissionList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MainMissionDict_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MetMainStoryCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_UnlockedSubStoryCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_StartStoryGroupID = 0x40u;
    static constexpr ::std::size_t kField_m_EndStoryGroupID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3CCF70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3CA6F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3CB360u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF3CB4F0u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xF3CC1B0u;
    static constexpr ::std::uintptr_t kRva_Sync_3 = 0xF3CC310u;
    static constexpr ::std::uintptr_t kRva_GetStartMainMissionData = 0xF3CC4F0u;
    static constexpr ::std::uintptr_t kRva_GetEndMainMissionData = 0xF3CC5F0u;
    static constexpr ::std::uintptr_t kRva_GetGeneralMainMissions = 0xF3CC6F0u;
    static constexpr ::std::uintptr_t kRva_GetMainStoryByLayer = 0xF3CC7B0u;
    static constexpr ::std::uintptr_t kRva_GetNextSubStoryIDs = 0xF3CC8C0u;
    static constexpr ::std::uintptr_t kRva_m_InitSubMissions = 0xF3CA740u;
    static constexpr ::std::uintptr_t kRva_m_InitMainMissions = 0xF3CAF80u;
    static constexpr ::std::uintptr_t kRva_m_SyncSubStories = 0xF3CBB10u;
    static constexpr ::std::uintptr_t kRva_m_SyncMainStories = 0xF3CB560u;
    static constexpr ::std::uintptr_t kRva_m_RefreshUnlockedCount = 0xF3CC050u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionList = 0xF3CCCF0u;
    static constexpr ::std::uintptr_t kRva_set_SubMissionList = 0xF3CCD00u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionList = 0xF3CCD10u;
    static constexpr ::std::uintptr_t kRva_set_MainMissionList = 0xF3CCD20u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionDict = 0xF3CCD30u;
    static constexpr ::std::uintptr_t kRva_set_SubMissionDict = 0xF3CCD40u;
    static constexpr ::std::uintptr_t kRva_get_MainMissionDict = 0xF3CCD50u;
    static constexpr ::std::uintptr_t kRva_set_MainMissionDict = 0xF3CCD60u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedSubStoryCount = 0xF3CCD70u;
    static constexpr ::std::uintptr_t kRva_set_UnlockedSubStoryCount = 0xF3CCD80u;
    static constexpr ::std::uintptr_t kRva_get_MetMainStoryCount = 0xF3CCD90u;
    static constexpr ::std::uintptr_t kRva_set_MetMainStoryCount = 0xF3CCDA0u;
    static constexpr ::std::uintptr_t kRva_get_AllFinishedStoryCount = 0xF3CCDB0u;
    static constexpr ::std::uintptr_t kRva_get_AllSubStoryCount = 0xF3CCE00u;
    static constexpr ::std::uintptr_t kRva_get_AllMainStoryCount = 0xF3CCE50u;
    static constexpr ::std::uintptr_t kRva_get_AllStoryCount = 0xF3CCEA0u;
    static constexpr ::std::uintptr_t kRva_m_GetGeneralMainMissions_b_u_7_0 = 0xF3CCF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousStoryInfo_TypeDefinitionIndex = 70629u;
#pragma pack(push, 1)
class RogueNousStoryInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::RogueNousStoryInfo__u_u_c_u_DisplayClass8_0;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousSubMissionDataItem*>* m_SubMissionDict_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* m_MainMissionList_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_FirstLayerSubMissionIDs; // 0x20
    ::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* m_SubMissionList_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousMainMissionDataItem*>* m_MainMissionDict_k_u_BackingField; // 0x30
    ::System::UInt32 m_MetMainStoryCount_k_u_BackingField; // 0x38
    ::System::UInt32 m_UnlockedSubStoryCount_k_u_BackingField; // 0x3C
    ::System::UInt32 m_StartStoryGroupID; // 0x40
    ::System::UInt32 m_EndStoryGroupID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3CCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3CA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3CB360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LLELJOADLPI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF3CB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LLELJOADLPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLELJOADLPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::IFOFLHFKMKB*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xF3CC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::IFOFLHFKMKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFOFLHFKMKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_3 = ::System::Void (*)(void*, ::FAKMBJPPIIB*, const ::MethodInfo*);
    struct Hook_Sync_3 { static constexpr ::std::uintptr_t rva = 0xF3CC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_3; };
    ::System::Void Sync_3(::FAKMBJPPIIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAKMBJPPIIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SYNC_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStartMainMissionData = ::RPG::Client::RogueNousMainMissionDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartMainMissionData { static constexpr ::std::uintptr_t rva = 0xF3CC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartMainMissionData"; using Fn = Fn_GetStartMainMissionData; };
    ::RPG::Client::RogueNousMainMissionDataItem* GetStartMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GETSTARTMAINMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousMainMissionDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GETSTARTMAINMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEndMainMissionData = ::RPG::Client::RogueNousMainMissionDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEndMainMissionData { static constexpr ::std::uintptr_t rva = 0xF3CC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndMainMissionData"; using Fn = Fn_GetEndMainMissionData; };
    ::RPG::Client::RogueNousMainMissionDataItem* GetEndMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GETENDMAINMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousMainMissionDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GETENDMAINMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGeneralMainMissions = ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGeneralMainMissions { static constexpr ::std::uintptr_t rva = 0xF3CC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGeneralMainMissions"; using Fn = Fn_GetGeneralMainMissions; };
    ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* GetGeneralMainMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GETGENERALMAINMISSIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GETGENERALMAINMISSIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainStoryByLayer = ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMainStoryByLayer { static constexpr ::std::uintptr_t rva = 0xF3CC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainStoryByLayer"; using Fn = Fn_GetMainStoryByLayer; };
    ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* GetMainStoryByLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GETMAINSTORYBYLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GETMAINSTORYBYLAYER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextSubStoryIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNextSubStoryIDs { static constexpr ::std::uintptr_t rva = 0xF3CC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextSubStoryIDs"; using Fn = Fn_GetNextSubStoryIDs; };
    ::Il2CppArray<::System::UInt32>* GetNextSubStoryIDs(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GETNEXTSUBSTORYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GETNEXTSUBSTORYIDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSubMissions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSubMissions { static constexpr ::std::uintptr_t rva = 0xF3CA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubMissions"; using Fn = Fn_m_InitSubMissions; };
    ::System::Void m_InitSubMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_INITSUBMISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_INITSUBMISSIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMainMissions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMainMissions { static constexpr ::std::uintptr_t rva = 0xF3CAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMainMissions"; using Fn = Fn_m_InitMainMissions; };
    ::System::Void m_InitMainMissions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_INITMAINMISSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_INITMAINMISSIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncSubStories = ::System::Void (*)(void*, ::LLELJOADLPI*, const ::MethodInfo*);
    struct Hook_m_SyncSubStories { static constexpr ::std::uintptr_t rva = 0xF3CBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSubStories"; using Fn = Fn_m_SyncSubStories; };
    ::System::Void m_SyncSubStories(::LLELJOADLPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SYNCSUBSTORIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLELJOADLPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SYNCSUBSTORIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncMainStories = ::System::Void (*)(void*, ::LLELJOADLPI*, const ::MethodInfo*);
    struct Hook_m_SyncMainStories { static constexpr ::std::uintptr_t rva = 0xF3CB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMainStories"; using Fn = Fn_m_SyncMainStories; };
    ::System::Void m_SyncMainStories(::LLELJOADLPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SYNCMAINSTORIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLELJOADLPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SYNCMAINSTORIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshUnlockedCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshUnlockedCount { static constexpr ::std::uintptr_t rva = 0xF3CC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshUnlockedCount"; using Fn = Fn_m_RefreshUnlockedCount; };
    ::System::Void m_RefreshUnlockedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_REFRESHUNLOCKEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_REFRESHUNLOCKEDCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMissionList = ::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionList { static constexpr ::std::uintptr_t rva = 0xF3CCCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionList"; using Fn = Fn_get_SubMissionList; };
    ::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* get_SubMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_SUBMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_SUBMISSIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMissionList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>*, const ::MethodInfo*);
    struct Hook_set_SubMissionList { static constexpr ::std::uintptr_t rva = 0xF3CCD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMissionList"; using Fn = Fn_set_SubMissionList; };
    ::System::Void set_SubMissionList(::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SET_SUBMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueNousSubMissionDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SET_SUBMISSIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMissionList = ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionList { static constexpr ::std::uintptr_t rva = 0xF3CCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionList"; using Fn = Fn_get_MainMissionList; };
    ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* get_MainMissionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_MAINMISSIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_MAINMISSIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMissionList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>*, const ::MethodInfo*);
    struct Hook_set_MainMissionList { static constexpr ::std::uintptr_t rva = 0xF3CCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMissionList"; using Fn = Fn_set_MainMissionList; };
    ::System::Void set_MainMissionList(::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SET_MAINMISSIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueNousMainMissionDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SET_MAINMISSIONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubMissionDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousSubMissionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionDict { static constexpr ::std::uintptr_t rva = 0xF3CCD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMissionDict"; using Fn = Fn_get_SubMissionDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousSubMissionDataItem*>* get_SubMissionDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_SUBMISSIONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousSubMissionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_SUBMISSIONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMissionDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousSubMissionDataItem*>*, const ::MethodInfo*);
    struct Hook_set_SubMissionDict { static constexpr ::std::uintptr_t rva = 0xF3CCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMissionDict"; using Fn = Fn_set_SubMissionDict; };
    ::System::Void set_SubMissionDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousSubMissionDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SET_SUBMISSIONDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousSubMissionDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SET_SUBMISSIONDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMissionDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousMainMissionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMissionDict { static constexpr ::std::uintptr_t rva = 0xF3CCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMissionDict"; using Fn = Fn_get_MainMissionDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousMainMissionDataItem*>* get_MainMissionDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_MAINMISSIONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousMainMissionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_MAINMISSIONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMissionDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousMainMissionDataItem*>*, const ::MethodInfo*);
    struct Hook_set_MainMissionDict { static constexpr ::std::uintptr_t rva = 0xF3CCD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMissionDict"; using Fn = Fn_set_MainMissionDict; };
    ::System::Void set_MainMissionDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousMainMissionDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SET_MAINMISSIONDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueNousMainMissionDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SET_MAINMISSIONDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockedSubStoryCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedSubStoryCount { static constexpr ::std::uintptr_t rva = 0xF3CCD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedSubStoryCount"; using Fn = Fn_get_UnlockedSubStoryCount; };
    ::System::UInt32 get_UnlockedSubStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_UNLOCKEDSUBSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_UNLOCKEDSUBSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockedSubStoryCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockedSubStoryCount { static constexpr ::std::uintptr_t rva = 0xF3CCD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedSubStoryCount"; using Fn = Fn_set_UnlockedSubStoryCount; };
    ::System::Void set_UnlockedSubStoryCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SET_UNLOCKEDSUBSTORYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SET_UNLOCKEDSUBSTORYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MetMainStoryCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MetMainStoryCount { static constexpr ::std::uintptr_t rva = 0xF3CCD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MetMainStoryCount"; using Fn = Fn_get_MetMainStoryCount; };
    ::System::UInt32 get_MetMainStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_METMAINSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_METMAINSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MetMainStoryCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MetMainStoryCount { static constexpr ::std::uintptr_t rva = 0xF3CCDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MetMainStoryCount"; using Fn = Fn_set_MetMainStoryCount; };
    ::System::Void set_MetMainStoryCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_SET_METMAINSTORYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_SET_METMAINSTORYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllFinishedStoryCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllFinishedStoryCount { static constexpr ::std::uintptr_t rva = 0xF3CCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllFinishedStoryCount"; using Fn = Fn_get_AllFinishedStoryCount; };
    ::System::UInt32 get_AllFinishedStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLFINISHEDSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLFINISHEDSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllSubStoryCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllSubStoryCount { static constexpr ::std::uintptr_t rva = 0xF3CCE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllSubStoryCount"; using Fn = Fn_get_AllSubStoryCount; };
    ::System::UInt32 get_AllSubStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLSUBSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLSUBSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllMainStoryCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMainStoryCount { static constexpr ::std::uintptr_t rva = 0xF3CCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMainStoryCount"; using Fn = Fn_get_AllMainStoryCount; };
    ::System::UInt32 get_AllMainStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLMAINSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLMAINSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllStoryCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllStoryCount { static constexpr ::std::uintptr_t rva = 0xF3CCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllStoryCount"; using Fn = Fn_get_AllStoryCount; };
    ::System::UInt32 get_AllStoryCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLSTORYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GET_ALLSTORYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGeneralMainMissions_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::RogueNousMainMissionDataItem*, const ::MethodInfo*);
    struct Hook_m_GetGeneralMainMissions_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xF3CCF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGeneralMainMissions>b__7_0"; using Fn = Fn_m_GetGeneralMainMissions_b_u_7_0; };
    ::System::Boolean m_GetGeneralMainMissions_b_u_7_0(::RPG::Client::RogueNousMainMissionDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSSTORYINFO_GETGENERALMAINMISSIONS_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RogueNousMainMissionDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSSTORYINFO_GETGENERALMAINMISSIONS_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousStoryInfo) == 0x48, "RogueNousStoryInfo size mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_SubMissionDict_k_u_BackingField) == 0x10, "RogueNousStoryInfo.m_SubMissionDict_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_MainMissionList_k_u_BackingField) == 0x18, "RogueNousStoryInfo.m_MainMissionList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_FirstLayerSubMissionIDs) == 0x20, "RogueNousStoryInfo.m_FirstLayerSubMissionIDs offset mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_SubMissionList_k_u_BackingField) == 0x28, "RogueNousStoryInfo.m_SubMissionList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_MainMissionDict_k_u_BackingField) == 0x30, "RogueNousStoryInfo.m_MainMissionDict_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_MetMainStoryCount_k_u_BackingField) == 0x38, "RogueNousStoryInfo.m_MetMainStoryCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_UnlockedSubStoryCount_k_u_BackingField) == 0x3C, "RogueNousStoryInfo.m_UnlockedSubStoryCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_StartStoryGroupID) == 0x40, "RogueNousStoryInfo.m_StartStoryGroupID offset mismatch");
static_assert(offsetof(RogueNousStoryInfo, m_EndStoryGroupID) == 0x44, "RogueNousStoryInfo.m_EndStoryGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
