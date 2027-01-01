#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/di/DIHJILNECAD.h"

#define RPG_CLIENT_FRIENDBRIEFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE363700)
#define RPG_CLIENT_FRIENDBRIEFDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE3637D0)
#define RPG_CLIENT_FRIENDBRIEFDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE363710)
#define RPG_CLIENT_FRIENDBRIEFDATA_GETROWPLAYERINFO_OFFSET UNITYSDK_OFFSET(0xE363850)
#define RPG_CLIENT_FRIENDBRIEFDATA_SETISMARKED_OFFSET UNITYSDK_OFFSET(0xE363890)
#define RPG_CLIENT_FRIENDBRIEFDATA_GETPLAYINGSTATE_OFFSET UNITYSDK_OFFSET(0xE3638E0)
#define RPG_CLIENT_FRIENDBRIEFDATA_GETCHALLENGEBATTLERECORDDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0xE363920)
#define RPG_CLIENT_FRIENDBRIEFDATA_GETROGUEBATTLERECORDDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0xE363A70)
#define RPG_CLIENT_FRIENDBRIEFDATA_GETGRIDFIGHTBATTLERECORDDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0xE363BF0)
#define RPG_CLIENT_FRIENDBRIEFDATA_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xE363D30)
#define RPG_CLIENT_FRIENDBRIEFDATA_GET_ISMARKED_OFFSET UNITYSDK_OFFSET(0xE363DA0)
#define RPG_CLIENT_FRIENDBRIEFDATA_SET_ISMARKED_OFFSET UNITYSDK_OFFSET(0xE363DB0)
#define RPG_CLIENT_FRIENDBRIEFDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xE363DC0)
#define RPG_CLIENT_FRIENDBRIEFDATA_GET_PS_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xE363E10)
#define RPG_CLIENT_FRIENDBRIEFDATA_GET_ISSHOWBATTLERECORD_OFFSET UNITYSDK_OFFSET(0xE363E60)
#define RPG_CLIENT_FRIENDBRIEFDATA_GET_ADDTIME_OFFSET UNITYSDK_OFFSET(0xE363EB0)
#define RPG_CLIENT_FRIENDBRIEFDATA_SET_ADDTIME_OFFSET UNITYSDK_OFFSET(0xE363EC0)
#define RPG_CLIENT_FRIENDBRIEFDATA_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE363ED0)

