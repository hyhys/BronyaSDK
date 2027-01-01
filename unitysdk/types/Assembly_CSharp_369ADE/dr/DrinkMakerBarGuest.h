#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERBARGUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xDFD7480)
#define RPG_CLIENT_DRINKMAKERBARGUEST_CREATE_OFFSET UNITYSDK_OFFSET(0xDFD73D0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xDFD74E0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEREWARD_OFFSET UNITYSDK_OFFSET(0xDFD75F0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xDFD7670)
#define RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEMAXDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xDFD76C0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GETUNLOCKEDFAVORTAGLIST_OFFSET UNITYSDK_OFFSET(0xDFD7710)
#define RPG_CLIENT_DRINKMAKERBARGUEST_ISFINISH_OFFSET UNITYSDK_OFFSET(0xDFD7C10)
#define RPG_CLIENT_DRINKMAKERBARGUEST_TRYGETFINISHREWARD_OFFSET UNITYSDK_OFFSET(0xDFD7DB0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_GUESTID_OFFSET UNITYSDK_OFFSET(0xDFD7E00)
#define RPG_CLIENT_DRINKMAKERBARGUEST_SET_GUESTID_OFFSET UNITYSDK_OFFSET(0xDFD7E10)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_FAITH_OFFSET UNITYSDK_OFFSET(0xDFD75A0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_GUESTROW_OFFSET UNITYSDK_OFFSET(0xDFD7D50)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_MAXDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xDFD7E20)
#define RPG_CLIENT_DRINKMAKERBARGUEST_SET_MAXDAYCOUNT_OFFSET UNITYSDK_OFFSET(0xDFD7E30)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_DAYCOUNT_OFFSET UNITYSDK_OFFSET(0xDFD7E40)
#define RPG_CLIENT_DRINKMAKERBARGUEST_SET_DAYCOUNT_OFFSET UNITYSDK_OFFSET(0xDFD7E50)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xDFD7E60)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_UNLOCKTAGS_OFFSET UNITYSDK_OFFSET(0xDFD7EA0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_SET_UNLOCKTAGS_OFFSET UNITYSDK_OFFSET(0xDFD7EB0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_FINISHQUEST_OFFSET UNITYSDK_OFFSET(0xDFD7EC0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_GET_LASTFAITH_OFFSET UNITYSDK_OFFSET(0xDFD7FD0)
#define RPG_CLIENT_DRINKMAKERBARGUEST_SET_LASTFAITH_OFFSET UNITYSDK_OFFSET(0xDFD7FE0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBarGuest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66220u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ServerData = 0x10u;
    static constexpr ::std::size_t kField_m_FinishReward = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockTags_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GuestID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxDayCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_DayCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LastFaith_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFD7480u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDFD73D0u;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0xDFD74E0u;
    static constexpr ::std::uintptr_t kRva_UpdateReward = 0xDFD75F0u;
    static constexpr ::std::uintptr_t kRva_UpdateDayCount = 0xDFD7670u;
    static constexpr ::std::uintptr_t kRva_UpdateMaxDayCount = 0xDFD76C0u;
    static constexpr ::std::uintptr_t kRva_GetUnlockedFavorTagList = 0xDFD7710u;
    static constexpr ::std::uintptr_t kRva_IsFinish = 0xDFD7C10u;
    static constexpr ::std::uintptr_t kRva_TryGetFinishReward = 0xDFD7DB0u;
    static constexpr ::std::uintptr_t kRva_get_GuestID = 0xDFD7E00u;
    static constexpr ::std::uintptr_t kRva_set_GuestID = 0xDFD7E10u;
    static constexpr ::std::uintptr_t kRva_get_Faith = 0xDFD75A0u;
    static constexpr ::std::uintptr_t kRva_get_GuestRow = 0xDFD7D50u;
    static constexpr ::std::uintptr_t kRva_get_MaxDayCount = 0xDFD7E20u;
    static constexpr ::std::uintptr_t kRva_set_MaxDayCount = 0xDFD7E30u;
    static constexpr ::std::uintptr_t kRva_get_DayCount = 0xDFD7E40u;
    static constexpr ::std::uintptr_t kRva_set_DayCount = 0xDFD7E50u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0xDFD7E60u;
    static constexpr ::std::uintptr_t kRva_get_UnlockTags = 0xDFD7EA0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockTags = 0xDFD7EB0u;
    static constexpr ::std::uintptr_t kRva_get_FinishQuest = 0xDFD7EC0u;
    static constexpr ::std::uintptr_t kRva_get_LastFaith = 0xDFD7FD0u;
    static constexpr ::std::uintptr_t kRva_set_LastFaith = 0xDFD7FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBarGuest_TypeDefinitionIndex = 66220u;
