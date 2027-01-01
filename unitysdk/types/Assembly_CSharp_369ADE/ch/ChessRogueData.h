#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRogueInfo.h"

#define RPG_CLIENT_CHESSROGUEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3FC30)
#define RPG_CLIENT_CHESSROGUEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDD3FFB0)
#define RPG_CLIENT_CHESSROGUEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD400E0)
#define RPG_CLIENT_CHESSROGUEDATA_GETROGUEAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xDD40240)
#define RPG_CLIENT_CHESSROGUEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xDD40290)
#define RPG_CLIENT_CHESSROGUEDATA_SYNCGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xDD404D0)
#define RPG_CLIENT_CHESSROGUEDATA_SYNCCHESSROGUEBOARDCURCELL_OFFSET UNITYSDK_OFFSET(0xDD405D0)
#define RPG_CLIENT_CHESSROGUEDATA_ADDROGUEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD40670)
#define RPG_CLIENT_CHESSROGUEDATA_UPDATEROGUEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD40850)
#define RPG_CLIENT_CHESSROGUEDATA_REMOVEROGUEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD40950)
#define RPG_CLIENT_CHESSROGUEDATA_GETCURCHESSROGUEBOARDDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD407E0)
#define RPG_CLIENT_CHESSROGUEDATA_ISINCHESSROGUESTARTROOM_OFFSET UNITYSDK_OFFSET(0xDD40A40)
#define RPG_CLIENT_CHESSROGUEDATA_GETNOUSVALUEINFO_OFFSET UNITYSDK_OFFSET(0xDD40AF0)
#define RPG_CLIENT_CHESSROGUEDATA_GETMONSTERELITEDROPID_OFFSET UNITYSDK_OFFSET(0xDD40E30)
#define RPG_CLIENT_CHESSROGUEDATA_GETROGUEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0xDD40FA0)
#define RPG_CLIENT_CHESSROGUEDATA_REFRESHAVATARINFO_OFFSET UNITYSDK_OFFSET(0xDD8FAD0)
#define RPG_CLIENT_CHESSROGUEDATA_REFRESHNOUSVALUEINFO_OFFSET UNITYSDK_OFFSET(0xDD8FC20)
#define RPG_CLIENT_CHESSROGUEDATA_REFRESHSTORYINFO_OFFSET UNITYSDK_OFFSET(0xDD8FCC0)
#define RPG_CLIENT_CHESSROGUEDATA_TRYREFRESHROGUEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD90280)
#define RPG_CLIENT_CHESSROGUEDATA_TRYREMOVEROGUEMODIFIER_OFFSET UNITYSDK_OFFSET(0xDD90530)
#define RPG_CLIENT_CHESSROGUEDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD90640)
#define RPG_CLIENT_CHESSROGUEDATA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD90650)

