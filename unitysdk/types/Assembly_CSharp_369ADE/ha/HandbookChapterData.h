#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_HANDBOOKCHAPTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6C2FC0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xE6C1E30)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_SORTID_OFFSET UNITYSDK_OFFSET(0xE6C1E40)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDBANNERPATH_OFFSET UNITYSDK_OFFSET(0xE6C1E50)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_WORLDBANNERPATH_OFFSET UNITYSDK_OFFSET(0xE6C1E60)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISOVERRIDINGFINISHSTATUS_OFFSET UNITYSDK_OFFSET(0xE6C1E70)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_ISOVERRIDINGFINISHSTATUS_OFFSET UNITYSDK_OFFSET(0xE6C1E80)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_OVERRIDEFINISHSTATUS_OFFSET UNITYSDK_OFFSET(0xE6C1E90)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_OVERRIDEFINISHSTATUS_OFFSET UNITYSDK_OFFSET(0xE6C1EA0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE6C1EB0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_CANEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xE6C1F70)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISEARLYUNLOCKDOING_OFFSET UNITYSDK_OFFSET(0xE6C2260)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISLATESTUPDATE_OFFSET UNITYSDK_OFFSET(0xE6C24B0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDNAME_OFFSET UNITYSDK_OFFSET(0xE6C27F0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDDESC_OFFSET UNITYSDK_OFFSET(0xE6C2910)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDICONBIG_OFFSET UNITYSDK_OFFSET(0xE6C29D0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDICONSMALL_OFFSET UNITYSDK_OFFSET(0xE6C2A70)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_TOTALMISSIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE6C2B10)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_FINISHEDMISSIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE6C2B60)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDEARLYUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xE6C2ED0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDEARLYUNLOCKDATA_OFFSET_2 UNITYSDK_OFFSET(0xE6C2190)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDDATAROW_OFFSET UNITYSDK_OFFSET(0xE6C28B0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_SETMAINPATHLIST_OFFSET UNITYSDK_OFFSET(0xE6C33B0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_ISPROCESSING_OFFSET UNITYSDK_OFFSET(0xE6C4020)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE6C4180)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_ISONGOING_OFFSET UNITYSDK_OFFSET(0xE6C4240)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GETINDEXSTRING_OFFSET UNITYSDK_OFFSET(0xE6C45C0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_PREPAREINDEXSTRING_OFFSET UNITYSDK_OFFSET(0xE6C3720)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_GETFINISHEDMISSIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE6C2BB0)
#define RPG_CLIENT_HANDBOOKCHAPTERDATA_ISLATESTUPDATE_OFFSET UNITYSDK_OFFSET(0xE6C2500)

