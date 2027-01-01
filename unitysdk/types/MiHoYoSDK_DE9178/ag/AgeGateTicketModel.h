#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateFlowType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGroup.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/us/UserTicketStatus.h"

#define MIHOYO_SDK_AGEGATETICKETMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCEE00)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_TICKETID_OFFSET UNITYSDK_OFFSET(0x1DBCECE0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_TICKETID_OFFSET UNITYSDK_OFFSET(0x1DBCECF0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DBCED00)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DBCED10)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_PARENTEMAIL_OFFSET UNITYSDK_OFFSET(0x1DBCED20)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_PARENTEMAIL_OFFSET UNITYSDK_OFFSET(0x1DBCED30)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1DBCED40)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x1DBCED50)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x1DBCED60)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x1DBCED70)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x1DBCED80)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x1DBCED90)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x1DBCEDA0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0x1DBCEDB0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x1DBCEDC0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x1DBCEDD0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_GET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x1DBCEDE0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_SET_AGEGROUP_OFFSET UNITYSDK_OFFSET(0x1DBCEDF0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_USERTICKETSTATUSTOSTRING_OFFSET UNITYSDK_OFFSET(0x1DBCEE80)
#define MIHOYO_SDK_AGEGATETICKETMODEL_AGEGATEFLOWTYPETOSTRING_OFFSET UNITYSDK_OFFSET(0x1DBCEED0)
#define MIHOYO_SDK_AGEGATETICKETMODEL_EXPIRETIMETOTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x1DBCEF20)
#define MIHOYO_SDK_AGEGATETICKETMODEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DBCEF30)
#define MIHOYO_SDK_AGEGATETICKETMODEL_TOLOGSTRING_OFFSET UNITYSDK_OFFSET(0x1DBCF190)