namespace RPG::Client {
namespace offsets {
struct FriendBriefData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66882u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeBattleRecordDisplayInfo = 0x10u;
    static constexpr ::std::size_t kField_RemarkName = 0x18u;
    static constexpr ::std::size_t kField_m_RowPlayerInfo = 0x20u;
    static constexpr ::std::size_t kField_m_GridFightBattleRecordDisplayInfo = 0x28u;
    static constexpr ::std::size_t kField_m_RogueBattleRecordDisplayInfo = 0x30u;
    static constexpr ::std::size_t kField_m_RowBattleRecordDisplayInfo = 0x38u;
    static constexpr ::std::size_t kField_m_AddTime_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsMarked_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PlayingState = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE363700u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE3637D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE363710u;
    static constexpr ::std::uintptr_t kRva_GetRowPlayerInfo = 0xE363850u;
    static constexpr ::std::uintptr_t kRva_SetIsMarked = 0xE363890u;
    static constexpr ::std::uintptr_t kRva_GetPlayingState = 0xE3638E0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeBattleRecordDisplayInfo = 0xE363920u;
    static constexpr ::std::uintptr_t kRva_GetRogueBattleRecordDisplayInfo = 0xE363A70u;
    static constexpr ::std::uintptr_t kRva_GetGridFightBattleRecordDisplayInfo = 0xE363BF0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayName = 0xE363D30u;
    static constexpr ::std::uintptr_t kRva_get_IsMarked = 0xE363DA0u;
    static constexpr ::std::uintptr_t kRva_set_IsMarked = 0xE363DB0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE363DC0u;
    static constexpr ::std::uintptr_t kRva_get_PS_AccountID = 0xE363E10u;
    static constexpr ::std::uintptr_t kRva_get_IsShowBattleRecord = 0xE363E60u;
    static constexpr ::std::uintptr_t kRva_get_AddTime = 0xE363EB0u;
    static constexpr ::std::uintptr_t kRva_set_AddTime = 0xE363EC0u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE363ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendBriefData_TypeDefinitionIndex = 66882u;
#pragma pack(push, 1)
class FriendBriefData : public ::Il2CppObject {
public:
    ::RPG::Client::FriendChallengeBattleRecordDisplayInfo* m_ChallengeBattleRecordDisplayInfo; // 0x10
    ::System::String* RemarkName; // 0x18
    ::EPBMGIOIHEI* m_RowPlayerInfo; // 0x20
    ::RPG::Client::FriendGridFightBattleRecordDisplayInfo* m_GridFightBattleRecordDisplayInfo; // 0x28
    ::RPG::Client::FriendRogueBattleRecordDisplayInfo* m_RogueBattleRecordDisplayInfo; // 0x30
    ::PAEFDELFKJK* m_RowBattleRecordDisplayInfo; // 0x38
    ::System::Int64 m_AddTime_k_u_BackingField; // 0x40
    ::System::Boolean m_IsMarked_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::DIHJILNECAD m_PlayingState; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BBNFMNHGIPN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE363700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BBNFMNHGIPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBNFMNHGIPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FriendBriefData* (*)(::BBNFMNHGIPN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE3637D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FriendBriefData* Create(::BBNFMNHGIPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendBriefData* (*)(::BBNFMNHGIPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BBNFMNHGIPN*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE363710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BBNFMNHGIPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBNFMNHGIPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRowPlayerInfo = ::EPBMGIOIHEI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRowPlayerInfo { static constexpr ::std::uintptr_t rva = 0xE363850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRowPlayerInfo"; using Fn = Fn_GetRowPlayerInfo; };
    ::EPBMGIOIHEI* GetRowPlayerInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GETROWPLAYERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EPBMGIOIHEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GETROWPLAYERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsMarked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsMarked { static constexpr ::std::uintptr_t rva = 0xE363890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsMarked"; using Fn = Fn_SetIsMarked; };
    ::System::Void SetIsMarked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_SETISMARKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_SETISMARKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayingState = ::DIHJILNECAD (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayingState { static constexpr ::std::uintptr_t rva = 0xE3638E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayingState"; using Fn = Fn_GetPlayingState; };
    ::DIHJILNECAD GetPlayingState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GETPLAYINGSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIHJILNECAD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GETPLAYINGSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeBattleRecordDisplayInfo = ::RPG::Client::FriendChallengeBattleRecordDisplayInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeBattleRecordDisplayInfo { static constexpr ::std::uintptr_t rva = 0xE363920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeBattleRecordDisplayInfo"; using Fn = Fn_GetChallengeBattleRecordDisplayInfo; };
    ::RPG::Client::FriendChallengeBattleRecordDisplayInfo* GetChallengeBattleRecordDisplayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GETCHALLENGEBATTLERECORDDISPLAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendChallengeBattleRecordDisplayInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GETCHALLENGEBATTLERECORDDISPLAYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueBattleRecordDisplayInfo = ::RPG::Client::FriendRogueBattleRecordDisplayInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBattleRecordDisplayInfo { static constexpr ::std::uintptr_t rva = 0xE363A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueBattleRecordDisplayInfo"; using Fn = Fn_GetRogueBattleRecordDisplayInfo; };
    ::RPG::Client::FriendRogueBattleRecordDisplayInfo* GetRogueBattleRecordDisplayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GETROGUEBATTLERECORDDISPLAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendRogueBattleRecordDisplayInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GETROGUEBATTLERECORDDISPLAYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGridFightBattleRecordDisplayInfo = ::RPG::Client::FriendGridFightBattleRecordDisplayInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGridFightBattleRecordDisplayInfo { static constexpr ::std::uintptr_t rva = 0xE363BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGridFightBattleRecordDisplayInfo"; using Fn = Fn_GetGridFightBattleRecordDisplayInfo; };
    ::RPG::Client::FriendGridFightBattleRecordDisplayInfo* GetGridFightBattleRecordDisplayInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GETGRIDFIGHTBATTLERECORDDISPLAYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendGridFightBattleRecordDisplayInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GETGRIDFIGHTBATTLERECORDDISPLAYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayName { static constexpr ::std::uintptr_t rva = 0xE363D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayName"; using Fn = Fn_GetDisplayName; };
    ::System::String* GetDisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GETDISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GETDISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMarked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMarked { static constexpr ::std::uintptr_t rva = 0xE363DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMarked"; using Fn = Fn_get_IsMarked; };
    ::System::Boolean get_IsMarked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GET_ISMARKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GET_ISMARKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMarked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMarked { static constexpr ::std::uintptr_t rva = 0xE363DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMarked"; using Fn = Fn_set_IsMarked; };
    ::System::Void set_IsMarked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_SET_ISMARKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_SET_ISMARKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE363DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PS_AccountID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PS_AccountID { static constexpr ::std::uintptr_t rva = 0xE363E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PS_AccountID"; using Fn = Fn_get_PS_AccountID; };
    ::System::String* get_PS_AccountID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GET_PS_ACCOUNTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GET_PS_ACCOUNTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowBattleRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowBattleRecord { static constexpr ::std::uintptr_t rva = 0xE363E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowBattleRecord"; using Fn = Fn_get_IsShowBattleRecord; };
    ::System::Boolean get_IsShowBattleRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GET_ISSHOWBATTLERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GET_ISSHOWBATTLERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddTime { static constexpr ::std::uintptr_t rva = 0xE363EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddTime"; using Fn = Fn_get_AddTime; };
    ::System::Int64 get_AddTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GET_ADDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GET_ADDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_AddTime { static constexpr ::std::uintptr_t rva = 0xE363EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddTime"; using Fn = Fn_set_AddTime; };
    ::System::Void set_AddTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_SET_ADDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_SET_ADDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE363ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDBRIEFDATA_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDBRIEFDATA_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendBriefData) == 0x50, "FriendBriefData size mismatch");
static_assert(offsetof(FriendBriefData, m_ChallengeBattleRecordDisplayInfo) == 0x10, "FriendBriefData.m_ChallengeBattleRecordDisplayInfo offset mismatch");
static_assert(offsetof(FriendBriefData, RemarkName) == 0x18, "FriendBriefData.RemarkName offset mismatch");
static_assert(offsetof(FriendBriefData, m_RowPlayerInfo) == 0x20, "FriendBriefData.m_RowPlayerInfo offset mismatch");
static_assert(offsetof(FriendBriefData, m_GridFightBattleRecordDisplayInfo) == 0x28, "FriendBriefData.m_GridFightBattleRecordDisplayInfo offset mismatch");
static_assert(offsetof(FriendBriefData, m_RogueBattleRecordDisplayInfo) == 0x30, "FriendBriefData.m_RogueBattleRecordDisplayInfo offset mismatch");
static_assert(offsetof(FriendBriefData, m_RowBattleRecordDisplayInfo) == 0x38, "FriendBriefData.m_RowBattleRecordDisplayInfo offset mismatch");
static_assert(offsetof(FriendBriefData, m_AddTime_k_u_BackingField) == 0x40, "FriendBriefData.m_AddTime_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendBriefData, m_IsMarked_k_u_BackingField) == 0x48, "FriendBriefData.m_IsMarked_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendBriefData, m_PlayingState) == 0x4C, "FriendBriefData.m_PlayingState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