namespace RPG::Client {
namespace offsets {
struct HandbookChapterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68730u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IndexStringDict = 0x10u;
    static constexpr ::std::size_t kField_m_IndexLiteralDict = 0x18u;
    static constexpr ::std::size_t kField_MainPathList = 0x20u;
    static constexpr ::std::size_t kField_m_WorldBannerPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_ChapterName = 0x30u;
    static constexpr ::std::size_t kField_m_IsOverridingFinishStatus_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OverrideFinishStatus_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_ChapterID = 0x44u;
    static constexpr ::std::size_t kField_m_SortID_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6C2FC0u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xE6C1E30u;
    static constexpr ::std::uintptr_t kRva_set_SortID = 0xE6C1E40u;
    static constexpr ::std::uintptr_t kRva_get_WorldBannerPath = 0xE6C1E50u;
    static constexpr ::std::uintptr_t kRva_set_WorldBannerPath = 0xE6C1E60u;
    static constexpr ::std::uintptr_t kRva_get_IsOverridingFinishStatus = 0xE6C1E70u;
    static constexpr ::std::uintptr_t kRva_set_IsOverridingFinishStatus = 0xE6C1E80u;
    static constexpr ::std::uintptr_t kRva_get_OverrideFinishStatus = 0xE6C1E90u;
    static constexpr ::std::uintptr_t kRva_set_OverrideFinishStatus = 0xE6C1EA0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE6C1EB0u;
    static constexpr ::std::uintptr_t kRva_get_CanEarlyAccess = 0xE6C1F70u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyUnlockDoing = 0xE6C2260u;
    static constexpr ::std::uintptr_t kRva_get_IsLatestUpdate = 0xE6C24B0u;
    static constexpr ::std::uintptr_t kRva_get_WorldName = 0xE6C27F0u;
    static constexpr ::std::uintptr_t kRva_get_WorldDesc = 0xE6C2910u;
    static constexpr ::std::uintptr_t kRva_get_WorldIconBig = 0xE6C29D0u;
    static constexpr ::std::uintptr_t kRva_get_WorldIconSmall = 0xE6C2A70u;
    static constexpr ::std::uintptr_t kRva_get_TotalMissionCount = 0xE6C2B10u;
    static constexpr ::std::uintptr_t kRva_get_FinishedMissionCount = 0xE6C2B60u;
    static constexpr ::std::uintptr_t kRva_get_WorldEarlyUnlockData = 0xE6C2ED0u;
    static constexpr ::std::uintptr_t kRva_get_u_WorldEarlyUnlockData = 0xE6C2190u;
    static constexpr ::std::uintptr_t kRva_get_u_WorldDataRow = 0xE6C28B0u;
    static constexpr ::std::uintptr_t kRva_SetMainPathList = 0xE6C33B0u;
    static constexpr ::std::uintptr_t kRva_IsProcessing = 0xE6C4020u;
    static constexpr ::std::uintptr_t kRva_IsFinished = 0xE6C4180u;
    static constexpr ::std::uintptr_t kRva_IsOnGoing = 0xE6C4240u;
    static constexpr ::std::uintptr_t kRva_GetIndexString = 0xE6C45C0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareIndexString = 0xE6C3720u;
    static constexpr ::std::uintptr_t kRva_m_GetFinishedMissionCount = 0xE6C2BB0u;
    static constexpr ::std::uintptr_t kRva_m_IsLatestUpdate = 0xE6C2500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandbookChapterData_TypeDefinitionIndex = 68730u;
#pragma pack(push, 1)
class HandbookChapterData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::HandbookChapterData__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_IndexStringDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TextID>* m_IndexLiteralDict; // 0x18
    ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>* MainPathList; // 0x20
    ::System::String* m_WorldBannerPath_k_u_BackingField; // 0x28
    ::RPG::Client::TextID ChapterName; // 0x30
    ::System::Boolean m_IsOverridingFinishStatus_k_u_BackingField; // 0x40
    ::System::Boolean m_OverrideFinishStatus_k_u_BackingField; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 ChapterID; // 0x44
    ::System::UInt32 m_SortID_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MainStoryActViewRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6C2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MainStoryActViewRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MainStoryActViewRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xE6C1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::UInt32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SortID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SortID { static constexpr ::std::uintptr_t rva = 0xE6C1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortID"; using Fn = Fn_set_SortID; };
    ::System::Void set_SortID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_SORTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_SORTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldBannerPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldBannerPath { static constexpr ::std::uintptr_t rva = 0xE6C1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldBannerPath"; using Fn = Fn_get_WorldBannerPath; };
    ::System::String* get_WorldBannerPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDBANNERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDBANNERPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldBannerPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_WorldBannerPath { static constexpr ::std::uintptr_t rva = 0xE6C1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldBannerPath"; using Fn = Fn_set_WorldBannerPath; };
    ::System::Void set_WorldBannerPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_WORLDBANNERPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_WORLDBANNERPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverridingFinishStatus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverridingFinishStatus { static constexpr ::std::uintptr_t rva = 0xE6C1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverridingFinishStatus"; using Fn = Fn_get_IsOverridingFinishStatus; };
    ::System::Boolean get_IsOverridingFinishStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISOVERRIDINGFINISHSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISOVERRIDINGFINISHSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOverridingFinishStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOverridingFinishStatus { static constexpr ::std::uintptr_t rva = 0xE6C1E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOverridingFinishStatus"; using Fn = Fn_set_IsOverridingFinishStatus; };
    ::System::Void set_IsOverridingFinishStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_ISOVERRIDINGFINISHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_ISOVERRIDINGFINISHSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideFinishStatus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideFinishStatus { static constexpr ::std::uintptr_t rva = 0xE6C1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideFinishStatus"; using Fn = Fn_get_OverrideFinishStatus; };
    ::System::Boolean get_OverrideFinishStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_OVERRIDEFINISHSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_OVERRIDEFINISHSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideFinishStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OverrideFinishStatus { static constexpr ::std::uintptr_t rva = 0xE6C1EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideFinishStatus"; using Fn = Fn_set_OverrideFinishStatus; };
    ::System::Void set_OverrideFinishStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_OVERRIDEFINISHSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_SET_OVERRIDEFINISHSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE6C1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanEarlyAccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanEarlyAccess { static constexpr ::std::uintptr_t rva = 0xE6C1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanEarlyAccess"; using Fn = Fn_get_CanEarlyAccess; };
    ::System::Boolean get_CanEarlyAccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_CANEARLYACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_CANEARLYACCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEarlyUnlockDoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyUnlockDoing { static constexpr ::std::uintptr_t rva = 0xE6C2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyUnlockDoing"; using Fn = Fn_get_IsEarlyUnlockDoing; };
    ::System::Boolean get_IsEarlyUnlockDoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISEARLYUNLOCKDOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISEARLYUNLOCKDOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLatestUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLatestUpdate { static constexpr ::std::uintptr_t rva = 0xE6C24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLatestUpdate"; using Fn = Fn_get_IsLatestUpdate; };
    ::System::Boolean get_IsLatestUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISLATESTUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_ISLATESTUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldName { static constexpr ::std::uintptr_t rva = 0xE6C27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldName"; using Fn = Fn_get_WorldName; };
    ::RPG::Client::TextID get_WorldName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldDesc { static constexpr ::std::uintptr_t rva = 0xE6C2910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldDesc"; using Fn = Fn_get_WorldDesc; };
    ::RPG::Client::TextID get_WorldDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldIconBig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldIconBig { static constexpr ::std::uintptr_t rva = 0xE6C29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldIconBig"; using Fn = Fn_get_WorldIconBig; };
    ::System::String* get_WorldIconBig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDICONBIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDICONBIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldIconSmall = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldIconSmall { static constexpr ::std::uintptr_t rva = 0xE6C2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldIconSmall"; using Fn = Fn_get_WorldIconSmall; };
    ::System::String* get_WorldIconSmall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDICONSMALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDICONSMALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalMissionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMissionCount { static constexpr ::std::uintptr_t rva = 0xE6C2B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMissionCount"; using Fn = Fn_get_TotalMissionCount; };
    ::System::UInt32 get_TotalMissionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_TOTALMISSIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_TOTALMISSIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedMissionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedMissionCount { static constexpr ::std::uintptr_t rva = 0xE6C2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedMissionCount"; using Fn = Fn_get_FinishedMissionCount; };
    ::System::UInt32 get_FinishedMissionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_FINISHEDMISSIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_FINISHEDMISSIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldEarlyUnlockData = ::RPG::Client::WorldEarlyUnlockData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldEarlyUnlockData { static constexpr ::std::uintptr_t rva = 0xE6C2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldEarlyUnlockData"; using Fn = Fn_get_WorldEarlyUnlockData; };
    ::RPG::Client::WorldEarlyUnlockData* get_WorldEarlyUnlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDEARLYUNLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WorldEarlyUnlockData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDEARLYUNLOCKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_WorldEarlyUnlockData = ::RPG::Client::WorldEarlyUnlockData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_WorldEarlyUnlockData { static constexpr ::std::uintptr_t rva = 0xE6C2190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__WorldEarlyUnlockData"; using Fn = Fn_get_u_WorldEarlyUnlockData; };
    ::RPG::Client::WorldEarlyUnlockData* get_u_WorldEarlyUnlockData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDEARLYUNLOCKDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WorldEarlyUnlockData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDEARLYUNLOCKDATA_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_WorldDataRow = ::RPG::GameCore::WorldDataConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_WorldDataRow { static constexpr ::std::uintptr_t rva = 0xE6C28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__WorldDataRow"; using Fn = Fn_get_u_WorldDataRow; };
    ::RPG::GameCore::WorldDataConfigRow* get_u_WorldDataRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDDATAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::WorldDataConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GET_WORLDDATAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMainPathList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>*, const ::MethodInfo*);
    struct Hook_SetMainPathList { static constexpr ::std::uintptr_t rva = 0xE6C33B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainPathList"; using Fn = Fn_SetMainPathList; };
    ::System::Void SetMainPathList(::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_SETMAINPATHLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MissionChronicleMainPathData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_SETMAINPATHLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsProcessing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsProcessing { static constexpr ::std::uintptr_t rva = 0xE6C4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsProcessing"; using Fn = Fn_IsProcessing; };
    ::System::Boolean IsProcessing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_ISPROCESSING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_ISPROCESSING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinished { static constexpr ::std::uintptr_t rva = 0xE6C4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinished"; using Fn = Fn_IsFinished; };
    ::System::Boolean IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOnGoing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOnGoing { static constexpr ::std::uintptr_t rva = 0xE6C4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnGoing"; using Fn = Fn_IsOnGoing; };
    ::System::Boolean IsOnGoing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_ISONGOING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_ISONGOING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIndexString = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIndexString { static constexpr ::std::uintptr_t rva = 0xE6C45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexString"; using Fn = Fn_GetIndexString; };
    ::System::String* GetIndexString(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GETINDEXSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GETINDEXSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareIndexString = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareIndexString { static constexpr ::std::uintptr_t rva = 0xE6C3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareIndexString"; using Fn = Fn_m_PrepareIndexString; };
    ::System::Void m_PrepareIndexString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_PREPAREINDEXSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_PREPAREINDEXSTRING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFinishedMissionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFinishedMissionCount { static constexpr ::std::uintptr_t rva = 0xE6C2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFinishedMissionCount"; using Fn = Fn_m_GetFinishedMissionCount; };
    ::System::UInt32 m_GetFinishedMissionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_GETFINISHEDMISSIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_GETFINISHEDMISSIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsLatestUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsLatestUpdate { static constexpr ::std::uintptr_t rva = 0xE6C2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLatestUpdate"; using Fn = Fn_m_IsLatestUpdate; };
    ::System::Boolean m_IsLatestUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HANDBOOKCHAPTERDATA_ISLATESTUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HANDBOOKCHAPTERDATA_ISLATESTUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandbookChapterData) == 0x50, "HandbookChapterData size mismatch");
static_assert(offsetof(HandbookChapterData, m_IndexStringDict) == 0x10, "HandbookChapterData.m_IndexStringDict offset mismatch");
static_assert(offsetof(HandbookChapterData, m_IndexLiteralDict) == 0x18, "HandbookChapterData.m_IndexLiteralDict offset mismatch");
static_assert(offsetof(HandbookChapterData, MainPathList) == 0x20, "HandbookChapterData.MainPathList offset mismatch");
static_assert(offsetof(HandbookChapterData, m_WorldBannerPath_k_u_BackingField) == 0x28, "HandbookChapterData.m_WorldBannerPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookChapterData, ChapterName) == 0x30, "HandbookChapterData.ChapterName offset mismatch");
static_assert(offsetof(HandbookChapterData, m_IsOverridingFinishStatus_k_u_BackingField) == 0x40, "HandbookChapterData.m_IsOverridingFinishStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookChapterData, m_OverrideFinishStatus_k_u_BackingField) == 0x41, "HandbookChapterData.m_OverrideFinishStatus_k_u_BackingField offset mismatch");
static_assert(offsetof(HandbookChapterData, ChapterID) == 0x44, "HandbookChapterData.ChapterID offset mismatch");
static_assert(offsetof(HandbookChapterData, m_SortID_k_u_BackingField) == 0x48, "HandbookChapterData.m_SortID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
