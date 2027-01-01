#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MatchThreeOpponentType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9B9F50)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEAIOPPONENT_OFFSET UNITYSDK_OFFSET(0xE9B2930)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATELOBBYMEMBEROPPONENTDATA_OFFSET UNITYSDK_OFFSET(0xE9A7700)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEPVESELFPLAYEROPPONENT_OFFSET UNITYSDK_OFFSET(0xE9A9EA0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONEOPPONENT_OFFSET UNITYSDK_OFFSET(0xE9A63B0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONESELFOPPONENT_OFFSET UNITYSDK_OFFSET(0xE9A67E0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONEAIOPPONENT_OFFSET UNITYSDK_OFFSET(0xE9A6C30)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SYNCBYLOBBYMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xE9B4230)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GETEXTRAINFOCOMMONDATA_OFFSET UNITYSDK_OFFSET(0xE9BA220)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GETPVEHEADICON_OFFSET UNITYSDK_OFFSET(0xE9BA080)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE9BA3D0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xE9BA3E0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_OPPONENTID_OFFSET UNITYSDK_OFFSET(0xE9BA3F0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_OPPONENTID_OFFSET UNITYSDK_OFFSET(0xE9BA400)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_BIRD_OFFSET UNITYSDK_OFFSET(0xE9BA410)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_BIRD_OFFSET UNITYSDK_OFFSET(0xE9BA420)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE9BA430)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xE9B0E90)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_HEADICON_OFFSET UNITYSDK_OFFSET(0xE9BA4C0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_HEADICON_OFFSET UNITYSDK_OFFSET(0xE9BA4D0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_HEADIMAGE_OFFSET UNITYSDK_OFFSET(0xE9BA4E0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE9BA580)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE9BA590)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_OPPONENTROW_OFFSET UNITYSDK_OFFSET(0xE9B9F90)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_LOBBYMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xE9BA5A0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_LOBBYMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xE9BA5B0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISAI_OFFSET UNITYSDK_OFFSET(0xE9BA5C0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0xE9BA610)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISPSN_OFFSET UNITYSDK_OFFSET(0xE9BA660)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_PLATFORMID_OFFSET UNITYSDK_OFFSET(0xE9BA6F0)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE9BA760)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xE9BA770)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ROBOTSTRENGTH_OFFSET UNITYSDK_OFFSET(0xE9BA780)
#define RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_ROBOTSTRENGTH_OFFSET UNITYSDK_OFFSET(0xE9BA790)

