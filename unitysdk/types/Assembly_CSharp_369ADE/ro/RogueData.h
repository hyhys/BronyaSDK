#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRogueInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/no/NOGKOJCAFAE.h"

#define RPG_CLIENT_ROGUEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF366F80)
#define RPG_CLIENT_ROGUEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3672D0)
#define RPG_CLIENT_ROGUEDATA_GETROGUEAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF367360)
#define RPG_CLIENT_ROGUEDATA_SYNCROGUEDATA_OFFSET UNITYSDK_OFFSET(0xF3673B0)
#define RPG_CLIENT_ROGUEDATA_GETCURRENTEXPLORESITENAME_OFFSET UNITYSDK_OFFSET(0xF367B90)
#define RPG_CLIENT_ROGUEDATA_GETCURRENTROGUEROOMROW_OFFSET UNITYSDK_OFFSET(0xF367C20)
#define RPG_CLIENT_ROGUEDATA_GETFINISHEDAREACOUNT_OFFSET UNITYSDK_OFFSET(0xF367CB0)
#define RPG_CLIENT_ROGUEDATA_GETMONSTERELITEDROPID_OFFSET UNITYSDK_OFFSET(0xF367DE0)
#define RPG_CLIENT_ROGUEDATA_GETROGUEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xF367F00)
#define RPG_CLIENT_ROGUEDATA_GETSELECTEDROGUEAEONBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF368220)
#define RPG_CLIENT_ROGUEDATA_GETSELECTEDROGUEAEONID_OFFSET UNITYSDK_OFFSET(0xF368270)
#define RPG_CLIENT_ROGUEDATA_GETSELECTABLEAEONIDLIST_OFFSET UNITYSDK_OFFSET(0xF3682C0)
#define RPG_CLIENT_ROGUEDATA_GETUNLOCKAEONENHANCENUM_OFFSET UNITYSDK_OFFSET(0xF368310)
#define RPG_CLIENT_ROGUEDATA_GET_ROGUEROW_OFFSET UNITYSDK_OFFSET(0xF368360)
#define RPG_CLIENT_ROGUEDATA_GET_CURRENTSTATUS_OFFSET UNITYSDK_OFFSET(0xF3683E0)
#define RPG_CLIENT_ROGUEDATA_SET_CURRENTSTATUS_OFFSET UNITYSDK_OFFSET(0xF3683F0)
#define RPG_CLIENT_ROGUEDATA_GET_ISEXPLOREWIN_OFFSET UNITYSDK_OFFSET(0xF368400)
#define RPG_CLIENT_ROGUEDATA_SET_ISEXPLOREWIN_OFFSET UNITYSDK_OFFSET(0xF368410)
#define RPG_CLIENT_ROGUEDATA_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0xF368420)
#define RPG_CLIENT_ROGUEDATA_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0xF368430)
#define RPG_CLIENT_ROGUEDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF368440)
#define RPG_CLIENT_ROGUEDATA_SET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF368450)
#define RPG_CLIENT_ROGUEDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF368460)
#define RPG_CLIENT_ROGUEDATA_SET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF368470)
#define RPG_CLIENT_ROGUEDATA_GET_PROGRESSINFO_OFFSET UNITYSDK_OFFSET(0xF368480)
#define RPG_CLIENT_ROGUEDATA_SET_PROGRESSINFO_OFFSET UNITYSDK_OFFSET(0xF368490)
#define RPG_CLIENT_ROGUEDATA_GET_MAPDATA_OFFSET UNITYSDK_OFFSET(0xF3684A0)
#define RPG_CLIENT_ROGUEDATA_SET_MAPDATA_OFFSET UNITYSDK_OFFSET(0xF3684B0)
#define RPG_CLIENT_ROGUEDATA_GET_SELECTAEONINFO_OFFSET UNITYSDK_OFFSET(0xF3684C0)
#define RPG_CLIENT_ROGUEDATA_SET_SELECTAEONINFO_OFFSET UNITYSDK_OFFSET(0xF3684D0)

