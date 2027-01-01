#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFINISHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF36C960)
#define RPG_CLIENT_ROGUEFINISHINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF36CD30)
#define RPG_CLIENT_ROGUEFINISHINFO_INITBASEINFO_OFFSET UNITYSDK_OFFSET(0xF36CA00)
#define RPG_CLIENT_ROGUEFINISHINFO_INITFIRSTREWARDS_OFFSET UNITYSDK_OFFSET(0xF36CC00)
#define RPG_CLIENT_ROGUEFINISHINFO_INITRECORDINFO_OFFSET UNITYSDK_OFFSET(0xF36CB80)
#define RPG_CLIENT_ROGUEFINISHINFO_INITRECORDBUFFS_OFFSET UNITYSDK_OFFSET(0xF36CE80)
#define RPG_CLIENT_ROGUEFINISHINFO_INITRECORDMIRACLES_OFFSET UNITYSDK_OFFSET(0xF36D000)
#define RPG_CLIENT_ROGUEFINISHINFO_INITRECORDAVATARS_OFFSET UNITYSDK_OFFSET(0xF36D0C0)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF36D1B0)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF36D1C0)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_ROGUEAREAID_OFFSET UNITYSDK_OFFSET(0xF36D1D0)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_ROGUEAREAID_OFFSET UNITYSDK_OFFSET(0xF36D1E0)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_PASSROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF36D1F0)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_PASSROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF36D200)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_REACHROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF36D210)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_REACHROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF36D220)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_TOTALROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF36D230)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_TOTALROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF36D240)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_AREAFIRSTPASSSCORE_OFFSET UNITYSDK_OFFSET(0xF36D250)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_AREAFIRSTPASSSCORE_OFFSET UNITYSDK_OFFSET(0xF36D260)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_ROOMSCORE_OFFSET UNITYSDK_OFFSET(0xF36D270)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_ROOMSCORE_OFFSET UNITYSDK_OFFSET(0xF36D280)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF36D290)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF36D2A0)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_TALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF36D2B0)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_TALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF36D2C0)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_FIRSTREWARDS_OFFSET UNITYSDK_OFFSET(0xF36D2D0)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_FIRSTREWARDS_OFFSET UNITYSDK_OFFSET(0xF36D2E0)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_AVATARREWARDS_OFFSET UNITYSDK_OFFSET(0xF36D2F0)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_AVATARREWARDS_OFFSET UNITYSDK_OFFSET(0xF36D300)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDBUFFDATAS_OFFSET UNITYSDK_OFFSET(0xF36D310)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_RECORDBUFFDATAS_OFFSET UNITYSDK_OFFSET(0xF36D320)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF36D330)
#define RPG_CLIENT_ROGUEFINISHINFO_SET_RECORDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF36D340)
#define RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDAVATARS_OFFSET UNITYSDK_OFFSET(0xF36D350)

