#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1101E0)
#define RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE110180)
#define RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_CUSTOMERID_OFFSET UNITYSDK_OFFSET(0xE1101F0)
#define RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_SET_CUSTOMERID_OFFSET UNITYSDK_OFFSET(0xE110200)
#define RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xE110210)
#define RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE110310)
#define RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE1103B0)
#define RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1102B0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantCustomerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66363u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomerID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1101E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE110180u;
    static constexpr ::std::uintptr_t kRva_get_CustomerID = 0xE1101F0u;
    static constexpr ::std::uintptr_t kRva_set_CustomerID = 0xE110200u;
    static constexpr ::std::uintptr_t kRva_get_ImgPath = 0xE110210u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE110310u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE1103B0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1102B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantCustomerData_TypeDefinitionIndex = 66363u;
#pragma pack(push, 1)
class ElfRestaurantCustomerData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CustomerID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1101E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantCustomerData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE110180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantCustomerData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantCustomerData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CustomerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomerID { static constexpr ::std::uintptr_t rva = 0xE1101F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomerID"; using Fn = Fn_get_CustomerID; };
    ::System::UInt32 get_CustomerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_CUSTOMERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_CUSTOMERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CustomerID { static constexpr ::std::uintptr_t rva = 0xE110200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomerID"; using Fn = Fn_set_CustomerID; };
    ::System::Void set_CustomerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_SET_CUSTOMERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_SET_CUSTOMERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImgPath { static constexpr ::std::uintptr_t rva = 0xE110210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImgPath"; using Fn = Fn_get_ImgPath; };
    ::System::String* get_ImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE110310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE1103B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantCustomerRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1102B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantCustomerRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantCustomerRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTCUSTOMERDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantCustomerData) == 0x18, "ElfRestaurantCustomerData size mismatch");
static_assert(offsetof(ElfRestaurantCustomerData, m_CustomerID_k_u_BackingField) == 0x10, "ElfRestaurantCustomerData.m_CustomerID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
