#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleRecordDisplayType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE364050)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE363990)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xE3640A0)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE3648C0)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xE3648D0)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE3648E0)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE3648F0)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_MAXLEVELSTARNUM_OFFSET UNITYSDK_OFFSET(0xE364900)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_MAXLEVELSTARNUM_OFFSET UNITYSDK_OFFSET(0xE364910)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xE364920)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_GROUPNAME_OFFSET UNITYSDK_OFFSET(0xE364930)
#define RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_TIERCEBRIEFRECORD_OFFSET UNITYSDK_OFFSET(0xE364940)

namespace RPG::Client {
namespace offsets {
struct FriendChallengeBattleRecordDisplayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66879u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TierceBriefRecord_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxLevelStarNum_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_GroupName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayType_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE364050u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE363990u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xE3640A0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xE3648C0u;
    static constexpr int kSlot_get_DisplayType = 4;
    static constexpr ::std::uintptr_t kRva_set_DisplayType = 0xE3648D0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE3648E0u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0xE3648F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevelStarNum = 0xE364900u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevelStarNum = 0xE364910u;
    static constexpr ::std::uintptr_t kRva_get_GroupName = 0xE364920u;
    static constexpr ::std::uintptr_t kRva_set_GroupName = 0xE364930u;
    static constexpr ::std::uintptr_t kRva_get_TierceBriefRecord = 0xE364940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendChallengeBattleRecordDisplayInfo_TypeDefinitionIndex = 66879u;
#pragma pack(push, 1)
class FriendChallengeBattleRecordDisplayInfo : public ::Il2CppObject {
public:
    ::RPG::Client::PlayerChallengeTierceBriefRecord* m_TierceBriefRecord_k_u_BackingField; // 0x10
    ::System::UInt32 m_MaxLevel_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxLevelStarNum_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_GroupName_k_u_BackingField; // 0x20
    ::RPG::Client::BattleRecordDisplayType m_DisplayType_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE364050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FriendChallengeBattleRecordDisplayInfo* (*)(::ICMGDJBDFEA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE363990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FriendChallengeBattleRecordDisplayInfo* Create(::ICMGDJBDFEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FriendChallengeBattleRecordDisplayInfo* (*)(::ICMGDJBDFEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, ::ICMGDJBDFEA*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xE3640A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(::ICMGDJBDFEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICMGDJBDFEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xE3648C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::BattleRecordDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleRecordDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleRecordDisplayType CallVirtual_get_DisplayType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleRecordDisplayType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DisplayType = ::System::Void (*)(void*, ::RPG::Client::BattleRecordDisplayType, const ::MethodInfo*);
    struct Hook_set_DisplayType { static constexpr ::std::uintptr_t rva = 0xE3648D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayType"; using Fn = Fn_set_DisplayType; };
    ::System::Void set_DisplayType(::RPG::Client::BattleRecordDisplayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleRecordDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_DISPLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE3648E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE3648F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevelStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevelStarNum { static constexpr ::std::uintptr_t rva = 0xE364900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevelStarNum"; using Fn = Fn_get_MaxLevelStarNum; };
    ::System::UInt32 get_MaxLevelStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_MAXLEVELSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_MAXLEVELSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevelStarNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLevelStarNum { static constexpr ::std::uintptr_t rva = 0xE364910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevelStarNum"; using Fn = Fn_set_MaxLevelStarNum; };
    ::System::Void set_MaxLevelStarNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_MAXLEVELSTARNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_MAXLEVELSTARNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupName { static constexpr ::std::uintptr_t rva = 0xE364920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupName"; using Fn = Fn_get_GroupName; };
    ::RPG::Client::TextID get_GroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_GROUPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_GROUPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_GroupName { static constexpr ::std::uintptr_t rva = 0xE364930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupName"; using Fn = Fn_set_GroupName; };
    ::System::Void set_GroupName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_GROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_SET_GROUPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TierceBriefRecord = ::RPG::Client::PlayerChallengeTierceBriefRecord* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierceBriefRecord { static constexpr ::std::uintptr_t rva = 0xE364940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierceBriefRecord"; using Fn = Fn_get_TierceBriefRecord; };
    ::RPG::Client::PlayerChallengeTierceBriefRecord* get_TierceBriefRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_TIERCEBRIEFRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengeTierceBriefRecord* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRIENDCHALLENGEBATTLERECORDDISPLAYINFO_GET_TIERCEBRIEFRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendChallengeBattleRecordDisplayInfo) == 0x38, "FriendChallengeBattleRecordDisplayInfo size mismatch");
static_assert(offsetof(FriendChallengeBattleRecordDisplayInfo, m_TierceBriefRecord_k_u_BackingField) == 0x10, "FriendChallengeBattleRecordDisplayInfo.m_TierceBriefRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendChallengeBattleRecordDisplayInfo, m_MaxLevel_k_u_BackingField) == 0x18, "FriendChallengeBattleRecordDisplayInfo.m_MaxLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendChallengeBattleRecordDisplayInfo, m_MaxLevelStarNum_k_u_BackingField) == 0x1C, "FriendChallengeBattleRecordDisplayInfo.m_MaxLevelStarNum_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendChallengeBattleRecordDisplayInfo, m_GroupName_k_u_BackingField) == 0x20, "FriendChallengeBattleRecordDisplayInfo.m_GroupName_k_u_BackingField offset mismatch");
static_assert(offsetof(FriendChallengeBattleRecordDisplayInfo, m_DisplayType_k_u_BackingField) == 0x30, "FriendChallengeBattleRecordDisplayInfo.m_DisplayType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
