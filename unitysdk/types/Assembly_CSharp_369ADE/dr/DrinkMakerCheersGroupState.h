#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xE037330)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xE03ECA0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATESTATE_OFFSET_2 UNITYSDK_OFFSET(0xE03EED0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATETONEXTGROUP_OFFSET UNITYSDK_OFFSET(0xE044790)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_FINISHMAINSTORYDRINK_OFFSET UNITYSDK_OFFSET(0xE03EC50)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_HASMADEANYDRINKINCURRENTGROUP_OFFSET UNITYSDK_OFFSET(0xE03C150)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CANINVITEGUEST_OFFSET UNITYSDK_OFFSET(0xE03C0B0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETSERVEDAYTEXT_OFFSET UNITYSDK_OFFSET(0xE044AA0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETTOTALSERVEDAY_OFFSET UNITYSDK_OFFSET(0xE044C70)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETCURRENTSERVEDAY_OFFSET UNITYSDK_OFFSET(0xE044B60)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHEERSISCURRENTGROUPCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE044D60)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_ISALLGROUPCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE044540)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETNEXTTARGETDRINKID_OFFSET UNITYSDK_OFFSET(0xE0445A0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHECKCANJUMPTOGROUP_OFFSET UNITYSDK_OFFSET(0xE044880)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHECKALLGROUPFINISHED_OFFSET UNITYSDK_OFFSET(0xE044A20)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTDRINKGROUPID_OFFSET UNITYSDK_OFFSET(0xE0450D0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_CURRENTDRINKGROUPID_OFFSET UNITYSDK_OFFSET(0xE0450E0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISCURRENTGROUPALLCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE044040)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISALLGROUPFINISHED_OFFSET UNITYSDK_OFFSET(0xE0450F0)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_ISALLGROUPFINISHED_OFFSET UNITYSDK_OFFSET(0xE045100)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTTARGETDRINKID_OFFSET UNITYSDK_OFFSET(0xE045110)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_CURRENTTARGETDRINKID_OFFSET UNITYSDK_OFFSET(0xE045120)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTTARGETDRINKISPOSITIVE_OFFSET UNITYSDK_OFFSET(0xE045130)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISINITGROUPCOMPLETE_OFFSET UNITYSDK_OFFSET(0xE045240)
#define RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETINITGROUPID_OFFSET UNITYSDK_OFFSET(0xE039CD0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersGroupState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66245u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsAllGroupFinished_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentDrinkGroupID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrentTargetDrinkID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE037330u;
    static constexpr ::std::uintptr_t kRva_UpdateState = 0xE03ECA0u;
    static constexpr ::std::uintptr_t kRva_UpdateState_2 = 0xE03EED0u;
    static constexpr ::std::uintptr_t kRva_UpdateToNextGroup = 0xE044790u;
    static constexpr ::std::uintptr_t kRva_FinishMainStoryDrink = 0xE03EC50u;
    static constexpr ::std::uintptr_t kRva_HasMadeAnyDrinkInCurrentGroup = 0xE03C150u;
    static constexpr ::std::uintptr_t kRva_CanInviteGuest = 0xE03C0B0u;
    static constexpr ::std::uintptr_t kRva_GetServeDayText = 0xE044AA0u;
    static constexpr ::std::uintptr_t kRva_GetTotalServeDay = 0xE044C70u;
    static constexpr ::std::uintptr_t kRva_GetCurrentServeDay = 0xE044B60u;
    static constexpr ::std::uintptr_t kRva_CheersIsCurrentGroupCompleted = 0xE044D60u;
    static constexpr ::std::uintptr_t kRva_IsAllGroupCompleted = 0xE044540u;
    static constexpr ::std::uintptr_t kRva_GetNextTargetDrinkID = 0xE0445A0u;
    static constexpr ::std::uintptr_t kRva_CheckCanJumpToGroup = 0xE044880u;
    static constexpr ::std::uintptr_t kRva_CheckAllGroupFinished = 0xE044A20u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDrinkGroupID = 0xE0450D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentDrinkGroupID = 0xE0450E0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurrentGroupAllCompleted = 0xE044040u;
    static constexpr ::std::uintptr_t kRva_get_IsAllGroupFinished = 0xE0450F0u;
    static constexpr ::std::uintptr_t kRva_set_IsAllGroupFinished = 0xE045100u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTargetDrinkID = 0xE045110u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTargetDrinkID = 0xE045120u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTargetDrinkIsPositive = 0xE045130u;
    static constexpr ::std::uintptr_t kRva_get_IsInitGroupComplete = 0xE045240u;
    static constexpr ::std::uintptr_t kRva_GetInitGroupID = 0xE039CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersGroupState_TypeDefinitionIndex = 66245u;