#pragma pack(push, 1)
class DrinkMakerBarGuest : public ::Il2CppObject {
public:
    ::KKIACMJGIKN* m_ServerData; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_FinishReward; // 0x18
    ::Il2CppList<::System::UInt32>* m_UnlockTags_k_u_BackingField; // 0x20
    ::System::UInt32 m_GuestID_k_u_BackingField; // 0x28
    ::System::UInt32 m_MaxDayCount_k_u_BackingField; // 0x2C
    ::System::UInt32 m_DayCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_LastFaith_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFD7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DrinkMakerBarGuest* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDFD73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DrinkMakerBarGuest* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBarGuest* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, ::KKIACMJGIKN*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0xDFD74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(::KKIACMJGIKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKIACMJGIKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateReward = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_UpdateReward { static constexpr ::std::uintptr_t rva = 0xDFD75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateReward"; using Fn = Fn_UpdateReward; };
    ::System::Void UpdateReward(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDayCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateDayCount { static constexpr ::std::uintptr_t rva = 0xDFD7670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDayCount"; using Fn = Fn_UpdateDayCount; };
    ::System::Void UpdateDayCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEDAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEDAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaxDayCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateMaxDayCount { static constexpr ::std::uintptr_t rva = 0xDFD76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMaxDayCount"; using Fn = Fn_UpdateMaxDayCount; };
    ::System::Void UpdateMaxDayCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEMAXDAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_UPDATEMAXDAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnlockedFavorTagList = ::Il2CppList<::RPG::GameCore::DrinkMakerTagRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockedFavorTagList { static constexpr ::std::uintptr_t rva = 0xDFD7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockedFavorTagList"; using Fn = Fn_GetUnlockedFavorTagList; };
    ::Il2CppList<::RPG::GameCore::DrinkMakerTagRow*>* GetUnlockedFavorTagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GETUNLOCKEDFAVORTAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::DrinkMakerTagRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GETUNLOCKEDFAVORTAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinish { static constexpr ::std::uintptr_t rva = 0xDFD7C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinish"; using Fn = Fn_IsFinish; };
    ::System::Boolean IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetFinishReward = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetFinishReward { static constexpr ::std::uintptr_t rva = 0xDFD7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFinishReward"; using Fn = Fn_TryGetFinishReward; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* TryGetFinishReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_TRYGETFINISHREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_TRYGETFINISHREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuestID { static constexpr ::std::uintptr_t rva = 0xDFD7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuestID"; using Fn = Fn_get_GuestID; };
    ::System::UInt32 get_GuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_GUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_GUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GuestID { static constexpr ::std::uintptr_t rva = 0xDFD7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GuestID"; using Fn = Fn_set_GuestID; };
    ::System::Void set_GuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_SET_GUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_SET_GUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Faith = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Faith { static constexpr ::std::uintptr_t rva = 0xDFD75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Faith"; using Fn = Fn_get_Faith; };
    ::System::UInt32 get_Faith(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_FAITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_FAITH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuestRow = ::RPG::GameCore::DrinkMakerGuestRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuestRow { static constexpr ::std::uintptr_t rva = 0xDFD7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuestRow"; using Fn = Fn_get_GuestRow; };
    ::RPG::GameCore::DrinkMakerGuestRow* get_GuestRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_GUESTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerGuestRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_GUESTROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxDayCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxDayCount { static constexpr ::std::uintptr_t rva = 0xDFD7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDayCount"; using Fn = Fn_get_MaxDayCount; };
    ::System::UInt32 get_MaxDayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_MAXDAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_MAXDAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxDayCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxDayCount { static constexpr ::std::uintptr_t rva = 0xDFD7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxDayCount"; using Fn = Fn_set_MaxDayCount; };
    ::System::Void set_MaxDayCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_SET_MAXDAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_SET_MAXDAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DayCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayCount { static constexpr ::std::uintptr_t rva = 0xDFD7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayCount"; using Fn = Fn_get_DayCount; };
    ::System::UInt32 get_DayCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_DAYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_DAYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DayCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DayCount { static constexpr ::std::uintptr_t rva = 0xDFD7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DayCount"; using Fn = Fn_set_DayCount; };
    ::System::Void set_DayCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_SET_DAYCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_SET_DAYCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0xDFD7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockTags = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTags { static constexpr ::std::uintptr_t rva = 0xDFD7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTags"; using Fn = Fn_get_UnlockTags; };
    ::Il2CppList<::System::UInt32>* get_UnlockTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_UNLOCKTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_UNLOCKTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockTags = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockTags { static constexpr ::std::uintptr_t rva = 0xDFD7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockTags"; using Fn = Fn_set_UnlockTags; };
    ::System::Void set_UnlockTags(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_SET_UNLOCKTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_SET_UNLOCKTAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishQuest = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishQuest { static constexpr ::std::uintptr_t rva = 0xDFD7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishQuest"; using Fn = Fn_get_FinishQuest; };
    ::RPG::Client::QuestData* get_FinishQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_FINISHQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_FINISHQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastFaith = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFaith { static constexpr ::std::uintptr_t rva = 0xDFD7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastFaith"; using Fn = Fn_get_LastFaith; };
    ::System::UInt32 get_LastFaith(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_GET_LASTFAITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_GET_LASTFAITH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastFaith = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastFaith { static constexpr ::std::uintptr_t rva = 0xDFD7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFaith"; using Fn = Fn_set_LastFaith; };
    ::System::Void set_LastFaith(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARGUEST_SET_LASTFAITH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARGUEST_SET_LASTFAITH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBarGuest) == 0x38, "DrinkMakerBarGuest size mismatch");
static_assert(offsetof(DrinkMakerBarGuest, m_ServerData) == 0x10, "DrinkMakerBarGuest.m_ServerData offset mismatch");
static_assert(offsetof(DrinkMakerBarGuest, m_FinishReward) == 0x18, "DrinkMakerBarGuest.m_FinishReward offset mismatch");
static_assert(offsetof(DrinkMakerBarGuest, m_UnlockTags_k_u_BackingField) == 0x20, "DrinkMakerBarGuest.m_UnlockTags_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarGuest, m_GuestID_k_u_BackingField) == 0x28, "DrinkMakerBarGuest.m_GuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarGuest, m_MaxDayCount_k_u_BackingField) == 0x2C, "DrinkMakerBarGuest.m_MaxDayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarGuest, m_DayCount_k_u_BackingField) == 0x30, "DrinkMakerBarGuest.m_DayCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBarGuest, m_LastFaith_k_u_BackingField) == 0x34, "DrinkMakerBarGuest.m_LastFaith_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
