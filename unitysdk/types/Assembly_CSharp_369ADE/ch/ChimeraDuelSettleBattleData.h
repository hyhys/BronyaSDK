#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelGameModeType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelSettleBattleResult.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDDD610)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDDE0A80)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_WINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0920)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_WINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0930)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_WINCOUNTGOAL_OFFSET UNITYSDK_OFFSET(0xDDE0940)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_WINCOUNTGOAL_OFFSET UNITYSDK_OFFSET(0xDDE0950)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MAXWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0960)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MAXWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0970)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_LIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0980)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_LIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0990)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MAXLIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDE09A0)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MAXLIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDE09B0)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xDDE09C0)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_RESULT_OFFSET UNITYSDK_OFFSET(0xDDE09D0)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_ROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xDDE09E0)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_ROUNDINDEX_OFFSET UNITYSDK_OFFSET(0xDDE09F0)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_GAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xDDE0A00)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_GAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xDDE0A10)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDE0A20)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDE0A30)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDDE0A40)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_EMOJIPATH_OFFSET UNITYSDK_OFFSET(0xDDE0A50)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_TALKCONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xDDE0A60)
#define RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_TALKCONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xDDE0A70)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelSettleBattleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65948u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmojiPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_WinCountGoal_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RoundIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Result_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LifeCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_MasterID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TalkContentTextID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MaxWinCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MaxLifeCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_WinCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_GameModeType_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDDD610u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDDE0A80u;
    static constexpr ::std::uintptr_t kRva_get_WinCount = 0xDDE0920u;
    static constexpr ::std::uintptr_t kRva_set_WinCount = 0xDDE0930u;
    static constexpr ::std::uintptr_t kRva_get_WinCountGoal = 0xDDE0940u;
    static constexpr ::std::uintptr_t kRva_set_WinCountGoal = 0xDDE0950u;
    static constexpr ::std::uintptr_t kRva_get_MaxWinCount = 0xDDE0960u;
    static constexpr ::std::uintptr_t kRva_set_MaxWinCount = 0xDDE0970u;
    static constexpr ::std::uintptr_t kRva_get_LifeCount = 0xDDE0980u;
    static constexpr ::std::uintptr_t kRva_set_LifeCount = 0xDDE0990u;
    static constexpr ::std::uintptr_t kRva_get_MaxLifeCount = 0xDDE09A0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLifeCount = 0xDDE09B0u;
    static constexpr ::std::uintptr_t kRva_get_Result = 0xDDE09C0u;
    static constexpr ::std::uintptr_t kRva_set_Result = 0xDDE09D0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIndex = 0xDDE09E0u;
    static constexpr ::std::uintptr_t kRva_set_RoundIndex = 0xDDE09F0u;
    static constexpr ::std::uintptr_t kRva_get_GameModeType = 0xDDE0A00u;
    static constexpr ::std::uintptr_t kRva_set_GameModeType = 0xDDE0A10u;
    static constexpr ::std::uintptr_t kRva_get_MasterID = 0xDDE0A20u;
    static constexpr ::std::uintptr_t kRva_set_MasterID = 0xDDE0A30u;
    static constexpr ::std::uintptr_t kRva_get_EmojiPath = 0xDDE0A40u;
    static constexpr ::std::uintptr_t kRva_set_EmojiPath = 0xDDE0A50u;
    static constexpr ::std::uintptr_t kRva_get_TalkContentTextID = 0xDDE0A60u;
    static constexpr ::std::uintptr_t kRva_set_TalkContentTextID = 0xDDE0A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelSettleBattleData_TypeDefinitionIndex = 65948u;
