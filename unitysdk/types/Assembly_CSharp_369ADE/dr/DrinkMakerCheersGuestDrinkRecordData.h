#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE03FD80)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKNAME_OFFSET UNITYSDK_OFFSET(0xE045A80)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKTAG_OFFSET UNITYSDK_OFFSET(0xE045AE0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE045970)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_ISMAINSTORYDRINK_OFFSET UNITYSDK_OFFSET(0xE045B90)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_ISMAINSTORYDRINK_OFFSET UNITYSDK_OFFSET(0xE045BA0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKDATA_OFFSET UNITYSDK_OFFSET(0xE03E0B0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKID_OFFSET UNITYSDK_OFFSET(0xE045BB0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_DRINKID_OFFSET UNITYSDK_OFFSET(0xE045BC0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE045BD0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE045BE0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDLISTAFTERGIVEDRINK_OFFSET UNITYSDK_OFFSET(0xE045BF0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDLISTAFTERGIVEDRINK_OFFSET UNITYSDK_OFFSET(0xE045C00)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDGIVEDRINKNAME_OFFSET UNITYSDK_OFFSET(0xE045C10)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDGIVEDRINKNAME_OFFSET UNITYSDK_OFFSET(0xE045C20)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDAFTERSUMMARY_OFFSET UNITYSDK_OFFSET(0xE045C30)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDAFTERSUMMARY_OFFSET UNITYSDK_OFFSET(0xE045C40)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_HASSEENUNLOCKSTATE_OFFSET UNITYSDK_OFFSET(0xE045C50)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_HASOTHERGUESTMAKE_OFFSET UNITYSDK_OFFSET(0xE045D10)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersGuestDrinkRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66248u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceIDListAfterGiveDrink_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DrinkID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PerformanceIDGiveDrinkName_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PerformanceIDAfterSummary_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsMainStoryDrink_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE03FD80u;
    static constexpr ::std::uintptr_t kRva_get_DrinkName = 0xE045A80u;
    static constexpr ::std::uintptr_t kRva_get_DrinkTag = 0xE045AE0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE045970u;
    static constexpr ::std::uintptr_t kRva_get_IsMainStoryDrink = 0xE045B90u;
    static constexpr ::std::uintptr_t kRva_set_IsMainStoryDrink = 0xE045BA0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkData = 0xE03E0B0u;
    static constexpr ::std::uintptr_t kRva_get_DrinkID = 0xE045BB0u;
    static constexpr ::std::uintptr_t kRva_set_DrinkID = 0xE045BC0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE045BD0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xE045BE0u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceIDListAfterGiveDrink = 0xE045BF0u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceIDListAfterGiveDrink = 0xE045C00u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceIDGiveDrinkName = 0xE045C10u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceIDGiveDrinkName = 0xE045C20u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceIDAfterSummary = 0xE045C30u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceIDAfterSummary = 0xE045C40u;
    static constexpr ::std::uintptr_t kRva_get_HasSeenUnlockState = 0xE045C50u;
    static constexpr ::std::uintptr_t kRva_get_HasOtherGuestMake = 0xE045D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersGuestDrinkRecordData_TypeDefinitionIndex = 66248u;
