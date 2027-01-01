#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEREPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD93840)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD93BC0)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD93DE0)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDDA1110)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_GETSORTEDSUBSTORYREPLAYINFO_OFFSET UNITYSDK_OFFSET(0xDDA4210)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_GETMAINSTORYUNLOCKPROGRESS_OFFSET UNITYSDK_OFFSET(0xDDA4840)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_GETMAINSTORYUNLOCKEDNUM_OFFSET UNITYSDK_OFFSET(0xDDA49F0)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_GETUNLOCKEDPROGRESS_OFFSET UNITYSDK_OFFSET(0xDDA4B60)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_GETUNLOCKEDSUBSTORYNUM_OFFSET UNITYSDK_OFFSET(0xDDA4D10)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_SETSUBSTORYSEEN_OFFSET UNITYSDK_OFFSET(0xDDA4EA0)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNCSUBSTORY_OFFSET UNITYSDK_OFFSET(0xDDA3210)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_INITSUBSTORY_OFFSET UNITYSDK_OFFSET(0xDDA4F00)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNCMAINSTORY_OFFSET UNITYSDK_OFFSET(0xDDA3BB0)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_INITMAINSTORY_OFFSET UNITYSDK_OFFSET(0xDDA5450)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_SUBSTORYLIST_OFFSET UNITYSDK_OFFSET(0xDDA5760)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_SET_SUBSTORYLIST_OFFSET UNITYSDK_OFFSET(0xDDA5770)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_MAINSTORYLIST_OFFSET UNITYSDK_OFFSET(0xDDA5780)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_SET_MAINSTORYLIST_OFFSET UNITYSDK_OFFSET(0xDDA5790)
#define RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_SYNCNEWSUBSTORYIDS_OFFSET UNITYSDK_OFFSET(0xDDA57A0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueReplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70114u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubStoryList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SyncNewSubStoryIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MainStoryList_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD93840u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD93BC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD93DE0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDDA1110u;
    static constexpr ::std::uintptr_t kRva_GetSortedSubStoryReplayInfo = 0xDDA4210u;
    static constexpr ::std::uintptr_t kRva_GetMainStoryUnlockProgress = 0xDDA4840u;
    static constexpr ::std::uintptr_t kRva_GetMainStoryUnlockedNum = 0xDDA49F0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedProgress = 0xDDA4B60u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedSubStoryNum = 0xDDA4D10u;
    static constexpr ::std::uintptr_t kRva_SetSubStorySeen = 0xDDA4EA0u;
    static constexpr ::std::uintptr_t kRva_m_SyncSubStory = 0xDDA3210u;
    static constexpr ::std::uintptr_t kRva_m_InitSubStory = 0xDDA4F00u;
    static constexpr ::std::uintptr_t kRva_m_SyncMainStory = 0xDDA3BB0u;
    static constexpr ::std::uintptr_t kRva_m_InitMainStory = 0xDDA5450u;
    static constexpr ::std::uintptr_t kRva_get_SubStoryList = 0xDDA5760u;
    static constexpr ::std::uintptr_t kRva_set_SubStoryList = 0xDDA5770u;
    static constexpr ::std::uintptr_t kRva_get_MainStoryList = 0xDDA5780u;
    static constexpr ::std::uintptr_t kRva_set_MainStoryList = 0xDDA5790u;
    static constexpr ::std::uintptr_t kRva_get_SyncNewSubStoryIDs = 0xDDA57A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueReplayInfo_TypeDefinitionIndex = 70114u;