#pragma pack(push, 1)
class DrinkMakerCheersGroupState : public ::Il2CppObject {
public:
    ::System::Boolean m_IsAllGroupFinished_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_CurrentDrinkGroupID_k_u_BackingField; // 0x14
    ::System::UInt32 m_CurrentTargetDrinkID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE037330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateState { static constexpr ::std::uintptr_t rva = 0xE03ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState; };
    ::System::Void UpdateState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateState_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateState_2 { static constexpr ::std::uintptr_t rva = 0xE03EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState_2; };
    ::System::Void UpdateState_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATESTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATESTATE_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateToNextGroup = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateToNextGroup { static constexpr ::std::uintptr_t rva = 0xE044790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateToNextGroup"; using Fn = Fn_UpdateToNextGroup; };
    ::System::Void UpdateToNextGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATETONEXTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_UPDATETONEXTGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishMainStoryDrink = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishMainStoryDrink { static constexpr ::std::uintptr_t rva = 0xE03EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishMainStoryDrink"; using Fn = Fn_FinishMainStoryDrink; };
    ::System::Void FinishMainStoryDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_FINISHMAINSTORYDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_FINISHMAINSTORYDRINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMadeAnyDrinkInCurrentGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMadeAnyDrinkInCurrentGroup { static constexpr ::std::uintptr_t rva = 0xE03C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMadeAnyDrinkInCurrentGroup"; using Fn = Fn_HasMadeAnyDrinkInCurrentGroup; };
    ::System::Boolean HasMadeAnyDrinkInCurrentGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_HASMADEANYDRINKINCURRENTGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_HASMADEANYDRINKINCURRENTGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanInviteGuest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanInviteGuest { static constexpr ::std::uintptr_t rva = 0xE03C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanInviteGuest"; using Fn = Fn_CanInviteGuest; };
    ::System::Boolean CanInviteGuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CANINVITEGUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CANINVITEGUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetServeDayText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServeDayText { static constexpr ::std::uintptr_t rva = 0xE044AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServeDayText"; using Fn = Fn_GetServeDayText; };
    ::System::String* GetServeDayText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETSERVEDAYTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETSERVEDAYTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalServeDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalServeDay { static constexpr ::std::uintptr_t rva = 0xE044C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalServeDay"; using Fn = Fn_GetTotalServeDay; };
    ::System::UInt32 GetTotalServeDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETTOTALSERVEDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETTOTALSERVEDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentServeDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentServeDay { static constexpr ::std::uintptr_t rva = 0xE044B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentServeDay"; using Fn = Fn_GetCurrentServeDay; };
    ::System::UInt32 GetCurrentServeDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETCURRENTSERVEDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETCURRENTSERVEDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheersIsCurrentGroupCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheersIsCurrentGroupCompleted { static constexpr ::std::uintptr_t rva = 0xE044D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheersIsCurrentGroupCompleted"; using Fn = Fn_CheersIsCurrentGroupCompleted; };
    ::System::Boolean CheersIsCurrentGroupCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHEERSISCURRENTGROUPCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHEERSISCURRENTGROUPCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllGroupCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllGroupCompleted { static constexpr ::std::uintptr_t rva = 0xE044540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllGroupCompleted"; using Fn = Fn_IsAllGroupCompleted; };
    ::System::Boolean IsAllGroupCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_ISALLGROUPCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_ISALLGROUPCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextTargetDrinkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextTargetDrinkID { static constexpr ::std::uintptr_t rva = 0xE0445A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextTargetDrinkID"; using Fn = Fn_GetNextTargetDrinkID; };
    ::System::UInt32 GetNextTargetDrinkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETNEXTTARGETDRINKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETNEXTTARGETDRINKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanJumpToGroup = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckCanJumpToGroup { static constexpr ::std::uintptr_t rva = 0xE044880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanJumpToGroup"; using Fn = Fn_CheckCanJumpToGroup; };
    ::System::Boolean CheckCanJumpToGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHECKCANJUMPTOGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHECKCANJUMPTOGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAllGroupFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAllGroupFinished { static constexpr ::std::uintptr_t rva = 0xE044A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAllGroupFinished"; using Fn = Fn_CheckAllGroupFinished; };
    ::System::Void CheckAllGroupFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHECKALLGROUPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_CHECKALLGROUPFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentDrinkGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDrinkGroupID { static constexpr ::std::uintptr_t rva = 0xE0450D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDrinkGroupID"; using Fn = Fn_get_CurrentDrinkGroupID; };
    ::System::UInt32 get_CurrentDrinkGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTDRINKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTDRINKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentDrinkGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentDrinkGroupID { static constexpr ::std::uintptr_t rva = 0xE0450E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentDrinkGroupID"; using Fn = Fn_set_CurrentDrinkGroupID; };
    ::System::Void set_CurrentDrinkGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_CURRENTDRINKGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_CURRENTDRINKGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurrentGroupAllCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrentGroupAllCompleted { static constexpr ::std::uintptr_t rva = 0xE044040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurrentGroupAllCompleted"; using Fn = Fn_get_IsCurrentGroupAllCompleted; };
    ::System::Boolean get_IsCurrentGroupAllCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISCURRENTGROUPALLCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISCURRENTGROUPALLCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAllGroupFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllGroupFinished { static constexpr ::std::uintptr_t rva = 0xE0450F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllGroupFinished"; using Fn = Fn_get_IsAllGroupFinished; };
    ::System::Boolean get_IsAllGroupFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISALLGROUPFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISALLGROUPFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAllGroupFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAllGroupFinished { static constexpr ::std::uintptr_t rva = 0xE045100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAllGroupFinished"; using Fn = Fn_set_IsAllGroupFinished; };
    ::System::Void set_IsAllGroupFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_ISALLGROUPFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_ISALLGROUPFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTargetDrinkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTargetDrinkID { static constexpr ::std::uintptr_t rva = 0xE045110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTargetDrinkID"; using Fn = Fn_get_CurrentTargetDrinkID; };
    ::System::UInt32 get_CurrentTargetDrinkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTTARGETDRINKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTTARGETDRINKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTargetDrinkID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentTargetDrinkID { static constexpr ::std::uintptr_t rva = 0xE045120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTargetDrinkID"; using Fn = Fn_set_CurrentTargetDrinkID; };
    ::System::Void set_CurrentTargetDrinkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_CURRENTTARGETDRINKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_SET_CURRENTTARGETDRINKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTargetDrinkIsPositive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTargetDrinkIsPositive { static constexpr ::std::uintptr_t rva = 0xE045130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTargetDrinkIsPositive"; using Fn = Fn_get_CurrentTargetDrinkIsPositive; };
    ::System::Boolean get_CurrentTargetDrinkIsPositive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTTARGETDRINKISPOSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_CURRENTTARGETDRINKISPOSITIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInitGroupComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitGroupComplete { static constexpr ::std::uintptr_t rva = 0xE045240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitGroupComplete"; using Fn = Fn_get_IsInitGroupComplete; };
    ::System::Boolean get_IsInitGroupComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISINITGROUPCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GET_ISINITGROUPCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInitGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInitGroupID { static constexpr ::std::uintptr_t rva = 0xE039CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInitGroupID"; using Fn = Fn_GetInitGroupID; };
    ::System::UInt32 GetInitGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETINITGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGROUPSTATE_GETINITGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersGroupState) == 0x20, "DrinkMakerCheersGroupState size mismatch");
static_assert(offsetof(DrinkMakerCheersGroupState, m_IsAllGroupFinished_k_u_BackingField) == 0x10, "DrinkMakerCheersGroupState.m_IsAllGroupFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupState, m_CurrentDrinkGroupID_k_u_BackingField) == 0x14, "DrinkMakerCheersGroupState.m_CurrentDrinkGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGroupState, m_CurrentTargetDrinkID_k_u_BackingField) == 0x18, "DrinkMakerCheersGroupState.m_CurrentTargetDrinkID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