namespace MiHoYo::SDK {
namespace offsets {
struct AgeGateTicketModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7587u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TicketId_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Country_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ParentEmail_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Birthday_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ExpireTime_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Cooldown_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_AgeGroup_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCEE00u;
    static constexpr ::std::uintptr_t kRva_get_TicketId = 0x1DBCECE0u;
    static constexpr ::std::uintptr_t kRva_set_TicketId = 0x1DBCECF0u;
    static constexpr ::std::uintptr_t kRva_get_Country = 0x1DBCED00u;
    static constexpr ::std::uintptr_t kRva_set_Country = 0x1DBCED10u;
    static constexpr ::std::uintptr_t kRva_get_ParentEmail = 0x1DBCED20u;
    static constexpr ::std::uintptr_t kRva_set_ParentEmail = 0x1DBCED30u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1DBCED40u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x1DBCED50u;
    static constexpr ::std::uintptr_t kRva_get_Birthday = 0x1DBCED60u;
    static constexpr ::std::uintptr_t kRva_set_Birthday = 0x1DBCED70u;
    static constexpr ::std::uintptr_t kRva_get_ExpireTime = 0x1DBCED80u;
    static constexpr ::std::uintptr_t kRva_set_ExpireTime = 0x1DBCED90u;
    static constexpr ::std::uintptr_t kRva_get_Cooldown = 0x1DBCEDA0u;
    static constexpr ::std::uintptr_t kRva_set_Cooldown = 0x1DBCEDB0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0x1DBCEDC0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0x1DBCEDD0u;
    static constexpr ::std::uintptr_t kRva_get_AgeGroup = 0x1DBCEDE0u;
    static constexpr ::std::uintptr_t kRva_set_AgeGroup = 0x1DBCEDF0u;
    static constexpr ::std::uintptr_t kRva_UserTicketStatusToString = 0x1DBCEE80u;
    static constexpr ::std::uintptr_t kRva_AgeGateFlowTypeToString = 0x1DBCEED0u;
    static constexpr ::std::uintptr_t kRva_ExpireTimeToTimestamp = 0x1DBCEF20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DBCEF30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToLogString = 0x1DBCF190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateTicketModel_TypeDefinitionIndex = 7587u;
#pragma pack(push, 1)
class AgeGateTicketModel : public ::Il2CppObject {
public:
    ::System::String* m_TicketId_k_u_BackingField; // 0x10
    ::System::String* m_Country_k_u_BackingField; // 0x18
    ::System::String* m_ParentEmail_k_u_BackingField; // 0x20
    ::MiHoYo::SDK::AgeGateFlowType m_Type_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* m_Birthday_k_u_BackingField; // 0x30
    ::System::Int64 m_ExpireTime_k_u_BackingField; // 0x38
    ::System::Int32 m_Cooldown_k_u_BackingField; // 0x40
    ::MiHoYo::SDK::UserTicketStatus m_Status_k_u_BackingField; // 0x44
    ::MiHoYo::SDK::AgeGroup m_AgeGroup_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TicketId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketId { static constexpr ::std::uintptr_t rva = 0x1DBCECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TicketId"; using Fn = Fn_get_TicketId; };
    ::System::String* get_TicketId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_TICKETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_TICKETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TicketId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TicketId { static constexpr ::std::uintptr_t rva = 0x1DBCECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TicketId"; using Fn = Fn_set_TicketId; };
    ::System::Void set_TicketId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_TICKETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_TICKETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Country = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Country { static constexpr ::std::uintptr_t rva = 0x1DBCED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Country"; using Fn = Fn_get_Country; };
    ::System::String* get_Country(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_COUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_COUNTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Country = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Country { static constexpr ::std::uintptr_t rva = 0x1DBCED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Country"; using Fn = Fn_set_Country; };
    ::System::Void set_Country(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_COUNTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_COUNTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentEmail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentEmail { static constexpr ::std::uintptr_t rva = 0x1DBCED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentEmail"; using Fn = Fn_get_ParentEmail; };
    ::System::String* get_ParentEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_PARENTEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_PARENTEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentEmail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ParentEmail { static constexpr ::std::uintptr_t rva = 0x1DBCED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentEmail"; using Fn = Fn_set_ParentEmail; };
    ::System::Void set_ParentEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_PARENTEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_PARENTEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::MiHoYo::SDK::AgeGateFlowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1DBCED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::MiHoYo::SDK::AgeGateFlowType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AgeGateFlowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x1DBCED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::MiHoYo::SDK::AgeGateFlowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Birthday = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Birthday { static constexpr ::std::uintptr_t rva = 0x1DBCED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Birthday"; using Fn = Fn_get_Birthday; };
    ::System::String* get_Birthday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_BIRTHDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_BIRTHDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Birthday = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Birthday { static constexpr ::std::uintptr_t rva = 0x1DBCED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Birthday"; using Fn = Fn_set_Birthday; };
    ::System::Void set_Birthday(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_BIRTHDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_BIRTHDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExpireTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpireTime { static constexpr ::std::uintptr_t rva = 0x1DBCED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpireTime"; using Fn = Fn_get_ExpireTime; };
    ::System::Int64 get_ExpireTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_EXPIRETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_EXPIRETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExpireTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_ExpireTime { static constexpr ::std::uintptr_t rva = 0x1DBCED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExpireTime"; using Fn = Fn_set_ExpireTime; };
    ::System::Void set_ExpireTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_EXPIRETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_EXPIRETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cooldown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cooldown { static constexpr ::std::uintptr_t rva = 0x1DBCEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cooldown"; using Fn = Fn_get_Cooldown; };
    ::System::Int32 get_Cooldown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cooldown = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Cooldown { static constexpr ::std::uintptr_t rva = 0x1DBCEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cooldown"; using Fn = Fn_set_Cooldown; };
    ::System::Void set_Cooldown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_COOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_COOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::MiHoYo::SDK::UserTicketStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0x1DBCEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::MiHoYo::SDK::UserTicketStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UserTicketStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::MiHoYo::SDK::UserTicketStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0x1DBCEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::MiHoYo::SDK::UserTicketStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UserTicketStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AgeGroup = ::MiHoYo::SDK::AgeGroup (*)(void*, const ::MethodInfo*);
    struct Hook_get_AgeGroup { static constexpr ::std::uintptr_t rva = 0x1DBCEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AgeGroup"; using Fn = Fn_get_AgeGroup; };
    ::MiHoYo::SDK::AgeGroup get_AgeGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_GET_AGEGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AgeGroup (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_GET_AGEGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AgeGroup = ::System::Void (*)(void*, ::MiHoYo::SDK::AgeGroup, const ::MethodInfo*);
    struct Hook_set_AgeGroup { static constexpr ::std::uintptr_t rva = 0x1DBCEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AgeGroup"; using Fn = Fn_set_AgeGroup; };
    ::System::Void set_AgeGroup(::MiHoYo::SDK::AgeGroup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_SET_AGEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AgeGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_SET_AGEGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UserTicketStatusToString = ::System::String* (*)(::MiHoYo::SDK::UserTicketStatus, const ::MethodInfo*);
    struct Hook_UserTicketStatusToString { static constexpr ::std::uintptr_t rva = 0x1DBCEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UserTicketStatusToString"; using Fn = Fn_UserTicketStatusToString; };
    static ::System::String* UserTicketStatusToString(::MiHoYo::SDK::UserTicketStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_USERTICKETSTATUSTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::UserTicketStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_USERTICKETSTATUSTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AgeGateFlowTypeToString = ::System::String* (*)(::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*);
    struct Hook_AgeGateFlowTypeToString { static constexpr ::std::uintptr_t rva = 0x1DBCEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AgeGateFlowTypeToString"; using Fn = Fn_AgeGateFlowTypeToString; };
    static ::System::String* AgeGateFlowTypeToString(::MiHoYo::SDK::AgeGateFlowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_AGEGATEFLOWTYPETOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::MiHoYo::SDK::AgeGateFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_AGEGATEFLOWTYPETOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExpireTimeToTimestamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ExpireTimeToTimestamp { static constexpr ::std::uintptr_t rva = 0x1DBCEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpireTimeToTimestamp"; using Fn = Fn_ExpireTimeToTimestamp; };
    ::System::Int64 ExpireTimeToTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_EXPIRETIMETOTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_EXPIRETIMETOTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DBCEF30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToLogString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToLogString { static constexpr ::std::uintptr_t rva = 0x1DBCF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLogString"; using Fn = Fn_ToLogString; };
    ::System::String* ToLogString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETMODEL_TOLOGSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETMODEL_TOLOGSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateTicketModel) == 0x50, "AgeGateTicketModel size mismatch");
static_assert(offsetof(AgeGateTicketModel, m_TicketId_k_u_BackingField) == 0x10, "AgeGateTicketModel.m_TicketId_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketModel, m_Country_k_u_BackingField) == 0x18, "AgeGateTicketModel.m_Country_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketModel, m_ParentEmail_k_u_BackingField) == 0x20, "AgeGateTicketModel.m_ParentEmail_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketModel, m_Type_k_u_BackingField) == 0x28, "AgeGateTicketModel.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketModel, m_Birthday_k_u_BackingField) == 0x30, "AgeGateTicketModel.m_Birthday_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketModel, m_ExpireTime_k_u_BackingField) == 0x38, "AgeGateTicketModel.m_ExpireTime_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketModel, m_Cooldown_k_u_BackingField) == 0x40, "AgeGateTicketModel.m_Cooldown_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketModel, m_Status_k_u_BackingField) == 0x44, "AgeGateTicketModel.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketModel, m_AgeGroup_k_u_BackingField) == 0x48, "AgeGateTicketModel.m_AgeGroup_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
