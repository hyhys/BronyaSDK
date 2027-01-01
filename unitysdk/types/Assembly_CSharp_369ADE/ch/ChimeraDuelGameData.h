#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelGameModeType.h"

#define RPG_CLIENT_CHIMERADUELGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBF680)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xDDBF1D0)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDBF1E0)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GET_TARGETWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDB70A0)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GET_MAXWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDB7170)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GET_MAXLIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDBF360)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0xDDBF4C0)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GET_GAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xDDBF560)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_SET_GAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xDDBF570)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GET_SHOULDEXITPUZZLEONEND_OFFSET UNITYSDK_OFFSET(0xDDBF580)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xDDBF620)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_INITGAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xDDBF690)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_TRYGETREQUIREDTEAMMEMBERMINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDBF810)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GETMAXWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDBF240)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_GETMAXLIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDBF3B0)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_ISNEWRARITYUNLOCKEDATROUND_OFFSET UNITYSDK_OFFSET(0xDDBF9A0)
#define RPG_CLIENT_CHIMERADUELGAMEDATA_ISNEWITEMSLOTUNLOCKEDATROUND_OFFSET UNITYSDK_OFFSET(0xDDBFD40)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65983u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameModeType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBF680u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDDBF1D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDBF1E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetWinCount = 0xDDB70A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxWinCount = 0xDDB7170u;
    static constexpr ::std::uintptr_t kRva_get_MaxLifeCount = 0xDDBF360u;
    static constexpr ::std::uintptr_t kRva_get_GameType = 0xDDBF4C0u;
    static constexpr ::std::uintptr_t kRva_get_GameModeType = 0xDDBF560u;
    static constexpr ::std::uintptr_t kRva_set_GameModeType = 0xDDBF570u;
    static constexpr ::std::uintptr_t kRva_get_ShouldExitPuzzleOnEnd = 0xDDBF580u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xDDBF620u;
    static constexpr ::std::uintptr_t kRva_m_InitGameModeType = 0xDDBF690u;
    static constexpr ::std::uintptr_t kRva_TryGetRequiredTeamMemberMinCount = 0xDDBF810u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxWinCount = 0xDDBF240u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxLifeCount = 0xDDBF3B0u;
    static constexpr ::std::uintptr_t kRva_IsNewRarityUnlockedAtRound = 0xDDBF9A0u;
    static constexpr ::std::uintptr_t kRva_IsNewItemSlotUnlockedAtRound = 0xDDBFD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameData_TypeDefinitionIndex = 65983u;
#pragma pack(push, 1)
class ChimeraDuelGameData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelGameModeType m_GameModeType_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDDBF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelGameRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDBF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelGameRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelGameRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetWinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetWinCount { static constexpr ::std::uintptr_t rva = 0xDDB70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetWinCount"; using Fn = Fn_get_TargetWinCount; };
    ::System::Int32 get_TargetWinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GET_TARGETWINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GET_TARGETWINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxWinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWinCount { static constexpr ::std::uintptr_t rva = 0xDDB7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWinCount"; using Fn = Fn_get_MaxWinCount; };
    ::System::Int32 get_MaxWinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GET_MAXWINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GET_MAXWINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLifeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLifeCount { static constexpr ::std::uintptr_t rva = 0xDDBF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLifeCount"; using Fn = Fn_get_MaxLifeCount; };
    ::System::Int32 get_MaxLifeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GET_MAXLIFECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GET_MAXLIFECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameType = ::RPG::GameCore::ChimeraDuelGameType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameType { static constexpr ::std::uintptr_t rva = 0xDDBF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameType"; using Fn = Fn_get_GameType; };
    ::RPG::GameCore::ChimeraDuelGameType get_GameType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GET_GAMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelGameType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GET_GAMETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameModeType = ::RPG::Client::ChimeraDuelGameModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameModeType { static constexpr ::std::uintptr_t rva = 0xDDBF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameModeType"; using Fn = Fn_get_GameModeType; };
    ::RPG::Client::ChimeraDuelGameModeType get_GameModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GET_GAMEMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GET_GAMEMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameModeType = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameModeType, const ::MethodInfo*);
    struct Hook_set_GameModeType { static constexpr ::std::uintptr_t rva = 0xDDBF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameModeType"; using Fn = Fn_set_GameModeType; };
    ::System::Void set_GameModeType(::RPG::Client::ChimeraDuelGameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_SET_GAMEMODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_SET_GAMEMODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldExitPuzzleOnEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldExitPuzzleOnEnd { static constexpr ::std::uintptr_t rva = 0xDDBF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldExitPuzzleOnEnd"; using Fn = Fn_get_ShouldExitPuzzleOnEnd; };
    ::System::Boolean get_ShouldExitPuzzleOnEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GET_SHOULDEXITPUZZLEONEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GET_SHOULDEXITPUZZLEONEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::ChimeraDuelGameData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xDDBF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::ChimeraDuelGameData* TryCreate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitGameModeType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGameModeType { static constexpr ::std::uintptr_t rva = 0xDDBF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGameModeType"; using Fn = Fn_m_InitGameModeType; };
    ::System::Void m_InitGameModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_INITGAMEMODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_INITGAMEMODETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetRequiredTeamMemberMinCount = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_TryGetRequiredTeamMemberMinCount { static constexpr ::std::uintptr_t rva = 0xDDBF810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRequiredTeamMemberMinCount"; using Fn = Fn_TryGetRequiredTeamMemberMinCount; };
    ::System::Boolean TryGetRequiredTeamMemberMinCount(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_TRYGETREQUIREDTEAMMEMBERMINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_TRYGETREQUIREDTEAMMEMBERMINCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetMaxWinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMaxWinCount { static constexpr ::std::uintptr_t rva = 0xDDBF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxWinCount"; using Fn = Fn_m_GetMaxWinCount; };
    ::System::Int32 m_GetMaxWinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GETMAXWINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GETMAXWINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMaxLifeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMaxLifeCount { static constexpr ::std::uintptr_t rva = 0xDDBF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxLifeCount"; using Fn = Fn_m_GetMaxLifeCount; };
    ::System::Int32 m_GetMaxLifeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_GETMAXLIFECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_GETMAXLIFECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewRarityUnlockedAtRound = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNewRarityUnlockedAtRound { static constexpr ::std::uintptr_t rva = 0xDDBF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewRarityUnlockedAtRound"; using Fn = Fn_IsNewRarityUnlockedAtRound; };
    ::System::Boolean IsNewRarityUnlockedAtRound(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_ISNEWRARITYUNLOCKEDATROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_ISNEWRARITYUNLOCKEDATROUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNewItemSlotUnlockedAtRound = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNewItemSlotUnlockedAtRound { static constexpr ::std::uintptr_t rva = 0xDDBFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewItemSlotUnlockedAtRound"; using Fn = Fn_IsNewItemSlotUnlockedAtRound; };
    ::System::Boolean IsNewItemSlotUnlockedAtRound(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMEDATA_ISNEWITEMSLOTUNLOCKEDATROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMEDATA_ISNEWITEMSLOTUNLOCKEDATROUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameData) == 0x18, "ChimeraDuelGameData size mismatch");
static_assert(offsetof(ChimeraDuelGameData, m_GameModeType_k_u_BackingField) == 0x10, "ChimeraDuelGameData.m_GameModeType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameData, m_ID_k_u_BackingField) == 0x14, "ChimeraDuelGameData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
