#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fm/FMGFKIKBHKN.h"

#define RPG_CLIENT_BATTLEPASSDATA_GETDISPLAYEQUIPCANREPEAT_OFFSET UNITYSDK_OFFSET(0xF3260)
#define RPG_CLIENT_BATTLEPASSDATA_GETDISPLAYEQUIPNOTREPEATED_OFFSET UNITYSDK_OFFSET(0xF3270)
#define RPG_CLIENT_BATTLEPASSDATA_GET_ISEXPSPEEDUP_OFFSET UNITYSDK_OFFSET(0xF3280)
#define RPG_CLIENT_BATTLEPASSDATA_GET_DEFAULTLEVELMAXEXP_OFFSET UNITYSDK_OFFSET(0xF32E0)
#define RPG_CLIENT_BATTLEPASSDATA_GET_ISPAIDREWARDUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF32F0)
#define RPG_CLIENT_BATTLEPASSDATA_GET_CANPURCHASE_OFFSET UNITYSDK_OFFSET(0xF3340)
#define RPG_CLIENT_BATTLEPASSDATA_GET_HASPURCHASED_OFFSET UNITYSDK_OFFSET(0xF3390)
#define RPG_CLIENT_BATTLEPASSDATA_GET_LEVELMAXEXP_OFFSET UNITYSDK_OFFSET(0xF33E0)
#define RPG_CLIENT_BATTLEPASSDATA_GET_WEEKMAXEXP_OFFSET UNITYSDK_OFFSET(0xF33F0)
#define RPG_CLIENT_BATTLEPASSDATA_GET_REFRESHBEGINWEEK_OFFSET UNITYSDK_OFFSET(0xF3400)

namespace RPG::Client {
namespace offsets {
struct BattlePassData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65506u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_Row = 0x8u;
    static constexpr ::std::size_t kField_CurrentLevel = 0x10u;
    static constexpr ::std::size_t kField_LevelGainedExp = 0x14u;
    static constexpr ::std::size_t kField_WeekGainedExp = 0x18u;
    static constexpr ::std::size_t kField_PurchaseType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_GetDisplayEquipCanRepeat = 0xF3260u;
    static constexpr ::std::uintptr_t kRva_GetDisplayEquipNotRepeated = 0xF3270u;
    static constexpr ::std::uintptr_t kRva_get_IsExpSpeedUp = 0xF3280u;
    static constexpr ::std::uintptr_t kRva_get_DefaultLevelMaxExp = 0xF32E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPaidRewardUnlocked = 0xF32F0u;
    static constexpr ::std::uintptr_t kRva_get_CanPurchase = 0xF3340u;
    static constexpr ::std::uintptr_t kRva_get_HasPurchased = 0xF3390u;
    static constexpr ::std::uintptr_t kRva_get_LevelMaxExp = 0xF33E0u;
    static constexpr ::std::uintptr_t kRva_get_WeekMaxExp = 0xF33F0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshBeginWeek = 0xF3400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePassData_TypeDefinitionIndex = 65506u;
#pragma pack(push, 1)
struct BattlePassData {
    ::System::UInt32 ID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::BattlePassConfigRow* Row; // 0x8
    ::System::UInt32 CurrentLevel; // 0x10
    ::System::UInt32 LevelGainedExp; // 0x14
    ::System::UInt32 WeekGainedExp; // 0x18
    ::FMGFKIKBHKN PurchaseType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetDisplayEquipCanRepeat = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayEquipCanRepeat { static constexpr ::std::uintptr_t rva = 0xF3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayEquipCanRepeat"; using Fn = Fn_GetDisplayEquipCanRepeat; };
    ::Il2CppList<::System::UInt32>* GetDisplayEquipCanRepeat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GETDISPLAYEQUIPCANREPEAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GETDISPLAYEQUIPCANREPEAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayEquipNotRepeated = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayEquipNotRepeated { static constexpr ::std::uintptr_t rva = 0xF3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayEquipNotRepeated"; using Fn = Fn_GetDisplayEquipNotRepeated; };
    ::Il2CppList<::System::UInt32>* GetDisplayEquipNotRepeated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GETDISPLAYEQUIPNOTREPEATED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GETDISPLAYEQUIPNOTREPEATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpSpeedUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpSpeedUp { static constexpr ::std::uintptr_t rva = 0xF3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpSpeedUp"; using Fn = Fn_get_IsExpSpeedUp; };
    ::System::Boolean get_IsExpSpeedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GET_ISEXPSPEEDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GET_ISEXPSPEEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DefaultLevelMaxExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DefaultLevelMaxExp { static constexpr ::std::uintptr_t rva = 0xF32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultLevelMaxExp"; using Fn = Fn_get_DefaultLevelMaxExp; };
    ::System::UInt32 get_DefaultLevelMaxExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GET_DEFAULTLEVELMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GET_DEFAULTLEVELMAXEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPaidRewardUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaidRewardUnlocked { static constexpr ::std::uintptr_t rva = 0xF32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaidRewardUnlocked"; using Fn = Fn_get_IsPaidRewardUnlocked; };
    ::System::Boolean get_IsPaidRewardUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GET_ISPAIDREWARDUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GET_ISPAIDREWARDUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanPurchase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanPurchase { static constexpr ::std::uintptr_t rva = 0xF3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanPurchase"; using Fn = Fn_get_CanPurchase; };
    ::System::Boolean get_CanPurchase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GET_CANPURCHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GET_CANPURCHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPurchased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPurchased { static constexpr ::std::uintptr_t rva = 0xF3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPurchased"; using Fn = Fn_get_HasPurchased; };
    ::System::Boolean get_HasPurchased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GET_HASPURCHASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GET_HASPURCHASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelMaxExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelMaxExp { static constexpr ::std::uintptr_t rva = 0xF33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelMaxExp"; using Fn = Fn_get_LevelMaxExp; };
    ::System::UInt32 get_LevelMaxExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GET_LEVELMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GET_LEVELMAXEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeekMaxExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekMaxExp { static constexpr ::std::uintptr_t rva = 0xF33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekMaxExp"; using Fn = Fn_get_WeekMaxExp; };
    ::System::UInt32 get_WeekMaxExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GET_WEEKMAXEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GET_WEEKMAXEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RefreshBeginWeek = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshBeginWeek { static constexpr ::std::uintptr_t rva = 0xF3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshBeginWeek"; using Fn = Fn_get_RefreshBeginWeek; };
    ::System::UInt32 get_RefreshBeginWeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEPASSDATA_GET_REFRESHBEGINWEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEPASSDATA_GET_REFRESHBEGINWEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePassData) == 0x20, "BattlePassData size mismatch");
static_assert(offsetof(BattlePassData, ID) == 0x0, "BattlePassData.ID offset mismatch");
static_assert(offsetof(BattlePassData, Row) == 0x8, "BattlePassData.Row offset mismatch");
static_assert(offsetof(BattlePassData, CurrentLevel) == 0x10, "BattlePassData.CurrentLevel offset mismatch");
static_assert(offsetof(BattlePassData, LevelGainedExp) == 0x14, "BattlePassData.LevelGainedExp offset mismatch");
static_assert(offsetof(BattlePassData, WeekGainedExp) == 0x18, "BattlePassData.WeekGainedExp offset mismatch");
static_assert(offsetof(BattlePassData, PurchaseType) == 0x1C, "BattlePassData.PurchaseType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