namespace RPG::Client {
namespace offsets {
struct RogueFinishInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70601u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecordAvatars = 0x10u;
    static constexpr ::std::size_t kField_m_FirstRewards_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RecordMiracleIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarRewards_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_RecordBuffDatas_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TalentCoin_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RoomScore_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PassRoomCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_TotalRoomCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_AreaFirstPassScore_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_RogueAreaID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_ReachRoomCount_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36C960u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF36CD30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_InitBaseInfo = 0xF36CA00u;
    static constexpr ::std::uintptr_t kRva_m_InitFirstRewards = 0xF36CC00u;
    static constexpr ::std::uintptr_t kRva_m_InitRecordInfo = 0xF36CB80u;
    static constexpr ::std::uintptr_t kRva_m_InitRecordBuffs = 0xF36CE80u;
    static constexpr ::std::uintptr_t kRva_m_InitRecordMiracles = 0xF36D000u;
    static constexpr ::std::uintptr_t kRva_m_InitRecordAvatars = 0xF36D0C0u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xF36D1B0u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xF36D1C0u;
    static constexpr ::std::uintptr_t kRva_get_RogueAreaID = 0xF36D1D0u;
    static constexpr ::std::uintptr_t kRva_set_RogueAreaID = 0xF36D1E0u;
    static constexpr ::std::uintptr_t kRva_get_PassRoomCount = 0xF36D1F0u;
    static constexpr ::std::uintptr_t kRva_set_PassRoomCount = 0xF36D200u;
    static constexpr ::std::uintptr_t kRva_get_ReachRoomCount = 0xF36D210u;
    static constexpr ::std::uintptr_t kRva_set_ReachRoomCount = 0xF36D220u;
    static constexpr ::std::uintptr_t kRva_get_TotalRoomCount = 0xF36D230u;
    static constexpr ::std::uintptr_t kRva_set_TotalRoomCount = 0xF36D240u;
    static constexpr ::std::uintptr_t kRva_get_AreaFirstPassScore = 0xF36D250u;
    static constexpr ::std::uintptr_t kRva_set_AreaFirstPassScore = 0xF36D260u;
    static constexpr ::std::uintptr_t kRva_get_RoomScore = 0xF36D270u;
    static constexpr ::std::uintptr_t kRva_set_RoomScore = 0xF36D280u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xF36D290u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xF36D2A0u;
    static constexpr ::std::uintptr_t kRva_get_TalentCoin = 0xF36D2B0u;
    static constexpr ::std::uintptr_t kRva_set_TalentCoin = 0xF36D2C0u;
    static constexpr ::std::uintptr_t kRva_get_FirstRewards = 0xF36D2D0u;
    static constexpr ::std::uintptr_t kRva_set_FirstRewards = 0xF36D2E0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRewards = 0xF36D2F0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarRewards = 0xF36D300u;
    static constexpr ::std::uintptr_t kRva_get_RecordBuffDatas = 0xF36D310u;
    static constexpr ::std::uintptr_t kRva_set_RecordBuffDatas = 0xF36D320u;
    static constexpr ::std::uintptr_t kRva_get_RecordMiracleIDs = 0xF36D330u;
    static constexpr ::std::uintptr_t kRva_set_RecordMiracleIDs = 0xF36D340u;
    static constexpr ::std::uintptr_t kRva_get_RecordAvatars = 0xF36D350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFinishInfo_TypeDefinitionIndex = 70601u;
#pragma pack(push, 1)
class RogueFinishInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueFinishInfo__u_u_c;
    ::Il2CppList<::ALBLEFHHJIC*>* m_RecordAvatars; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_FirstRewards_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_RecordMiracleIDs_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>* m_AvatarRewards_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::RogueBuffData*>* m_RecordBuffDatas_k_u_BackingField; // 0x30
    ::System::UInt32 m_TalentCoin_k_u_BackingField; // 0x38
    ::System::UInt32 m_RoomScore_k_u_BackingField; // 0x3C
    ::System::UInt32 m_PassRoomCount_k_u_BackingField; // 0x40
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::UInt32 m_TotalRoomCount_k_u_BackingField; // 0x48
    ::System::UInt32 m_AreaFirstPassScore_k_u_BackingField; // 0x4C
    ::System::UInt32 m_RogueAreaID_k_u_BackingField; // 0x50
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x54
    ::System::UInt32 m_ReachRoomCount_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GKHGFCBMLBL*, ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GKHGFCBMLBL* a1, ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKHGFCBMLBL*, ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF36CD30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_InitBaseInfo = ::System::Void (*)(void*, ::GKHGFCBMLBL*, const ::MethodInfo*);
    struct Hook_m_InitBaseInfo { static constexpr ::std::uintptr_t rva = 0xF36CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBaseInfo"; using Fn = Fn_m_InitBaseInfo; };
    ::System::Void m_InitBaseInfo(::GKHGFCBMLBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_INITBASEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKHGFCBMLBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_INITBASEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitFirstRewards = ::System::Void (*)(void*, ::Proto::ItemList*, ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>*, const ::MethodInfo*);
    struct Hook_m_InitFirstRewards { static constexpr ::std::uintptr_t rva = 0xF36CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFirstRewards"; using Fn = Fn_m_InitFirstRewards; };
    ::System::Void m_InitFirstRewards(::Proto::ItemList* a1, ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_INITFIRSTREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_INITFIRSTREWARDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitRecordInfo = ::System::Void (*)(void*, ::KCOEJJKGNIG*, const ::MethodInfo*);
    struct Hook_m_InitRecordInfo { static constexpr ::std::uintptr_t rva = 0xF36CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecordInfo"; using Fn = Fn_m_InitRecordInfo; };
    ::System::Void m_InitRecordInfo(::KCOEJJKGNIG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_INITRECORDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCOEJJKGNIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_INITRECORDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRecordBuffs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitRecordBuffs { static constexpr ::std::uintptr_t rva = 0xF36CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecordBuffs"; using Fn = Fn_m_InitRecordBuffs; };
    ::System::Void m_InitRecordBuffs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_INITRECORDBUFFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_INITRECORDBUFFS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRecordMiracles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitRecordMiracles { static constexpr ::std::uintptr_t rva = 0xF36D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecordMiracles"; using Fn = Fn_m_InitRecordMiracles; };
    ::System::Void m_InitRecordMiracles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_INITRECORDMIRACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_INITRECORDMIRACLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRecordAvatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InitRecordAvatars { static constexpr ::std::uintptr_t rva = 0xF36D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRecordAvatars"; using Fn = Fn_m_InitRecordAvatars; };
    ::System::Void m_InitRecordAvatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_INITRECORDAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_INITRECORDAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xF36D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xF36D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueAreaID { static constexpr ::std::uintptr_t rva = 0xF36D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueAreaID"; using Fn = Fn_get_RogueAreaID; };
    ::System::UInt32 get_RogueAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_ROGUEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_ROGUEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueAreaID { static constexpr ::std::uintptr_t rva = 0xF36D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueAreaID"; using Fn = Fn_set_RogueAreaID; };
    ::System::Void set_RogueAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_ROGUEAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_ROGUEAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassRoomCount { static constexpr ::std::uintptr_t rva = 0xF36D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassRoomCount"; using Fn = Fn_get_PassRoomCount; };
    ::System::UInt32 get_PassRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_PASSROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_PASSROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassRoomCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PassRoomCount { static constexpr ::std::uintptr_t rva = 0xF36D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassRoomCount"; using Fn = Fn_set_PassRoomCount; };
    ::System::Void set_PassRoomCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_PASSROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_PASSROOMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReachRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReachRoomCount { static constexpr ::std::uintptr_t rva = 0xF36D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReachRoomCount"; using Fn = Fn_get_ReachRoomCount; };
    ::System::UInt32 get_ReachRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_REACHROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_REACHROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReachRoomCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ReachRoomCount { static constexpr ::std::uintptr_t rva = 0xF36D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReachRoomCount"; using Fn = Fn_set_ReachRoomCount; };
    ::System::Void set_ReachRoomCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_REACHROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_REACHROOMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalRoomCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRoomCount { static constexpr ::std::uintptr_t rva = 0xF36D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRoomCount"; using Fn = Fn_get_TotalRoomCount; };
    ::System::UInt32 get_TotalRoomCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_TOTALROOMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_TOTALROOMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalRoomCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalRoomCount { static constexpr ::std::uintptr_t rva = 0xF36D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalRoomCount"; using Fn = Fn_set_TotalRoomCount; };
    ::System::Void set_TotalRoomCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_TOTALROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_TOTALROOMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaFirstPassScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaFirstPassScore { static constexpr ::std::uintptr_t rva = 0xF36D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaFirstPassScore"; using Fn = Fn_get_AreaFirstPassScore; };
    ::System::UInt32 get_AreaFirstPassScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_AREAFIRSTPASSSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_AREAFIRSTPASSSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaFirstPassScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaFirstPassScore { static constexpr ::std::uintptr_t rva = 0xF36D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaFirstPassScore"; using Fn = Fn_set_AreaFirstPassScore; };
    ::System::Void set_AreaFirstPassScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_AREAFIRSTPASSSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_AREAFIRSTPASSSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoomScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomScore { static constexpr ::std::uintptr_t rva = 0xF36D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomScore"; using Fn = Fn_get_RoomScore; };
    ::System::UInt32 get_RoomScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_ROOMSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_ROOMSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoomScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoomScore { static constexpr ::std::uintptr_t rva = 0xF36D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoomScore"; using Fn = Fn_set_RoomScore; };
    ::System::Void set_RoomScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_ROOMSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_ROOMSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xF36D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xF36D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentCoin { static constexpr ::std::uintptr_t rva = 0xF36D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentCoin"; using Fn = Fn_get_TalentCoin; };
    ::System::UInt32 get_TalentCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_TALENTCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_TALENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TalentCoin { static constexpr ::std::uintptr_t rva = 0xF36D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentCoin"; using Fn = Fn_set_TalentCoin; };
    ::System::Void set_TalentCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_TALENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_TALENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FirstRewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstRewards { static constexpr ::std::uintptr_t rva = 0xF36D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstRewards"; using Fn = Fn_get_FirstRewards; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_FirstRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_FIRSTREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_FIRSTREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstRewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_FirstRewards { static constexpr ::std::uintptr_t rva = 0xF36D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstRewards"; using Fn = Fn_set_FirstRewards; };
    ::System::Void set_FirstRewards(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_FIRSTREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_FIRSTREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarRewards = ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRewards { static constexpr ::std::uintptr_t rva = 0xF36D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRewards"; using Fn = Fn_get_AvatarRewards; };
    ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>* get_AvatarRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_AVATARREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AddNewAvatarInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_AVATARREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarRewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>*, const ::MethodInfo*);
    struct Hook_set_AvatarRewards { static constexpr ::std::uintptr_t rva = 0xF36D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarRewards"; using Fn = Fn_set_AvatarRewards; };
    ::System::Void set_AvatarRewards(::Il2CppList<::RPG::Client::AddNewAvatarInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_AVATARREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AddNewAvatarInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_AVATARREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordBuffDatas = ::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordBuffDatas { static constexpr ::std::uintptr_t rva = 0xF36D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordBuffDatas"; using Fn = Fn_get_RecordBuffDatas; };
    ::Il2CppList<::RPG::Client::RogueBuffData*>* get_RecordBuffDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDBUFFDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDBUFFDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordBuffDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffData*>*, const ::MethodInfo*);
    struct Hook_set_RecordBuffDatas { static constexpr ::std::uintptr_t rva = 0xF36D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordBuffDatas"; using Fn = Fn_set_RecordBuffDatas; };
    ::System::Void set_RecordBuffDatas(::Il2CppList<::RPG::Client::RogueBuffData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_RECORDBUFFDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueBuffData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_RECORDBUFFDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordMiracleIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordMiracleIDs { static constexpr ::std::uintptr_t rva = 0xF36D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordMiracleIDs"; using Fn = Fn_get_RecordMiracleIDs; };
    ::Il2CppList<::System::UInt32>* get_RecordMiracleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDMIRACLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDMIRACLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordMiracleIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RecordMiracleIDs { static constexpr ::std::uintptr_t rva = 0xF36D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordMiracleIDs"; using Fn = Fn_set_RecordMiracleIDs; };
    ::System::Void set_RecordMiracleIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_SET_RECORDMIRACLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_SET_RECORDMIRACLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordAvatars { static constexpr ::std::uintptr_t rva = 0xF36D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordAvatars"; using Fn = Fn_get_RecordAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_RecordAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFINISHINFO_GET_RECORDAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFinishInfo) == 0x60, "RogueFinishInfo size mismatch");
static_assert(offsetof(RogueFinishInfo, m_RecordAvatars) == 0x10, "RogueFinishInfo.m_RecordAvatars offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_FirstRewards_k_u_BackingField) == 0x18, "RogueFinishInfo.m_FirstRewards_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_RecordMiracleIDs_k_u_BackingField) == 0x20, "RogueFinishInfo.m_RecordMiracleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_AvatarRewards_k_u_BackingField) == 0x28, "RogueFinishInfo.m_AvatarRewards_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_RecordBuffDatas_k_u_BackingField) == 0x30, "RogueFinishInfo.m_RecordBuffDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_TalentCoin_k_u_BackingField) == 0x38, "RogueFinishInfo.m_TalentCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_RoomScore_k_u_BackingField) == 0x3C, "RogueFinishInfo.m_RoomScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_PassRoomCount_k_u_BackingField) == 0x40, "RogueFinishInfo.m_PassRoomCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_IsWin_k_u_BackingField) == 0x44, "RogueFinishInfo.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_TotalRoomCount_k_u_BackingField) == 0x48, "RogueFinishInfo.m_TotalRoomCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_AreaFirstPassScore_k_u_BackingField) == 0x4C, "RogueFinishInfo.m_AreaFirstPassScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_RogueAreaID_k_u_BackingField) == 0x50, "RogueFinishInfo.m_RogueAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_TotalScore_k_u_BackingField) == 0x54, "RogueFinishInfo.m_TotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFinishInfo, m_ReachRoomCount_k_u_BackingField) == 0x58, "RogueFinishInfo.m_ReachRoomCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