#pragma pack(push, 1)
class ChimeraDuelSettleBattleData : public ::Il2CppObject {
public:
    ::System::String* m_EmojiPath_k_u_BackingField; // 0x10
    ::System::Int32 m_WinCountGoal_k_u_BackingField; // 0x18
    ::System::Int32 m_RoundIndex_k_u_BackingField; // 0x1C
    ::RPG::Client::ChimeraDuelSettleBattleResult m_Result_k_u_BackingField; // 0x20
    ::System::Int32 m_LifeCount_k_u_BackingField; // 0x24
    ::System::UInt32 m_MasterID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_TalkContentTextID_k_u_BackingField; // 0x30
    ::System::Int32 m_MaxWinCount_k_u_BackingField; // 0x40
    ::System::Int32 m_MaxLifeCount_k_u_BackingField; // 0x44
    ::System::Int32 m_WinCount_k_u_BackingField; // 0x48
    ::RPG::Client::ChimeraDuelGameModeType m_GameModeType_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EKICGMEHNGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDDD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EKICGMEHNGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKICGMEHNGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDDE0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinCount { static constexpr ::std::uintptr_t rva = 0xDDE0920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinCount"; using Fn = Fn_get_WinCount; };
    ::System::Int32 get_WinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_WINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_WINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WinCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WinCount { static constexpr ::std::uintptr_t rva = 0xDDE0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WinCount"; using Fn = Fn_set_WinCount; };
    ::System::Void set_WinCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_WINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_WINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WinCountGoal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinCountGoal { static constexpr ::std::uintptr_t rva = 0xDDE0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinCountGoal"; using Fn = Fn_get_WinCountGoal; };
    ::System::Int32 get_WinCountGoal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_WINCOUNTGOAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_WINCOUNTGOAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WinCountGoal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WinCountGoal { static constexpr ::std::uintptr_t rva = 0xDDE0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WinCountGoal"; using Fn = Fn_set_WinCountGoal; };
    ::System::Void set_WinCountGoal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_WINCOUNTGOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_WINCOUNTGOAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxWinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWinCount { static constexpr ::std::uintptr_t rva = 0xDDE0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWinCount"; using Fn = Fn_get_MaxWinCount; };
    ::System::Int32 get_MaxWinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MAXWINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MAXWINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxWinCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxWinCount { static constexpr ::std::uintptr_t rva = 0xDDE0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxWinCount"; using Fn = Fn_set_MaxWinCount; };
    ::System::Void set_MaxWinCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MAXWINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MAXWINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeCount { static constexpr ::std::uintptr_t rva = 0xDDE0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeCount"; using Fn = Fn_get_LifeCount; };
    ::System::Int32 get_LifeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_LIFECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_LIFECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LifeCount { static constexpr ::std::uintptr_t rva = 0xDDE0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeCount"; using Fn = Fn_set_LifeCount; };
    ::System::Void set_LifeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_LIFECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_LIFECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLifeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLifeCount { static constexpr ::std::uintptr_t rva = 0xDDE09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLifeCount"; using Fn = Fn_get_MaxLifeCount; };
    ::System::Int32 get_MaxLifeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MAXLIFECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MAXLIFECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLifeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxLifeCount { static constexpr ::std::uintptr_t rva = 0xDDE09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLifeCount"; using Fn = Fn_set_MaxLifeCount; };
    ::System::Void set_MaxLifeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MAXLIFECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MAXLIFECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Result = ::RPG::Client::ChimeraDuelSettleBattleResult (*)(void*, const ::MethodInfo*);
    struct Hook_get_Result { static constexpr ::std::uintptr_t rva = 0xDDE09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Result"; using Fn = Fn_get_Result; };
    ::RPG::Client::ChimeraDuelSettleBattleResult get_Result(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_RESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelSettleBattleResult (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_RESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Result = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelSettleBattleResult, const ::MethodInfo*);
    struct Hook_set_Result { static constexpr ::std::uintptr_t rva = 0xDDE09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Result"; using Fn = Fn_set_Result; };
    ::System::Void set_Result(::RPG::Client::ChimeraDuelSettleBattleResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_RESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelSettleBattleResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_RESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIndex { static constexpr ::std::uintptr_t rva = 0xDDE09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIndex"; using Fn = Fn_get_RoundIndex; };
    ::System::Int32 get_RoundIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_ROUNDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_ROUNDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RoundIndex { static constexpr ::std::uintptr_t rva = 0xDDE09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundIndex"; using Fn = Fn_set_RoundIndex; };
    ::System::Void set_RoundIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_ROUNDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_ROUNDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameModeType = ::RPG::Client::ChimeraDuelGameModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameModeType { static constexpr ::std::uintptr_t rva = 0xDDE0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameModeType"; using Fn = Fn_get_GameModeType; };
    ::RPG::Client::ChimeraDuelGameModeType get_GameModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_GAMEMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_GAMEMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameModeType = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameModeType, const ::MethodInfo*);
    struct Hook_set_GameModeType { static constexpr ::std::uintptr_t rva = 0xDDE0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameModeType"; using Fn = Fn_set_GameModeType; };
    ::System::Void set_GameModeType(::RPG::Client::ChimeraDuelGameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_GAMEMODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_GAMEMODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterID { static constexpr ::std::uintptr_t rva = 0xDDE0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterID"; using Fn = Fn_get_MasterID; };
    ::System::UInt32 get_MasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_MASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MasterID { static constexpr ::std::uintptr_t rva = 0xDDE0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterID"; using Fn = Fn_set_MasterID; };
    ::System::Void set_MasterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_MASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiPath { static constexpr ::std::uintptr_t rva = 0xDDE0A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiPath"; using Fn = Fn_get_EmojiPath; };
    ::System::String* get_EmojiPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_EMOJIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_EMOJIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmojiPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EmojiPath { static constexpr ::std::uintptr_t rva = 0xDDE0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmojiPath"; using Fn = Fn_set_EmojiPath; };
    ::System::Void set_EmojiPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_EMOJIPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_EMOJIPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkContentTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkContentTextID { static constexpr ::std::uintptr_t rva = 0xDDE0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkContentTextID"; using Fn = Fn_get_TalkContentTextID; };
    ::RPG::Client::TextID get_TalkContentTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_TALKCONTENTTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_GET_TALKCONTENTTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkContentTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TalkContentTextID { static constexpr ::std::uintptr_t rva = 0xDDE0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkContentTextID"; using Fn = Fn_set_TalkContentTextID; };
    ::System::Void set_TalkContentTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_TALKCONTENTTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEBATTLEDATA_SET_TALKCONTENTTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelSettleBattleData) == 0x50, "ChimeraDuelSettleBattleData size mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_EmojiPath_k_u_BackingField) == 0x10, "ChimeraDuelSettleBattleData.m_EmojiPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_WinCountGoal_k_u_BackingField) == 0x18, "ChimeraDuelSettleBattleData.m_WinCountGoal_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_RoundIndex_k_u_BackingField) == 0x1C, "ChimeraDuelSettleBattleData.m_RoundIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_Result_k_u_BackingField) == 0x20, "ChimeraDuelSettleBattleData.m_Result_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_LifeCount_k_u_BackingField) == 0x24, "ChimeraDuelSettleBattleData.m_LifeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_MasterID_k_u_BackingField) == 0x28, "ChimeraDuelSettleBattleData.m_MasterID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_TalkContentTextID_k_u_BackingField) == 0x30, "ChimeraDuelSettleBattleData.m_TalkContentTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_MaxWinCount_k_u_BackingField) == 0x40, "ChimeraDuelSettleBattleData.m_MaxWinCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_MaxLifeCount_k_u_BackingField) == 0x44, "ChimeraDuelSettleBattleData.m_MaxLifeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_WinCount_k_u_BackingField) == 0x48, "ChimeraDuelSettleBattleData.m_WinCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleBattleData, m_GameModeType_k_u_BackingField) == 0x4C, "ChimeraDuelSettleBattleData.m_GameModeType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
