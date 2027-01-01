#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDDA6980)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDDA53C0)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xDDA52E0)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_PLAY_OFFSET UNITYSDK_OFFSET(0xDDA6990)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xDDA5370)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDDA5290)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_SHOWGROUP_OFFSET UNITYSDK_OFFSET(0xDDA47F0)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xDDA6B00)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_OPTIONJSONPATH_OFFSET UNITYSDK_OFFSET(0xDDA6B60)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_STORYNAME_OFFSET UNITYSDK_OFFSET(0xDDA6BC0)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xDDA6C40)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDDA6CC0)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDA6D20)
#define RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_SET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDA6D30)

namespace RPG::Client {
namespace offsets {
struct ChessRogueSubMissionReplayDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70116u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GroupRow = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_Unlocked_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDA6980u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDA53C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDDA52E0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xDDA6990u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDDA5370u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDDA5290u;
    static constexpr ::std::uintptr_t kRva_get_ShowGroup = 0xDDA47F0u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xDDA6B00u;
    static constexpr ::std::uintptr_t kRva_get_OptionJsonPath = 0xDDA6B60u;
    static constexpr ::std::uintptr_t kRva_get_StoryName = 0xDDA6BC0u;
    static constexpr ::std::uintptr_t kRva_get_GroupName = 0xDDA6C40u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xDDA6CC0u;
    static constexpr ::std::uintptr_t kRva_get_Unlocked = 0xDDA6D20u;
    static constexpr ::std::uintptr_t kRva_set_Unlocked = 0xDDA6D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueSubMissionReplayDataItem_TypeDefinitionIndex = 70116u;
#pragma pack(push, 1)
class ChessRogueSubMissionReplayDataItem : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueDLCSubStoryGroupRow* m_GroupRow; // 0x10
    ::RPG::GameCore::RogueDLCSubStoryRow* m_Row; // 0x18
    ::System::Boolean m_Unlocked_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDA6980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChessRogueSubMissionReplayDataItem* (*)(::RPG::GameCore::RogueDLCSubStoryGroupRow*, ::RPG::GameCore::RogueDLCSubStoryRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDA53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChessRogueSubMissionReplayDataItem* Create(::RPG::GameCore::RogueDLCSubStoryGroupRow* a1, ::RPG::GameCore::RogueDLCSubStoryRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueSubMissionReplayDataItem* (*)(::RPG::GameCore::RogueDLCSubStoryGroupRow*, ::RPG::GameCore::RogueDLCSubStoryRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::EPHFHKDJKMD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDDA52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::EPHFHKDJKMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPHFHKDJKMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xDDA6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDDA5370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDDA5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowGroup = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowGroup { static constexpr ::std::uintptr_t rva = 0xDDA47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowGroup"; using Fn = Fn_get_ShowGroup; };
    ::System::UInt32 get_ShowGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_SHOWGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_SHOWGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xDDA6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OptionJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionJsonPath { static constexpr ::std::uintptr_t rva = 0xDDA6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionJsonPath"; using Fn = Fn_get_OptionJsonPath; };
    ::System::String* get_OptionJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_OPTIONJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_OPTIONJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryName { static constexpr ::std::uintptr_t rva = 0xDDA6BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryName"; using Fn = Fn_get_StoryName; };
    ::RPG::Client::TextID get_StoryName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_STORYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_STORYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupName { static constexpr ::std::uintptr_t rva = 0xDDA6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupName"; using Fn = Fn_get_GroupName; };
    ::RPG::Client::TextID get_GroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_GROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_GROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xDDA6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Unlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlocked { static constexpr ::std::uintptr_t rva = 0xDDA6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlocked"; using Fn = Fn_get_Unlocked; };
    ::System::Boolean get_Unlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_UNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_GET_UNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Unlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Unlocked { static constexpr ::std::uintptr_t rva = 0xDDA6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Unlocked"; using Fn = Fn_set_Unlocked; };
    ::System::Void set_Unlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_SET_UNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUESUBMISSIONREPLAYDATAITEM_SET_UNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueSubMissionReplayDataItem) == 0x28, "ChessRogueSubMissionReplayDataItem size mismatch");
static_assert(offsetof(ChessRogueSubMissionReplayDataItem, m_GroupRow) == 0x10, "ChessRogueSubMissionReplayDataItem.m_GroupRow offset mismatch");
static_assert(offsetof(ChessRogueSubMissionReplayDataItem, m_Row) == 0x18, "ChessRogueSubMissionReplayDataItem.m_Row offset mismatch");
static_assert(offsetof(ChessRogueSubMissionReplayDataItem, m_Unlocked_k_u_BackingField) == 0x20, "ChessRogueSubMissionReplayDataItem.m_Unlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
