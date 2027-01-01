#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE13AD20)
#define RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE1272F0)
#define RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_SPECIALCUSTOMERID_OFFSET UNITYSDK_OFFSET(0xE13AD30)
#define RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_SET_SPECIALCUSTOMERID_OFFSET UNITYSDK_OFFSET(0xE13AD40)
#define RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_CUSTOMERID_OFFSET UNITYSDK_OFFSET(0xE13AD50)
#define RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_SELECTEVENTID_OFFSET UNITYSDK_OFFSET(0xE13AE50)
#define RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_EVENTCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE137820)
#define RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE13ADF0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantSpecialCustomerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66381u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialCustomerID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE13AD20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1272F0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCustomerID = 0xE13AD30u;
    static constexpr ::std::uintptr_t kRva_set_SpecialCustomerID = 0xE13AD40u;
    static constexpr ::std::uintptr_t kRva_get_CustomerID = 0xE13AD50u;
    static constexpr ::std::uintptr_t kRva_get_SelectEventID = 0xE13AE50u;
    static constexpr ::std::uintptr_t kRva_get_EventConfigPath = 0xE137820u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE13ADF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantSpecialCustomerData_TypeDefinitionIndex = 66381u;
#pragma pack(push, 1)
class ElfRestaurantSpecialCustomerData : public ::Il2CppObject {
public:
    ::System::UInt32 m_SpecialCustomerID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE13AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantSpecialCustomerData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1272F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantSpecialCustomerData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantSpecialCustomerData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SpecialCustomerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCustomerID { static constexpr ::std::uintptr_t rva = 0xE13AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCustomerID"; using Fn = Fn_get_SpecialCustomerID; };
    ::System::UInt32 get_SpecialCustomerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_SPECIALCUSTOMERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_SPECIALCUSTOMERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialCustomerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpecialCustomerID { static constexpr ::std::uintptr_t rva = 0xE13AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialCustomerID"; using Fn = Fn_set_SpecialCustomerID; };
    ::System::Void set_SpecialCustomerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_SET_SPECIALCUSTOMERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_SET_SPECIALCUSTOMERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerID { static constexpr ::std::uintptr_t rva = 0xE13AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerID"; using Fn = Fn_get_CustomerID; };
    ::System::UInt32 get_CustomerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_CUSTOMERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_CUSTOMERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectEventID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectEventID { static constexpr ::std::uintptr_t rva = 0xE13AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectEventID"; using Fn = Fn_get_SelectEventID; };
    ::System::UInt32 get_SelectEventID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_SELECTEVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_SELECTEVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventConfigPath { static constexpr ::std::uintptr_t rva = 0xE137820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventConfigPath"; using Fn = Fn_get_EventConfigPath; };
    ::System::String* get_EventConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_EVENTCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_EVENTCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantSpecialCustomerRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE13ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantSpecialCustomerRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantSpecialCustomerRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSPECIALCUSTOMERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantSpecialCustomerData) == 0x18, "ElfRestaurantSpecialCustomerData size mismatch");
static_assert(offsetof(ElfRestaurantSpecialCustomerData, m_SpecialCustomerID_k_u_BackingField) == 0x10, "ElfRestaurantSpecialCustomerData.m_SpecialCustomerID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