namespace RPG::Client {
namespace offsets {
struct MatchThreeOpponentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69098u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x10u;
    static constexpr ::std::size_t kField_m_HeadIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Bird_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LobbyMemberData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PropDatas = 0x30u;
    static constexpr ::std::size_t kField_m_NameTextID = 0x38u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_RobotStrength_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_OpponentID_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9B9F50u;
    static constexpr ::std::uintptr_t kRva_CreateAIOpponent = 0xE9B2930u;
    static constexpr ::std::uintptr_t kRva_CreateLobbyMemberOpponentData = 0xE9A7700u;
    static constexpr ::std::uintptr_t kRva_CreatePVESelfPlayerOpponent = 0xE9A9EA0u;
    static constexpr ::std::uintptr_t kRva_CreateOneOnOneOpponent = 0xE9A63B0u;
    static constexpr ::std::uintptr_t kRva_CreateOneOnOneSelfOpponent = 0xE9A67E0u;
    static constexpr ::std::uintptr_t kRva_CreateOneOnOneAIOpponent = 0xE9A6C30u;
    static constexpr ::std::uintptr_t kRva_SyncByLobbyMemberData = 0xE9B4230u;
    static constexpr ::std::uintptr_t kRva_m_GetExtraInfoCommonData = 0xE9BA220u;
    static constexpr ::std::uintptr_t kRva_m_GetPVEHeadIcon = 0xE9BA080u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE9BA3D0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xE9BA3E0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentID = 0xE9BA3F0u;
    static constexpr ::std::uintptr_t kRva_set_OpponentID = 0xE9BA400u;
    static constexpr ::std::uintptr_t kRva_get_Bird = 0xE9BA410u;
    static constexpr ::std::uintptr_t kRva_set_Bird = 0xE9BA420u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE9BA430u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE9B0E90u;
    static constexpr ::std::uintptr_t kRva_get_HeadIcon = 0xE9BA4C0u;
    static constexpr ::std::uintptr_t kRva_set_HeadIcon = 0xE9BA4D0u;
    static constexpr ::std::uintptr_t kRva_get_HeadImage = 0xE9BA4E0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE9BA580u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE9BA590u;
    static constexpr ::std::uintptr_t kRva_get_OpponentRow = 0xE9B9F90u;
    static constexpr ::std::uintptr_t kRva_get_LobbyMemberData = 0xE9BA5A0u;
    static constexpr ::std::uintptr_t kRva_set_LobbyMemberData = 0xE9BA5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsAI = 0xE9BA5C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelf = 0xE9BA610u;
    static constexpr ::std::uintptr_t kRva_get_IsPSN = 0xE9BA660u;
    static constexpr ::std::uintptr_t kRva_get_PlatformID = 0xE9BA6F0u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE9BA760u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xE9BA770u;
    static constexpr ::std::uintptr_t kRva_get_RobotStrength = 0xE9BA780u;
    static constexpr ::std::uintptr_t kRva_set_RobotStrength = 0xE9BA790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeOpponentData_TypeDefinitionIndex = 69098u;
#pragma pack(push, 1)
class MatchThreeOpponentData : public ::Il2CppObject {
public:
    ::System::String* m_Name; // 0x10
    ::System::String* m_HeadIcon_k_u_BackingField; // 0x18
    ::RPG::Client::IMatchThreeBirdData* m_Bird_k_u_BackingField; // 0x20
    ::RPG::Client::LobbyMemberData* m_LobbyMemberData_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::IMatchThreePropData*>* PropDatas; // 0x30
    ::RPG::Client::TextID m_NameTextID; // 0x38
    ::RPG::Client::MatchThreeOpponentType m_Type_k_u_BackingField; // 0x48
    ::System::UInt32 m_Level_k_u_BackingField; // 0x4C
    ::System::UInt32 m_RobotStrength_k_u_BackingField; // 0x50
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x54
    ::System::UInt32 m_OpponentID_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9B9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAIOpponent = ::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAIOpponent { static constexpr ::std::uintptr_t rva = 0xE9B2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAIOpponent"; using Fn = Fn_CreateAIOpponent; };
    static ::RPG::Client::MatchThreeOpponentData* CreateAIOpponent(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEAIOPPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEAIOPPONENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateLobbyMemberOpponentData = ::RPG::Client::MatchThreeOpponentData* (*)(::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_CreateLobbyMemberOpponentData { static constexpr ::std::uintptr_t rva = 0xE9A7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLobbyMemberOpponentData"; using Fn = Fn_CreateLobbyMemberOpponentData; };
    static ::RPG::Client::MatchThreeOpponentData* CreateLobbyMemberOpponentData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATELOBBYMEMBEROPPONENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATELOBBYMEMBEROPPONENTDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePVESelfPlayerOpponent = ::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePVESelfPlayerOpponent { static constexpr ::std::uintptr_t rva = 0xE9A9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVESelfPlayerOpponent"; using Fn = Fn_CreatePVESelfPlayerOpponent; };
    static ::RPG::Client::MatchThreeOpponentData* CreatePVESelfPlayerOpponent(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEPVESELFPLAYEROPPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEPVESELFPLAYEROPPONENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateOneOnOneOpponent = ::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::System::Boolean, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CreateOneOnOneOpponent { static constexpr ::std::uintptr_t rva = 0xE9A63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOneOnOneOpponent"; using Fn = Fn_CreateOneOnOneOpponent; };
    static ::RPG::Client::MatchThreeOpponentData* CreateOneOnOneOpponent(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppList<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONEOPPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::System::Boolean, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONEOPPONENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateOneOnOneSelfOpponent = ::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateOneOnOneSelfOpponent { static constexpr ::std::uintptr_t rva = 0xE9A67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOneOnOneSelfOpponent"; using Fn = Fn_CreateOneOnOneSelfOpponent; };
    static ::RPG::Client::MatchThreeOpponentData* CreateOneOnOneSelfOpponent(::System::UInt32 a1, ::Il2CppList<::RPG::Client::IMatchThreePropData*>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONESELFOPPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONESELFOPPONENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateOneOnOneAIOpponent = ::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, const ::MethodInfo*);
    struct Hook_CreateOneOnOneAIOpponent { static constexpr ::std::uintptr_t rva = 0xE9A6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOneOnOneAIOpponent"; using Fn = Fn_CreateOneOnOneAIOpponent; };
    static ::RPG::Client::MatchThreeOpponentData* CreateOneOnOneAIOpponent(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppList<::RPG::Client::IMatchThreePropData*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONEAIOPPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentData* (*)(::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::Client::IMatchThreePropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_CREATEONEONONEAIOPPONENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncByLobbyMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_SyncByLobbyMemberData { static constexpr ::std::uintptr_t rva = 0xE9B4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncByLobbyMemberData"; using Fn = Fn_SyncByLobbyMemberData; };
    ::System::Void SyncByLobbyMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SYNCBYLOBBYMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SYNCBYLOBBYMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetExtraInfoCommonData = ::KBCHOKFHHIH* (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_m_GetExtraInfoCommonData { static constexpr ::std::uintptr_t rva = 0xE9BA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExtraInfoCommonData"; using Fn = Fn_m_GetExtraInfoCommonData; };
    ::KBCHOKFHHIH* m_GetExtraInfoCommonData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GETEXTRAINFOCOMMONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBCHOKFHHIH* (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GETEXTRAINFOCOMMONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPVEHeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPVEHeadIcon { static constexpr ::std::uintptr_t rva = 0xE9BA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPVEHeadIcon"; using Fn = Fn_m_GetPVEHeadIcon; };
    ::System::String* m_GetPVEHeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GETPVEHEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GETPVEHEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MatchThreeOpponentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE9BA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MatchThreeOpponentType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeOpponentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::MatchThreeOpponentType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xE9BA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::MatchThreeOpponentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeOpponentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentID { static constexpr ::std::uintptr_t rva = 0xE9BA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentID"; using Fn = Fn_get_OpponentID; };
    ::System::UInt32 get_OpponentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_OPPONENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_OPPONENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OpponentID { static constexpr ::std::uintptr_t rva = 0xE9BA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentID"; using Fn = Fn_set_OpponentID; };
    ::System::Void set_OpponentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_OPPONENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_OPPONENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bird = ::RPG::Client::IMatchThreeBirdData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bird { static constexpr ::std::uintptr_t rva = 0xE9BA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bird"; using Fn = Fn_get_Bird; };
    ::RPG::Client::IMatchThreeBirdData* get_Bird(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_BIRD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMatchThreeBirdData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_BIRD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bird = ::System::Void (*)(void*, ::RPG::Client::IMatchThreeBirdData*, const ::MethodInfo*);
    struct Hook_set_Bird { static constexpr ::std::uintptr_t rva = 0xE9BA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bird"; using Fn = Fn_set_Bird; };
    ::System::Void set_Bird(::RPG::Client::IMatchThreeBirdData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_BIRD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IMatchThreeBirdData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_BIRD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE9BA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE9B0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIcon { static constexpr ::std::uintptr_t rva = 0xE9BA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIcon"; using Fn = Fn_get_HeadIcon; };
    ::System::String* get_HeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_HEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_HEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HeadIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HeadIcon { static constexpr ::std::uintptr_t rva = 0xE9BA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HeadIcon"; using Fn = Fn_set_HeadIcon; };
    ::System::Void set_HeadIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_HEADICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_HEADICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HeadImage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadImage { static constexpr ::std::uintptr_t rva = 0xE9BA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadImage"; using Fn = Fn_get_HeadImage; };
    ::System::String* get_HeadImage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_HEADIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_HEADIMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE9BA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE9BA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentRow = ::RPG::GameCore::MatchThreeOpponentRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentRow { static constexpr ::std::uintptr_t rva = 0xE9B9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentRow"; using Fn = Fn_get_OpponentRow; };
    ::RPG::GameCore::MatchThreeOpponentRow* get_OpponentRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_OPPONENTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeOpponentRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_OPPONENTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LobbyMemberData = ::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LobbyMemberData { static constexpr ::std::uintptr_t rva = 0xE9BA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LobbyMemberData"; using Fn = Fn_get_LobbyMemberData; };
    ::RPG::Client::LobbyMemberData* get_LobbyMemberData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_LOBBYMEMBERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LobbyMemberData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_LOBBYMEMBERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LobbyMemberData = ::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*);
    struct Hook_set_LobbyMemberData { static constexpr ::std::uintptr_t rva = 0xE9BA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LobbyMemberData"; using Fn = Fn_set_LobbyMemberData; };
    ::System::Void set_LobbyMemberData(::RPG::Client::LobbyMemberData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_LOBBYMEMBERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LobbyMemberData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_LOBBYMEMBERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAI { static constexpr ::std::uintptr_t rva = 0xE9BA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAI"; using Fn = Fn_get_IsAI; };
    ::System::Boolean get_IsAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelf = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelf { static constexpr ::std::uintptr_t rva = 0xE9BA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelf"; using Fn = Fn_get_IsSelf; };
    ::System::Boolean get_IsSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISSELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPSN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPSN { static constexpr ::std::uintptr_t rva = 0xE9BA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPSN"; using Fn = Fn_get_IsPSN; };
    ::System::Boolean get_IsPSN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISPSN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ISPSN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlatformID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlatformID { static constexpr ::std::uintptr_t rva = 0xE9BA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlatformID"; using Fn = Fn_get_PlatformID; };
    ::System::String* get_PlatformID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_PLATFORMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_PLATFORMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE9BA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xE9BA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RobotStrength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RobotStrength { static constexpr ::std::uintptr_t rva = 0xE9BA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RobotStrength"; using Fn = Fn_get_RobotStrength; };
    ::System::UInt32 get_RobotStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ROBOTSTRENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_GET_ROBOTSTRENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RobotStrength = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RobotStrength { static constexpr ::std::uintptr_t rva = 0xE9BA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RobotStrength"; using Fn = Fn_set_RobotStrength; };
    ::System::Void set_RobotStrength(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_ROBOTSTRENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEOPPONENTDATA_SET_ROBOTSTRENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeOpponentData) == 0x60, "MatchThreeOpponentData size mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_Name) == 0x10, "MatchThreeOpponentData.m_Name offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_HeadIcon_k_u_BackingField) == 0x18, "MatchThreeOpponentData.m_HeadIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_Bird_k_u_BackingField) == 0x20, "MatchThreeOpponentData.m_Bird_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_LobbyMemberData_k_u_BackingField) == 0x28, "MatchThreeOpponentData.m_LobbyMemberData_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, PropDatas) == 0x30, "MatchThreeOpponentData.PropDatas offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_NameTextID) == 0x38, "MatchThreeOpponentData.m_NameTextID offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_Type_k_u_BackingField) == 0x48, "MatchThreeOpponentData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_Level_k_u_BackingField) == 0x4C, "MatchThreeOpponentData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_RobotStrength_k_u_BackingField) == 0x50, "MatchThreeOpponentData.m_RobotStrength_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_Rank_k_u_BackingField) == 0x54, "MatchThreeOpponentData.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeOpponentData, m_OpponentID_k_u_BackingField) == 0x58, "MatchThreeOpponentData.m_OpponentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
