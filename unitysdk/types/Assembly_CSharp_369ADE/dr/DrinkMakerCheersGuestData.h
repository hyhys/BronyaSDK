#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE03FBE0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE045570)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE045580)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTNAME_OFFSET UNITYSDK_OFFSET(0xE045590)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTICON_OFFSET UNITYSDK_OFFSET(0xE0456F0)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xE045770)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE045820)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_PERFORMANCEIDBEFOREMAKEDRINK_OFFSET UNITYSDK_OFFSET(0xE045A20)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_PERFORMANCEIDBEFOREMAKEDRINK_OFFSET UNITYSDK_OFFSET(0xE045A30)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_ONEMOREDRINKPERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xE045A40)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_ONEMOREDRINKPERFORMANCEID_OFFSET UNITYSDK_OFFSET(0xE045A50)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_RECORDS_OFFSET UNITYSDK_OFFSET(0xE045A60)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_RECORDS_OFFSET UNITYSDK_OFFSET(0xE045A70)
#define RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GROUPDATA_OFFSET UNITYSDK_OFFSET(0xE045640)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersGuestData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66247u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Records_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PerformanceIdBeforeMakeDrink_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OneMoreDrinkPerformanceID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE03FBE0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE045570u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xE045580u;
    static constexpr ::std::uintptr_t kRva_get_GuestName = 0xE045590u;
    static constexpr ::std::uintptr_t kRva_get_GuestIcon = 0xE0456F0u;
    static constexpr ::std::uintptr_t kRva_get_GuestDescription = 0xE045770u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xE045820u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceIdBeforeMakeDrink = 0xE045A20u;
    static constexpr ::std::uintptr_t kRva_set_PerformanceIdBeforeMakeDrink = 0xE045A30u;
    static constexpr ::std::uintptr_t kRva_get_OneMoreDrinkPerformanceID = 0xE045A40u;
    static constexpr ::std::uintptr_t kRva_set_OneMoreDrinkPerformanceID = 0xE045A50u;
    static constexpr ::std::uintptr_t kRva_get_Records = 0xE045A60u;
    static constexpr ::std::uintptr_t kRva_set_Records = 0xE045A70u;
    static constexpr ::std::uintptr_t kRva_get_u_GroupData = 0xE045640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersGuestData_TypeDefinitionIndex = 66247u;
#pragma pack(push, 1)
class DrinkMakerCheersGuestData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::DrinkMakerCheersGuestDrinkRecordData*>* m_Records_k_u_BackingField; // 0x10
    ::System::UInt32 m_PerformanceIdBeforeMakeDrink_k_u_BackingField; // 0x18
    ::System::UInt32 m_OneMoreDrinkPerformanceID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE03FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE045570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xE045580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GuestName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuestName { static constexpr ::std::uintptr_t rva = 0xE045590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuestName"; using Fn = Fn_get_GuestName; };
    ::RPG::Client::TextID get_GuestName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuestIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuestIcon { static constexpr ::std::uintptr_t rva = 0xE0456F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuestIcon"; using Fn = Fn_get_GuestIcon; };
    ::System::String* get_GuestIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GuestDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GuestDescription { static constexpr ::std::uintptr_t rva = 0xE045770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GuestDescription"; using Fn = Fn_get_GuestDescription; };
    ::RPG::Client::TextID get_GuestDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GUESTDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xE045820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceIdBeforeMakeDrink = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceIdBeforeMakeDrink { static constexpr ::std::uintptr_t rva = 0xE045A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceIdBeforeMakeDrink"; using Fn = Fn_get_PerformanceIdBeforeMakeDrink; };
    ::System::UInt32 get_PerformanceIdBeforeMakeDrink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_PERFORMANCEIDBEFOREMAKEDRINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_PERFORMANCEIDBEFOREMAKEDRINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PerformanceIdBeforeMakeDrink = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PerformanceIdBeforeMakeDrink { static constexpr ::std::uintptr_t rva = 0xE045A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PerformanceIdBeforeMakeDrink"; using Fn = Fn_set_PerformanceIdBeforeMakeDrink; };
    ::System::Void set_PerformanceIdBeforeMakeDrink(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_PERFORMANCEIDBEFOREMAKEDRINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_PERFORMANCEIDBEFOREMAKEDRINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OneMoreDrinkPerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OneMoreDrinkPerformanceID { static constexpr ::std::uintptr_t rva = 0xE045A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OneMoreDrinkPerformanceID"; using Fn = Fn_get_OneMoreDrinkPerformanceID; };
    ::System::UInt32 get_OneMoreDrinkPerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_ONEMOREDRINKPERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_ONEMOREDRINKPERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OneMoreDrinkPerformanceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OneMoreDrinkPerformanceID { static constexpr ::std::uintptr_t rva = 0xE045A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OneMoreDrinkPerformanceID"; using Fn = Fn_set_OneMoreDrinkPerformanceID; };
    ::System::Void set_OneMoreDrinkPerformanceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_ONEMOREDRINKPERFORMANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_ONEMOREDRINKPERFORMANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Records = ::Il2CppList<::RPG::Client::DrinkMakerCheersGuestDrinkRecordData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Records { static constexpr ::std::uintptr_t rva = 0xE045A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Records"; using Fn = Fn_get_Records; };
    ::Il2CppList<::RPG::Client::DrinkMakerCheersGuestDrinkRecordData*>* get_Records(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_RECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DrinkMakerCheersGuestDrinkRecordData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_RECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Records = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerCheersGuestDrinkRecordData*>*, const ::MethodInfo*);
    struct Hook_set_Records { static constexpr ::std::uintptr_t rva = 0xE045A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Records"; using Fn = Fn_set_Records; };
    ::System::Void set_Records(::Il2CppList<::RPG::Client::DrinkMakerCheersGuestDrinkRecordData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_RECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DrinkMakerCheersGuestDrinkRecordData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_SET_RECORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_GroupData = ::RPG::Client::DrinkMakerCheersGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GroupData { static constexpr ::std::uintptr_t rva = 0xE045640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GroupData"; using Fn = Fn_get_u_GroupData; };
    ::RPG::Client::DrinkMakerCheersGroupData* get_u_GroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerCheersGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSGUESTDATA_GET_GROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersGuestData) == 0x28, "DrinkMakerCheersGuestData size mismatch");
static_assert(offsetof(DrinkMakerCheersGuestData, m_Records_k_u_BackingField) == 0x10, "DrinkMakerCheersGuestData.m_Records_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestData, m_PerformanceIdBeforeMakeDrink_k_u_BackingField) == 0x18, "DrinkMakerCheersGuestData.m_PerformanceIdBeforeMakeDrink_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestData, m_OneMoreDrinkPerformanceID_k_u_BackingField) == 0x1C, "DrinkMakerCheersGuestData.m_OneMoreDrinkPerformanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerCheersGuestData, m_GroupID_k_u_BackingField) == 0x20, "DrinkMakerCheersGuestData.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
