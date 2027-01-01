#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MuseumStaffData__StaffStatus.h"

#define RPG_CLIENT_MUSEUMSTAFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED0D440)
#define RPG_CLIENT_MUSEUMSTAFFDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xED02670)
#define RPG_CLIENT_MUSEUMSTAFFDATA_SYNCMUSEUMSTAFFDATA_OFFSET UNITYSDK_OFFSET(0xED0D450)
#define RPG_CLIENT_MUSEUMSTAFFDATA_GET_STAFFROW_OFFSET UNITYSDK_OFFSET(0xED03180)
#define RPG_CLIENT_MUSEUMSTAFFDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xED0D4B0)
#define RPG_CLIENT_MUSEUMSTAFFDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xED0D600)
#define RPG_CLIENT_MUSEUMSTAFFDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xED0D610)
#define RPG_CLIENT_MUSEUMSTAFFDATA_GET_OWNERAREAID_OFFSET UNITYSDK_OFFSET(0xED0D620)
#define RPG_CLIENT_MUSEUMSTAFFDATA_SET_OWNERAREAID_OFFSET UNITYSDK_OFFSET(0xED0D630)
#define RPG_CLIENT_MUSEUMSTAFFDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xED0D640)
#define RPG_CLIENT_MUSEUMSTAFFDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xED0D650)
#define RPG_CLIENT_MUSEUMSTAFFDATA_GET_ISSETTLED_OFFSET UNITYSDK_OFFSET(0xED0D660)
#define RPG_CLIENT_MUSEUMSTAFFDATA_GET_ISOWNED_OFFSET UNITYSDK_OFFSET(0xED0D6B0)

namespace RPG::Client {
namespace offsets {
struct MuseumStaffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69476u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StaffRow = 0x10u;
    static constexpr ::std::size_t kField_m_ItemData = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerAreaID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED0D440u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED02670u;
    static constexpr ::std::uintptr_t kRva_SyncMuseumStaffData = 0xED0D450u;
    static constexpr ::std::uintptr_t kRva_get_StaffRow = 0xED03180u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xED0D4B0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xED0D600u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xED0D610u;
    static constexpr ::std::uintptr_t kRva_get_OwnerAreaID = 0xED0D620u;
    static constexpr ::std::uintptr_t kRva_set_OwnerAreaID = 0xED0D630u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xED0D640u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xED0D650u;
    static constexpr ::std::uintptr_t kRva_get_IsSettled = 0xED0D660u;
    static constexpr ::std::uintptr_t kRva_get_IsOwned = 0xED0D6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumStaffData_TypeDefinitionIndex = 69476u;
#pragma pack(push, 1)
class MuseumStaffData : public ::Il2CppObject {
public:
    using StaffStatus = ::RPG::Client::MuseumStaffData__StaffStatus;
    ::RPG::GameCore::MuseumStuffRow* m_StaffRow; // 0x10
    ::RPG::Client::ItemData* m_ItemData; // 0x18
    ::System::UInt32 m_OwnerAreaID_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
    ::RPG::Client::MuseumStaffData__StaffStatus m_Status_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED0D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MuseumStaffData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED02670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MuseumStaffData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumStaffData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncMuseumStaffData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncMuseumStaffData { static constexpr ::std::uintptr_t rva = 0xED0D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMuseumStaffData"; using Fn = Fn_SyncMuseumStaffData; };
    ::System::Void SyncMuseumStaffData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_SYNCMUSEUMSTAFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_SYNCMUSEUMSTAFFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaffRow = ::RPG::GameCore::MuseumStuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaffRow { static constexpr ::std::uintptr_t rva = 0xED03180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaffRow"; using Fn = Fn_get_StaffRow; };
    ::RPG::GameCore::MuseumStuffRow* get_StaffRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_GET_STAFFROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumStuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_GET_STAFFROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xED0D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xED0D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xED0D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerAreaID { static constexpr ::std::uintptr_t rva = 0xED0D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerAreaID"; using Fn = Fn_get_OwnerAreaID; };
    ::System::UInt32 get_OwnerAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_GET_OWNERAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_GET_OWNERAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OwnerAreaID { static constexpr ::std::uintptr_t rva = 0xED0D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerAreaID"; using Fn = Fn_set_OwnerAreaID; };
    ::System::Void set_OwnerAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_SET_OWNERAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_SET_OWNERAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::MuseumStaffData__StaffStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xED0D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::MuseumStaffData__StaffStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MuseumStaffData__StaffStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::RPG::Client::MuseumStaffData__StaffStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xED0D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::RPG::Client::MuseumStaffData__StaffStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MuseumStaffData__StaffStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSettled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSettled { static constexpr ::std::uintptr_t rva = 0xED0D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSettled"; using Fn = Fn_get_IsSettled; };
    ::System::Boolean get_IsSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_GET_ISSETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_GET_ISSETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOwned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOwned { static constexpr ::std::uintptr_t rva = 0xED0D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOwned"; using Fn = Fn_get_IsOwned; };
    ::System::Boolean get_IsOwned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSEUMSTAFFDATA_GET_ISOWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSEUMSTAFFDATA_GET_ISOWNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumStaffData) == 0x30, "MuseumStaffData size mismatch");
static_assert(offsetof(MuseumStaffData, m_StaffRow) == 0x10, "MuseumStaffData.m_StaffRow offset mismatch");
static_assert(offsetof(MuseumStaffData, m_ItemData) == 0x18, "MuseumStaffData.m_ItemData offset mismatch");
static_assert(offsetof(MuseumStaffData, m_OwnerAreaID_k_u_BackingField) == 0x20, "MuseumStaffData.m_OwnerAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumStaffData, m_ID_k_u_BackingField) == 0x24, "MuseumStaffData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MuseumStaffData, m_Status_k_u_BackingField) == 0x28, "MuseumStaffData.m_Status_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