#pragma pack(push, 1)
class DrinkMakerCheersGuestDrinkRecordData : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_PerformanceIDListAfterGiveDrink_k_u_BackingField; // 0x10
    ::System::UInt32 m_DrinkID_k_u_BackingField; // 0x18
    ::System::UInt32 m_PerformanceIDGiveDrinkName_k_u_BackingField; // 0x1C
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x20
    ::System::UInt32 m_PerformanceIDAfterSummary_k_u_BackingField; // 0x24
    ::System::Boolean m_IsMainStoryDrink_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE03FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::Il2CppArray<::System::UInt32>* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_DrinkName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkName { static constexpr ::std::uintptr_t rva = 0xE045A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkName"; using Fn = Fn_get_DrinkName; };
    ::System::String* get_DrinkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkTag { static constexpr ::std::uintptr_t rva = 0xE045AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkTag"; using Fn = Fn_get_DrinkTag; };
    ::RPG::Client::TextID get_DrinkTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE045970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMainStoryDrink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainStoryDrink { static constexpr ::std::uintptr_t rva = 0xE045B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainStoryDrink"; using Fn = Fn_get_IsMainStoryDrink; };
    ::System::Boolean get_IsMainStoryDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_ISMAINSTORYDRINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_ISMAINSTORYDRINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMainStoryDrink = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMainStoryDrink { static constexpr ::std::uintptr_t rva = 0xE045BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMainStoryDrink"; using Fn = Fn_set_IsMainStoryDrink; };
    ::System::Void set_IsMainStoryDrink(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_ISMAINSTORYDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_ISMAINSTORYDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrinkData = ::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkData { static constexpr ::std::uintptr_t rva = 0xE03E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkData"; using Fn = Fn_get_DrinkData; };
    ::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* get_DrinkData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerCheersBartendDrinkDataExtend* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrinkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrinkID { static constexpr ::std::uintptr_t rva = 0xE045BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrinkID"; using Fn = Fn_get_DrinkID; };
    ::System::UInt32 get_DrinkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_DRINKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrinkID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DrinkID { static constexpr ::std::uintptr_t rva = 0xE045BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrinkID"; using Fn = Fn_set_DrinkID; };
    ::System::Void set_DrinkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_DRINKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_DRINKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE045BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xE045BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceIDListAfterGiveDrink = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceIDListAfterGiveDrink { static constexpr ::std::uintptr_t rva = 0xE045BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceIDListAfterGiveDrink"; using Fn = Fn_get_PerformanceIDListAfterGiveDrink; };
    ::Il2CppArray<::System::UInt32>* get_PerformanceIDListAfterGiveDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDLISTAFTERGIVEDRINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDLISTAFTERGIVEDRINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceIDListAfterGiveDrink = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PerformanceIDListAfterGiveDrink { static constexpr ::std::uintptr_t rva = 0xE045C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceIDListAfterGiveDrink"; using Fn = Fn_set_PerformanceIDListAfterGiveDrink; };
    ::System::Void set_PerformanceIDListAfterGiveDrink(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDLISTAFTERGIVEDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDLISTAFTERGIVEDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceIDGiveDrinkName = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceIDGiveDrinkName { static constexpr ::std::uintptr_t rva = 0xE045C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceIDGiveDrinkName"; using Fn = Fn_get_PerformanceIDGiveDrinkName; };
    ::System::UInt32 get_PerformanceIDGiveDrinkName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDGIVEDRINKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDGIVEDRINKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceIDGiveDrinkName = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PerformanceIDGiveDrinkName { static constexpr ::std::uintptr_t rva = 0xE045C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceIDGiveDrinkName"; using Fn = Fn_set_PerformanceIDGiveDrinkName; };
    ::System::Void set_PerformanceIDGiveDrinkName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDGIVEDRINKNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDGIVEDRINKNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PerformanceIDAfterSummary = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceIDAfterSummary { static constexpr ::std::uintptr_t rva = 0xE045C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceIDAfterSummary"; using Fn = Fn_get_PerformanceIDAfterSummary; };
    ::System::UInt32 get_PerformanceIDAfterSummary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDAFTERSUMMARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_PERFORMANCEIDAFTERSUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceIDAfterSummary = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PerformanceIDAfterSummary { static constexpr ::std::uintptr_t rva = 0xE045C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceIDAfterSummary"; using Fn = Fn_set_PerformanceIDAfterSummary; };
    ::System::Void set_PerformanceIDAfterSummary(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDAFTERSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_SET_PERFORMANCEIDAFTERSUMMARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSeenUnlockState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSeenUnlockState { static constexpr ::std::uintptr_t rva = 0xE045C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSeenUnlockState"; using Fn = Fn_get_HasSeenUnlockState; };
    ::System::Boolean get_HasSeenUnlockState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_HASSEENUNLOCKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_HASSEENUNLOCKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOtherGuestMake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOtherGuestMake { static constexpr ::std::uintptr_t rva = 0xE045D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOtherGuestMake"; using Fn = Fn_get_HasOtherGuestMake; };
    ::System::Boolean get_HasOtherGuestMake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_HASOTHERGUESTMAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDRINKRECORDDATA_GET_HASOTHERGUESTMAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersGuestDrinkRecordData) == 0x30, "DrinkMakerCheersGuestDrinkRecordData size mismatch");
static_assert(offsetof(DrinkMakerCheersGuestDrinkRecordData, m_PerformanceIDListAfterGiveDrink_k_u_BackingField) == 0x10, "DrinkMakerCheersGuestDrinkRecordData.m_PerformanceIDListAfterGiveDrink_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestDrinkRecordData, m_DrinkID_k_u_BackingField) == 0x18, "DrinkMakerCheersGuestDrinkRecordData.m_DrinkID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestDrinkRecordData, m_PerformanceIDGiveDrinkName_k_u_BackingField) == 0x1C, "DrinkMakerCheersGuestDrinkRecordData.m_PerformanceIDGiveDrinkName_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestDrinkRecordData, m_GroupID_k_u_BackingField) == 0x20, "DrinkMakerCheersGuestDrinkRecordData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestDrinkRecordData, m_PerformanceIDAfterSummary_k_u_BackingField) == 0x24, "DrinkMakerCheersGuestDrinkRecordData.m_PerformanceIDAfterSummary_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestDrinkRecordData, m_IsMainStoryDrink_k_u_BackingField) == 0x28, "DrinkMakerCheersGuestDrinkRecordData.m_IsMainStoryDrink_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