namespace RPG::Client {
namespace offsets {
struct RogueData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70613u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConsumeItemType = 0x30u;
    static constexpr ::std::size_t kField_m_ProgressInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RogueRow = 0x40u;
    static constexpr ::std::size_t kField_m_SelectAeonInfo_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MapData_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_AvatarCollectionBuilder = 0x58u;
    static constexpr ::std::size_t kField_m_SeasonID_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_CurrentStatus_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_EndTimeStamp_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsExploreWin_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_BeginTimeStamp_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF366F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3672D0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_GetRogueAvatarCollection = 0xF367360u;
    static constexpr int kSlot_GetRogueAvatarCollection = 11;
    static constexpr ::std::uintptr_t kRva_SyncRogueData = 0xF3673B0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentExploreSiteName = 0xF367B90u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRogueRoomRow = 0xF367C20u;
    static constexpr ::std::uintptr_t kRva_GetFinishedAreaCount = 0xF367CB0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterEliteDropID = 0xF367DE0u;
    static constexpr int kSlot_GetMonsterEliteDropID = 12;
    static constexpr ::std::uintptr_t kRva_GetRogueDebugInfo = 0xF367F00u;
    static constexpr int kSlot_GetRogueDebugInfo = 13;
    static constexpr ::std::uintptr_t kRva_GetSelectedRogueAeonBuffInfo = 0xF368220u;
    static constexpr ::std::uintptr_t kRva_GetSelectedRogueAeonID = 0xF368270u;
    static constexpr ::std::uintptr_t kRva_GetSelectableAeonIDList = 0xF3682C0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockAeonEnhanceNum = 0xF368310u;
    static constexpr ::std::uintptr_t kRva_get_RogueRow = 0xF368360u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStatus = 0xF3683E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStatus = 0xF3683F0u;
    static constexpr ::std::uintptr_t kRva_get_IsExploreWin = 0xF368400u;
    static constexpr ::std::uintptr_t kRva_set_IsExploreWin = 0xF368410u;
    static constexpr ::std::uintptr_t kRva_get_SeasonID = 0xF368420u;
    static constexpr ::std::uintptr_t kRva_set_SeasonID = 0xF368430u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xF368440u;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeStamp = 0xF368450u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xF368460u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeStamp = 0xF368470u;
    static constexpr ::std::uintptr_t kRva_get_ProgressInfo = 0xF368480u;
    static constexpr ::std::uintptr_t kRva_set_ProgressInfo = 0xF368490u;
    static constexpr ::std::uintptr_t kRva_get_MapData = 0xF3684A0u;
    static constexpr ::std::uintptr_t kRva_set_MapData = 0xF3684B0u;
    static constexpr ::std::uintptr_t kRva_get_SelectAeonInfo = 0xF3684C0u;
    static constexpr ::std::uintptr_t kRva_set_SelectAeonInfo = 0xF3684D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueData_TypeDefinitionIndex = 70613u;
#pragma pack(push, 1)
class RogueData : public ::RPG::Client::BaseRogueInfo {
public:
    ::Il2CppList<::System::UInt32>* UnlockConsumeItemType; // 0x30
    ::RPG::Client::RogueProgressInfo* m_ProgressInfo_k_u_BackingField; // 0x38
    ::RPG::GameCore::RogueManagerRow* m_RogueRow; // 0x40
    ::LGFMCMDIOLN* m_SelectAeonInfo_k_u_BackingField; // 0x48
    ::RPG::Client::RogueMapData* m_MapData_k_u_BackingField; // 0x50
    ::BBJBIFHOLGF* m_AvatarCollectionBuilder; // 0x58
    ::System::UInt32 m_SeasonID_k_u_BackingField; // 0x60
    ::NOGKOJCAFAE m_CurrentStatus_k_u_BackingField; // 0x64
    ::System::UInt32 m_EndTimeStamp_k_u_BackingField; // 0x68
    ::System::Boolean m_IsExploreWin_k_u_BackingField; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::UInt32 m_BeginTimeStamp_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF366F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3672D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetRogueAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAvatarCollection { static constexpr ::std::uintptr_t rva = 0xF367360u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetRogueAvatarCollection"; using Fn = Fn_GetRogueAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetRogueAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETROGUEAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETROGUEAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_GetRogueAvatarCollection() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SyncRogueData = ::System::Void (*)(void*, ::AGEHGBKOBEF*, const ::MethodInfo*);
    struct Hook_SyncRogueData { static constexpr ::std::uintptr_t rva = 0xF3673B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRogueData"; using Fn = Fn_SyncRogueData; };
    ::System::Void SyncRogueData(::AGEHGBKOBEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SYNCROGUEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGEHGBKOBEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SYNCROGUEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentExploreSiteName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentExploreSiteName { static constexpr ::std::uintptr_t rva = 0xF367B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentExploreSiteName"; using Fn = Fn_GetCurrentExploreSiteName; };
    ::RPG::Client::TextID GetCurrentExploreSiteName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETCURRENTEXPLORESITENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETCURRENTEXPLORESITENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentRogueRoomRow = ::RPG::GameCore::RogueRoomRow* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRogueRoomRow { static constexpr ::std::uintptr_t rva = 0xF367C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRogueRoomRow"; using Fn = Fn_GetCurrentRogueRoomRow; };
    ::RPG::GameCore::RogueRoomRow* GetCurrentRogueRoomRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETCURRENTROGUEROOMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueRoomRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETCURRENTROGUEROOMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishedAreaCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishedAreaCount { static constexpr ::std::uintptr_t rva = 0xF367CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishedAreaCount"; using Fn = Fn_GetFinishedAreaCount; };
    ::System::UInt32 GetFinishedAreaCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETFINISHEDAREACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETFINISHEDAREACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterEliteDropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterEliteDropID { static constexpr ::std::uintptr_t rva = 0xF367DE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetMonsterEliteDropID"; using Fn = Fn_GetMonsterEliteDropID; };
    ::System::UInt32 GetMonsterEliteDropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETMONSTERELITEDROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETMONSTERELITEDROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMonsterEliteDropID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetRogueDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDebugInfo { static constexpr ::std::uintptr_t rva = 0xF367F00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetRogueDebugInfo"; using Fn = Fn_GetRogueDebugInfo; };
    ::System::String* GetRogueDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETROGUEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETROGUEDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRogueDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetSelectedRogueAeonBuffInfo = ::RPG::Client::RogueAeonBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedRogueAeonBuffInfo { static constexpr ::std::uintptr_t rva = 0xF368220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedRogueAeonBuffInfo"; using Fn = Fn_GetSelectedRogueAeonBuffInfo; };
    ::RPG::Client::RogueAeonBuffInfo* GetSelectedRogueAeonBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETSELECTEDROGUEAEONBUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAeonBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETSELECTEDROGUEAEONBUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectedRogueAeonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedRogueAeonID { static constexpr ::std::uintptr_t rva = 0xF368270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedRogueAeonID"; using Fn = Fn_GetSelectedRogueAeonID; };
    ::System::UInt32 GetSelectedRogueAeonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETSELECTEDROGUEAEONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETSELECTEDROGUEAEONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectableAeonIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectableAeonIDList { static constexpr ::std::uintptr_t rva = 0xF3682C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectableAeonIDList"; using Fn = Fn_GetSelectableAeonIDList; };
    ::Il2CppList<::System::UInt32>* GetSelectableAeonIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETSELECTABLEAEONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETSELECTABLEAEONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockAeonEnhanceNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockAeonEnhanceNum { static constexpr ::std::uintptr_t rva = 0xF368310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockAeonEnhanceNum"; using Fn = Fn_GetUnlockAeonEnhanceNum; };
    ::System::UInt32 GetUnlockAeonEnhanceNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GETUNLOCKAEONENHANCENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GETUNLOCKAEONENHANCENUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueRow = ::RPG::GameCore::RogueManagerRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueRow { static constexpr ::std::uintptr_t rva = 0xF368360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueRow"; using Fn = Fn_get_RogueRow; };
    ::RPG::GameCore::RogueManagerRow* get_RogueRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_ROGUEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueManagerRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_ROGUEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStatus = ::NOGKOJCAFAE (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStatus { static constexpr ::std::uintptr_t rva = 0xF3683E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStatus"; using Fn = Fn_get_CurrentStatus; };
    ::NOGKOJCAFAE get_CurrentStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_CURRENTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NOGKOJCAFAE (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_CURRENTSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStatus = ::System::Void (*)(void*, ::NOGKOJCAFAE, const ::MethodInfo*);
    struct Hook_set_CurrentStatus { static constexpr ::std::uintptr_t rva = 0xF3683F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStatus"; using Fn = Fn_set_CurrentStatus; };
    ::System::Void set_CurrentStatus(::NOGKOJCAFAE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SET_CURRENTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOGKOJCAFAE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SET_CURRENTSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExploreWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExploreWin { static constexpr ::std::uintptr_t rva = 0xF368400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExploreWin"; using Fn = Fn_get_IsExploreWin; };
    ::System::Boolean get_IsExploreWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_ISEXPLOREWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_ISEXPLOREWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExploreWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExploreWin { static constexpr ::std::uintptr_t rva = 0xF368410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExploreWin"; using Fn = Fn_set_IsExploreWin; };
    ::System::Void set_IsExploreWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SET_ISEXPLOREWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SET_ISEXPLOREWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonID { static constexpr ::std::uintptr_t rva = 0xF368420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonID"; using Fn = Fn_get_SeasonID; };
    ::System::UInt32 get_SeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_SEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_SEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeasonID { static constexpr ::std::uintptr_t rva = 0xF368430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonID"; using Fn = Fn_set_SeasonID; };
    ::System::Void set_SeasonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SET_SEASONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SET_SEASONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF368440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::UInt32 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF368450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTimeStamp"; using Fn = Fn_set_BeginTimeStamp; };
    ::System::Void set_BeginTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SET_BEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SET_BEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xF368460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::UInt32 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xF368470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeStamp"; using Fn = Fn_set_EndTimeStamp; };
    ::System::Void set_EndTimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SET_ENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SET_ENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressInfo = ::RPG::Client::RogueProgressInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressInfo { static constexpr ::std::uintptr_t rva = 0xF368480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressInfo"; using Fn = Fn_get_ProgressInfo; };
    ::RPG::Client::RogueProgressInfo* get_ProgressInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_PROGRESSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueProgressInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_PROGRESSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressInfo = ::System::Void (*)(void*, ::RPG::Client::RogueProgressInfo*, const ::MethodInfo*);
    struct Hook_set_ProgressInfo { static constexpr ::std::uintptr_t rva = 0xF368490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressInfo"; using Fn = Fn_set_ProgressInfo; };
    ::System::Void set_ProgressInfo(::RPG::Client::RogueProgressInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SET_PROGRESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueProgressInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SET_PROGRESSINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapData = ::RPG::Client::RogueMapData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapData { static constexpr ::std::uintptr_t rva = 0xF3684A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapData"; using Fn = Fn_get_MapData; };
    ::RPG::Client::RogueMapData* get_MapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_MAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMapData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_MAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapData = ::System::Void (*)(void*, ::RPG::Client::RogueMapData*, const ::MethodInfo*);
    struct Hook_set_MapData { static constexpr ::std::uintptr_t rva = 0xF3684B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapData"; using Fn = Fn_set_MapData; };
    ::System::Void set_MapData(::RPG::Client::RogueMapData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SET_MAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMapData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SET_MAPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectAeonInfo = ::LGFMCMDIOLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectAeonInfo { static constexpr ::std::uintptr_t rva = 0xF3684C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectAeonInfo"; using Fn = Fn_get_SelectAeonInfo; };
    ::LGFMCMDIOLN* get_SelectAeonInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_GET_SELECTAEONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGFMCMDIOLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_GET_SELECTAEONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectAeonInfo = ::System::Void (*)(void*, ::LGFMCMDIOLN*, const ::MethodInfo*);
    struct Hook_set_SelectAeonInfo { static constexpr ::std::uintptr_t rva = 0xF3684D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectAeonInfo"; using Fn = Fn_set_SelectAeonInfo; };
    ::System::Void set_SelectAeonInfo(::LGFMCMDIOLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEDATA_SET_SELECTAEONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LGFMCMDIOLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEDATA_SET_SELECTAEONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueData) == 0x78, "RogueData size mismatch");
static_assert(offsetof(RogueData, UnlockConsumeItemType) == 0x30, "RogueData.UnlockConsumeItemType offset mismatch");
static_assert(offsetof(RogueData, m_ProgressInfo_k_u_BackingField) == 0x38, "RogueData.m_ProgressInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueData, m_RogueRow) == 0x40, "RogueData.m_RogueRow offset mismatch");
static_assert(offsetof(RogueData, m_SelectAeonInfo_k_u_BackingField) == 0x48, "RogueData.m_SelectAeonInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueData, m_MapData_k_u_BackingField) == 0x50, "RogueData.m_MapData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueData, m_AvatarCollectionBuilder) == 0x58, "RogueData.m_AvatarCollectionBuilder offset mismatch");
static_assert(offsetof(RogueData, m_SeasonID_k_u_BackingField) == 0x60, "RogueData.m_SeasonID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueData, m_CurrentStatus_k_u_BackingField) == 0x64, "RogueData.m_CurrentStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueData, m_EndTimeStamp_k_u_BackingField) == 0x68, "RogueData.m_EndTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueData, m_IsExploreWin_k_u_BackingField) == 0x6C, "RogueData.m_IsExploreWin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueData, m_BeginTimeStamp_k_u_BackingField) == 0x70, "RogueData.m_BeginTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
