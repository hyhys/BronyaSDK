#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDD96E70)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDD96DF0)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xDD96E80)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_PLAY_OFFSET UNITYSDK_OFFSET(0xDD96ED0)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_ONSCRSPBACK_OFFSET UNITYSDK_OFFSET(0xDD971D0)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYROW_OFFSET UNITYSDK_OFFSET(0xDD97410)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_BRANCHROW_OFFSET UNITYSDK_OFFSET(0xDD97170)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYID_OFFSET UNITYSDK_OFFSET(0xDD97470)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_BRANCHID_OFFSET UNITYSDK_OFFSET(0xDD974B0)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDD974F0)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYNAME_OFFSET UNITYSDK_OFFSET(0xDD97590)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_UNLOCKED_OFFSET UNITYSDK_OFFSET(0xDD97670)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_UNLOCKEDLAYER_OFFSET UNITYSDK_OFFSET(0xDD976C0)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_DIMENSIONREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xDD97760)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_DIMENSIONPOINT_OFFSET UNITYSDK_OFFSET(0xDD97800)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_HASBONUS_OFFSET UNITYSDK_OFFSET(0xDD978A0)
#define RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_AEONNAME_OFFSET UNITYSDK_OFFSET(0xDD97950)

namespace RPG::Client {
namespace offsets {
struct ChessRogueMainMissionReplayDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70113u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryID = 0x10u;
    static constexpr ::std::size_t kField_m_BranchID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD96E70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD96DF0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDD96E80u;
    static constexpr ::std::uintptr_t kRva_Play = 0xDD96ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnScRspBack = 0xDD971D0u;
    static constexpr ::std::uintptr_t kRva_get_u_StoryRow = 0xDD97410u;
    static constexpr ::std::uintptr_t kRva_get_u_BranchRow = 0xDD97170u;
    static constexpr ::std::uintptr_t kRva_get_StoryID = 0xDD97470u;
    static constexpr ::std::uintptr_t kRva_get_BranchID = 0xDD974B0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xDD974F0u;
    static constexpr ::std::uintptr_t kRva_get_StoryName = 0xDD97590u;
    static constexpr ::std::uintptr_t kRva_get_Unlocked = 0xDD97670u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedLayer = 0xDD976C0u;
    static constexpr ::std::uintptr_t kRva_get_DimensionRequirement = 0xDD97760u;
    static constexpr ::std::uintptr_t kRva_get_DimensionPoint = 0xDD97800u;
    static constexpr ::std::uintptr_t kRva_get_HasBonus = 0xDD978A0u;
    static constexpr ::std::uintptr_t kRva_get_AeonName = 0xDD97950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueMainMissionReplayDataItem_TypeDefinitionIndex = 70113u;
#pragma pack(push, 1)
class ChessRogueMainMissionReplayDataItem : public ::Il2CppObject {
public:
    ::System::UInt32 m_StoryID; // 0x10
    ::System::UInt32 m_BranchID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD96E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChessRogueMainMissionReplayDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD96DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChessRogueMainMissionReplayDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueMainMissionReplayDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDD96E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xDD96ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScRspBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnScRspBack { static constexpr ::std::uintptr_t rva = 0xDD971D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScRspBack"; using Fn = Fn_m_OnScRspBack; };
    ::System::Void m_OnScRspBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_ONSCRSPBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_ONSCRSPBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_StoryRow = ::RPG::GameCore::RogueDLCMainStoryRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StoryRow { static constexpr ::std::uintptr_t rva = 0xDD97410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__StoryRow"; using Fn = Fn_get_u_StoryRow; };
    ::RPG::GameCore::RogueDLCMainStoryRow* get_u_StoryRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDLCMainStoryRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_BranchRow = ::RPG::GameCore::RogueDLCMainStoryBranchRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BranchRow { static constexpr ::std::uintptr_t rva = 0xDD97170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BranchRow"; using Fn = Fn_get_u_BranchRow; };
    ::RPG::GameCore::RogueDLCMainStoryBranchRow* get_u_BranchRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_BRANCHROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueDLCMainStoryBranchRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_BRANCHROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryID { static constexpr ::std::uintptr_t rva = 0xDD97470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryID"; using Fn = Fn_get_StoryID; };
    ::System::UInt32 get_StoryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BranchID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BranchID { static constexpr ::std::uintptr_t rva = 0xDD974B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BranchID"; using Fn = Fn_get_BranchID; };
    ::System::UInt32 get_BranchID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_BRANCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_BRANCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xDD974F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryName { static constexpr ::std::uintptr_t rva = 0xDD97590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryName"; using Fn = Fn_get_StoryName; };
    ::RPG::Client::TextID get_StoryName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_STORYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Unlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlocked { static constexpr ::std::uintptr_t rva = 0xDD97670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlocked"; using Fn = Fn_get_Unlocked; };
    ::System::Boolean get_Unlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_UNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_UNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedLayer { static constexpr ::std::uintptr_t rva = 0xDD976C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedLayer"; using Fn = Fn_get_UnlockedLayer; };
    ::System::UInt32 get_UnlockedLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_UNLOCKEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_UNLOCKEDLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionRequirement = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionRequirement { static constexpr ::std::uintptr_t rva = 0xDD97760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionRequirement"; using Fn = Fn_get_DimensionRequirement; };
    ::System::UInt32 get_DimensionRequirement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_DIMENSIONREQUIREMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_DIMENSIONREQUIREMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DimensionPoint = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionPoint { static constexpr ::std::uintptr_t rva = 0xDD97800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionPoint"; using Fn = Fn_get_DimensionPoint; };
    ::System::UInt32 get_DimensionPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_DIMENSIONPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_DIMENSIONPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBonus { static constexpr ::std::uintptr_t rva = 0xDD978A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBonus"; using Fn = Fn_get_HasBonus; };
    ::System::Boolean get_HasBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_HASBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_HASBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AeonName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AeonName { static constexpr ::std::uintptr_t rva = 0xDD97950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AeonName"; using Fn = Fn_get_AeonName; };
    ::RPG::Client::TextID get_AeonName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_AEONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMAINMISSIONREPLAYDATAITEM_GET_AEONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueMainMissionReplayDataItem) == 0x18, "ChessRogueMainMissionReplayDataItem size mismatch");
static_assert(offsetof(ChessRogueMainMissionReplayDataItem, m_StoryID) == 0x10, "ChessRogueMainMissionReplayDataItem.m_StoryID offset mismatch");
static_assert(offsetof(ChessRogueMainMissionReplayDataItem, m_BranchID) == 0x14, "ChessRogueMainMissionReplayDataItem.m_BranchID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