namespace RPG::Client {
namespace offsets {
struct ChessRogueData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70074u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoardInfo = 0x30u;
    static constexpr ::std::size_t kField_StoryInfo = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarCollectionBuilder = 0x40u;
    static constexpr ::std::size_t kField_m_NousValueInfo = 0x48u;
    static constexpr ::std::size_t kField_AeonInfo = 0x50u;
    static constexpr ::std::size_t kField_AreaInfo = 0x58u;
    static constexpr ::std::size_t kField_DiceInfo = 0x60u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3FC30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD3FFB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD400E0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_GetRogueAvatarCollection = 0xDD40240u;
    static constexpr int kSlot_GetRogueAvatarCollection = 11;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDD40290u;
    static constexpr ::std::uintptr_t kRva_SyncGamePlay = 0xDD404D0u;
    static constexpr ::std::uintptr_t kRva_SyncChessRogueBoardCurCell = 0xDD405D0u;
    static constexpr ::std::uintptr_t kRva_AddRogueModifier = 0xDD40670u;
    static constexpr ::std::uintptr_t kRva_UpdateRogueModifier = 0xDD40850u;
    static constexpr ::std::uintptr_t kRva_RemoveRogueModifier = 0xDD40950u;
    static constexpr ::std::uintptr_t kRva_GetCurChessRogueBoardDataItem = 0xDD407E0u;
    static constexpr ::std::uintptr_t kRva_IsInChessRogueStartRoom = 0xDD40A40u;
    static constexpr ::std::uintptr_t kRva_GetNousValueInfo = 0xDD40AF0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterEliteDropID = 0xDD40E30u;
    static constexpr int kSlot_GetMonsterEliteDropID = 12;
    static constexpr ::std::uintptr_t kRva_GetRogueDebugInfo = 0xDD40FA0u;
    static constexpr int kSlot_GetRogueDebugInfo = 13;
    static constexpr ::std::uintptr_t kRva_m_RefreshAvatarInfo = 0xDD8FAD0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNousValueInfo = 0xDD8FC20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStoryInfo = 0xDD8FCC0u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshRogueModifier = 0xDD90280u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveRogueModifier = 0xDD90530u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDD90640u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xDD90650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueData_TypeDefinitionIndex = 70074u;
#pragma pack(push, 1)
class ChessRogueData : public ::RPG::Client::BaseRogueInfo {
public:
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::ChessRogueData__u_u_c_u_DisplayClass19_0;
    ::RPG::Client::ChessRogueBoardInfo* BoardInfo; // 0x30
    ::RPG::Client::ChessRogueInGameStoryInfo* StoryInfo; // 0x38
    ::BBJBIFHOLGF* m_AvatarCollectionBuilder; // 0x40
    ::RPG::Client::RogueNousValueInfo* m_NousValueInfo; // 0x48
    ::RPG::Client::ChessRogueAeonInfo* AeonInfo; // 0x50
    ::RPG::Client::ChessRogueAreaInfo* AreaInfo; // 0x58
    ::RPG::Client::ChessRogueDiceInfo* DiceInfo; // 0x60
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD3FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD400E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetRogueAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAvatarCollection { static constexpr ::std::uintptr_t rva = 0xDD40240u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetRogueAvatarCollection"; using Fn = Fn_GetRogueAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetRogueAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_GETROGUEAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_GETROGUEAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* CallVirtual_GetRogueAvatarCollection() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::AvatarSystem::IAvatar*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDD40290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DJEKEGMEHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGamePlay = ::System::Void (*)(void*, ::HIMJKAMHLMJ*, const ::MethodInfo*);
    struct Hook_SyncGamePlay { static constexpr ::std::uintptr_t rva = 0xDD404D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGamePlay"; using Fn = Fn_SyncGamePlay; };
    ::System::Void SyncGamePlay(::HIMJKAMHLMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_SYNCGAMEPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIMJKAMHLMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_SYNCGAMEPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncChessRogueBoardCurCell = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncChessRogueBoardCurCell { static constexpr ::std::uintptr_t rva = 0xDD405D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChessRogueBoardCurCell"; using Fn = Fn_SyncChessRogueBoardCurCell; };
    ::System::Void SyncChessRogueBoardCurCell(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_SYNCCHESSROGUEBOARDCURCELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_SYNCCHESSROGUEBOARDCURCELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRogueModifier = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_AddRogueModifier { static constexpr ::std::uintptr_t rva = 0xDD40670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRogueModifier"; using Fn = Fn_AddRogueModifier; };
    ::System::Void AddRogueModifier(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_ADDROGUEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_ADDROGUEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRogueModifier = ::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_UpdateRogueModifier { static constexpr ::std::uintptr_t rva = 0xDD40850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRogueModifier"; using Fn = Fn_UpdateRogueModifier; };
    ::System::Void UpdateRogueModifier(::BMCNDLNONMO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_UPDATEROGUEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_UPDATEROGUEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveRogueModifier = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_RemoveRogueModifier { static constexpr ::std::uintptr_t rva = 0xDD40950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRogueModifier"; using Fn = Fn_RemoveRogueModifier; };
    ::System::Void RemoveRogueModifier(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_REMOVEROGUEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_REMOVEROGUEMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurChessRogueBoardDataItem = ::RPG::Client::ChessRogueBoardDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurChessRogueBoardDataItem { static constexpr ::std::uintptr_t rva = 0xDD407E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurChessRogueBoardDataItem"; using Fn = Fn_GetCurChessRogueBoardDataItem; };
    ::RPG::Client::ChessRogueBoardDataItem* GetCurChessRogueBoardDataItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_GETCURCHESSROGUEBOARDDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueBoardDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_GETCURCHESSROGUEBOARDDATAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInChessRogueStartRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInChessRogueStartRoom { static constexpr ::std::uintptr_t rva = 0xDD40A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInChessRogueStartRoom"; using Fn = Fn_IsInChessRogueStartRoom; };
    ::System::Boolean IsInChessRogueStartRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_ISINCHESSROGUESTARTROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_ISINCHESSROGUESTARTROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNousValueInfo = ::RPG::Client::RogueNousValueInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNousValueInfo { static constexpr ::std::uintptr_t rva = 0xDD40AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNousValueInfo"; using Fn = Fn_GetNousValueInfo; };
    ::RPG::Client::RogueNousValueInfo* GetNousValueInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_GETNOUSVALUEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueNousValueInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_GETNOUSVALUEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterEliteDropID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterEliteDropID { static constexpr ::std::uintptr_t rva = 0xDD40E30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetMonsterEliteDropID"; using Fn = Fn_GetMonsterEliteDropID; };
    ::System::UInt32 GetMonsterEliteDropID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_GETMONSTERELITEDROPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_GETMONSTERELITEDROPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetMonsterEliteDropID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetRogueDebugInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueDebugInfo { static constexpr ::std::uintptr_t rva = 0xDD40FA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetRogueDebugInfo"; using Fn = Fn_GetRogueDebugInfo; };
    ::System::String* GetRogueDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_GETROGUEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_GETROGUEDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRogueDebugInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_RefreshAvatarInfo = ::System::Void (*)(void*, ::KCHPLCFMGLF*, const ::MethodInfo*);
    struct Hook_m_RefreshAvatarInfo { static constexpr ::std::uintptr_t rva = 0xDD8FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAvatarInfo"; using Fn = Fn_m_RefreshAvatarInfo; };
    ::System::Void m_RefreshAvatarInfo(::KCHPLCFMGLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_REFRESHAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHPLCFMGLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_REFRESHAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshNousValueInfo = ::System::Void (*)(void*, ::EPDDOMFGIMK*, const ::MethodInfo*);
    struct Hook_m_RefreshNousValueInfo { static constexpr ::std::uintptr_t rva = 0xDD8FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNousValueInfo"; using Fn = Fn_m_RefreshNousValueInfo; };
    ::System::Void m_RefreshNousValueInfo(::EPDDOMFGIMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_REFRESHNOUSVALUEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPDDOMFGIMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_REFRESHNOUSVALUEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStoryInfo = ::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*);
    struct Hook_m_RefreshStoryInfo { static constexpr ::std::uintptr_t rva = 0xDD8FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStoryInfo"; using Fn = Fn_m_RefreshStoryInfo; };
    ::System::Void m_RefreshStoryInfo(::DJEKEGMEHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_REFRESHSTORYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJEKEGMEHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_REFRESHSTORYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRefreshRogueModifier = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, ::BMCNDLNONMO*, const ::MethodInfo*);
    struct Hook_m_TryRefreshRogueModifier { static constexpr ::std::uintptr_t rva = 0xDD90280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshRogueModifier"; using Fn = Fn_m_TryRefreshRogueModifier; };
    ::System::Void m_TryRefreshRogueModifier(::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* a1, ::BMCNDLNONMO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_TRYREFRESHROGUEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, ::BMCNDLNONMO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_TRYREFRESHROGUEMODIFIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryRemoveRogueModifier = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_TryRemoveRogueModifier { static constexpr ::std::uintptr_t rva = 0xDD90530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRemoveRogueModifier"; using Fn = Fn_m_TryRemoveRogueModifier; };
    ::System::Void m_TryRemoveRogueModifier(::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_TRYREMOVEROGUEMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChessRogueModifierDataItem*>*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_TRYREMOVEROGUEMODIFIER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD90640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD90650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDATA_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDATA_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueData) == 0x70, "ChessRogueData size mismatch");
static_assert(offsetof(ChessRogueData, BoardInfo) == 0x30, "ChessRogueData.BoardInfo offset mismatch");
static_assert(offsetof(ChessRogueData, StoryInfo) == 0x38, "ChessRogueData.StoryInfo offset mismatch");
static_assert(offsetof(ChessRogueData, m_AvatarCollectionBuilder) == 0x40, "ChessRogueData.m_AvatarCollectionBuilder offset mismatch");
static_assert(offsetof(ChessRogueData, m_NousValueInfo) == 0x48, "ChessRogueData.m_NousValueInfo offset mismatch");
static_assert(offsetof(ChessRogueData, AeonInfo) == 0x50, "ChessRogueData.AeonInfo offset mismatch");
static_assert(offsetof(ChessRogueData, AreaInfo) == 0x58, "ChessRogueData.AreaInfo offset mismatch");
static_assert(offsetof(ChessRogueData, DiceInfo) == 0x60, "ChessRogueData.DiceInfo offset mismatch");
static_assert(offsetof(ChessRogueData, m_IsFinished_k_u_BackingField) == 0x68, "ChessRogueData.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