#pragma pack(push, 1)
class ChessRogueReplayInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChessRogueReplayInfo__u_u_c;
    ::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>* m_SubStoryList_k_u_BackingField; // 0x10
    ::Il2CppObject* m_SyncNewSubStoryIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ChessRogueMainMissionReplayDataItem*>* m_MainStoryList_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD93840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD93BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD93DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JILFBOOFKEO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDDA1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JILFBOOFKEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JILFBOOFKEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSortedSubStoryReplayInfo = ::Il2CppList<::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedSubStoryReplayInfo { static constexpr ::std::uintptr_t rva = 0xDDA4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedSubStoryReplayInfo"; using Fn = Fn_GetSortedSubStoryReplayInfo; };
    ::Il2CppList<::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>*>* GetSortedSubStoryReplayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_GETSORTEDSUBSTORYREPLAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_GETSORTEDSUBSTORYREPLAYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainStoryUnlockProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainStoryUnlockProgress { static constexpr ::std::uintptr_t rva = 0xDDA4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainStoryUnlockProgress"; using Fn = Fn_GetMainStoryUnlockProgress; };
    ::System::Single GetMainStoryUnlockProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_GETMAINSTORYUNLOCKPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_GETMAINSTORYUNLOCKPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainStoryUnlockedNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainStoryUnlockedNum { static constexpr ::std::uintptr_t rva = 0xDDA49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainStoryUnlockedNum"; using Fn = Fn_GetMainStoryUnlockedNum; };
    ::System::Int32 GetMainStoryUnlockedNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_GETMAINSTORYUNLOCKEDNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_GETMAINSTORYUNLOCKEDNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockedProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedProgress { static constexpr ::std::uintptr_t rva = 0xDDA4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedProgress"; using Fn = Fn_GetUnlockedProgress; };
    ::System::Single GetUnlockedProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_GETUNLOCKEDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_GETUNLOCKEDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockedSubStoryNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedSubStoryNum { static constexpr ::std::uintptr_t rva = 0xDDA4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedSubStoryNum"; using Fn = Fn_GetUnlockedSubStoryNum; };
    ::System::UInt32 GetUnlockedSubStoryNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_GETUNLOCKEDSUBSTORYNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_GETUNLOCKEDSUBSTORYNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSubStorySeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetSubStorySeen { static constexpr ::std::uintptr_t rva = 0xDDA4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubStorySeen"; using Fn = Fn_SetSubStorySeen; };
    ::System::Void SetSubStorySeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_SETSUBSTORYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_SETSUBSTORYSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSubStory = ::System::Void (*)(void*, ::JILFBOOFKEO*, const ::MethodInfo*);
    struct Hook_m_SyncSubStory { static constexpr ::std::uintptr_t rva = 0xDDA3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSubStory"; using Fn = Fn_m_SyncSubStory; };
    ::System::Void m_SyncSubStory(::JILFBOOFKEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNCSUBSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JILFBOOFKEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNCSUBSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSubStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSubStory { static constexpr ::std::uintptr_t rva = 0xDDA4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubStory"; using Fn = Fn_m_InitSubStory; };
    ::System::Void m_InitSubStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_INITSUBSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_INITSUBSTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncMainStory = ::System::Void (*)(void*, ::JILFBOOFKEO*, const ::MethodInfo*);
    struct Hook_m_SyncMainStory { static constexpr ::std::uintptr_t rva = 0xDDA3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMainStory"; using Fn = Fn_m_SyncMainStory; };
    ::System::Void m_SyncMainStory(::JILFBOOFKEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNCMAINSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JILFBOOFKEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_SYNCMAINSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitMainStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMainStory { static constexpr ::std::uintptr_t rva = 0xDDA5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMainStory"; using Fn = Fn_m_InitMainStory; };
    ::System::Void m_InitMainStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_INITMAINSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_INITMAINSTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubStoryList = ::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubStoryList { static constexpr ::std::uintptr_t rva = 0xDDA5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubStoryList"; using Fn = Fn_get_SubStoryList; };
    ::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>* get_SubStoryList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_SUBSTORYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_SUBSTORYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubStoryList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>*, const ::MethodInfo*);
    struct Hook_set_SubStoryList { static constexpr ::std::uintptr_t rva = 0xDDA5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubStoryList"; using Fn = Fn_set_SubStoryList; };
    ::System::Void set_SubStoryList(::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_SET_SUBSTORYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueSubMissionReplayDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_SET_SUBSTORYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainStoryList = ::Il2CppList<::RPG::Client::ChessRogueMainMissionReplayDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainStoryList { static constexpr ::std::uintptr_t rva = 0xDDA5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainStoryList"; using Fn = Fn_get_MainStoryList; };
    ::Il2CppList<::RPG::Client::ChessRogueMainMissionReplayDataItem*>* get_MainStoryList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_MAINSTORYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueMainMissionReplayDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_MAINSTORYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainStoryList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueMainMissionReplayDataItem*>*, const ::MethodInfo*);
    struct Hook_set_MainStoryList { static constexpr ::std::uintptr_t rva = 0xDDA5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainStoryList"; using Fn = Fn_set_MainStoryList; };
    ::System::Void set_MainStoryList(::Il2CppList<::RPG::Client::ChessRogueMainMissionReplayDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_SET_MAINSTORYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueMainMissionReplayDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_SET_MAINSTORYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SyncNewSubStoryIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncNewSubStoryIDs { static constexpr ::std::uintptr_t rva = 0xDDA57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SyncNewSubStoryIDs"; using Fn = Fn_get_SyncNewSubStoryIDs; };
    ::Il2CppObject* get_SyncNewSubStoryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_SYNCNEWSUBSTORYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEREPLAYINFO_GET_SYNCNEWSUBSTORYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueReplayInfo) == 0x28, "ChessRogueReplayInfo size mismatch");
static_assert(offsetof(ChessRogueReplayInfo, m_SubStoryList_k_u_BackingField) == 0x10, "ChessRogueReplayInfo.m_SubStoryList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueReplayInfo, m_SyncNewSubStoryIDs_k_u_BackingField) == 0x18, "ChessRogueReplayInfo.m_SyncNewSubStoryIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueReplayInfo, m_MainStoryList_k_u_BackingField) == 0x20, "ChessRogueReplayInfo.m_MainStoryList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
