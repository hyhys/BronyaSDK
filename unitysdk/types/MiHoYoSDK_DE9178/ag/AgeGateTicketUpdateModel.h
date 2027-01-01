#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/us/UserTicketStatus.h"

#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCF3B0)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DBCF3E0)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1DBCF420)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_TICKETID_OFFSET UNITYSDK_OFFSET(0x1DBCF330)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_TICKETID_OFFSET UNITYSDK_OFFSET(0x1DBCF340)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_PARENTEMAIL_OFFSET UNITYSDK_OFFSET(0x1DBCF350)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_PARENTEMAIL_OFFSET UNITYSDK_OFFSET(0x1DBCF360)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x1DBCF370)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x1DBCF380)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x1DBCF390)
#define MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x1DBCF3A0)

namespace MiHoYo::SDK {
namespace offsets {
struct AgeGateTicketUpdateModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7588u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Birthday_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TicketId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ParentEmail_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCF3B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DBCF3E0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1DBCF420u;
    static constexpr ::std::uintptr_t kRva_get_TicketId = 0x1DBCF330u;
    static constexpr ::std::uintptr_t kRva_set_TicketId = 0x1DBCF340u;
    static constexpr ::std::uintptr_t kRva_get_ParentEmail = 0x1DBCF350u;
    static constexpr ::std::uintptr_t kRva_set_ParentEmail = 0x1DBCF360u;
    static constexpr ::std::uintptr_t kRva_get_Birthday = 0x1DBCF370u;
    static constexpr ::std::uintptr_t kRva_set_Birthday = 0x1DBCF380u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0x1DBCF390u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0x1DBCF3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateTicketUpdateModel_TypeDefinitionIndex = 7588u;
#pragma pack(push, 1)
class AgeGateTicketUpdateModel : public ::Il2CppObject {
public:
    ::System::String* m_Birthday_k_u_BackingField; // 0x10
    ::System::String* m_TicketId_k_u_BackingField; // 0x18
    ::System::String* m_ParentEmail_k_u_BackingField; // 0x20
    ::MiHoYo::SDK::UserTicketStatus m_Status_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::AgeGateTicketModel*, ::MiHoYo::SDK::UserTicketStatus, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::AgeGateTicketModel* a1, ::MiHoYo::SDK::UserTicketStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AgeGateTicketModel*, ::MiHoYo::SDK::UserTicketStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DBCF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1DBCF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TicketId = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketId { static constexpr ::std::uintptr_t rva = 0x1DBCF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TicketId"; using Fn = Fn_get_TicketId; };
    ::System::String* get_TicketId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_TICKETID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_TICKETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TicketId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TicketId { static constexpr ::std::uintptr_t rva = 0x1DBCF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TicketId"; using Fn = Fn_set_TicketId; };
    ::System::Void set_TicketId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_TICKETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_TICKETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentEmail = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentEmail { static constexpr ::std::uintptr_t rva = 0x1DBCF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentEmail"; using Fn = Fn_get_ParentEmail; };
    ::System::String* get_ParentEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_PARENTEMAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_PARENTEMAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentEmail = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ParentEmail { static constexpr ::std::uintptr_t rva = 0x1DBCF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentEmail"; using Fn = Fn_set_ParentEmail; };
    ::System::Void set_ParentEmail(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_PARENTEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_PARENTEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Birthday = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Birthday { static constexpr ::std::uintptr_t rva = 0x1DBCF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Birthday"; using Fn = Fn_get_Birthday; };
    ::System::String* get_Birthday(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_BIRTHDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_BIRTHDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Birthday = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Birthday { static constexpr ::std::uintptr_t rva = 0x1DBCF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Birthday"; using Fn = Fn_set_Birthday; };
    ::System::Void set_Birthday(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_BIRTHDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_BIRTHDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::MiHoYo::SDK::UserTicketStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0x1DBCF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::MiHoYo::SDK::UserTicketStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::UserTicketStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::MiHoYo::SDK::UserTicketStatus, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0x1DBCF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::MiHoYo::SDK::UserTicketStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UserTicketStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_AGEGATETICKETUPDATEMODEL_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateTicketUpdateModel) == 0x30, "AgeGateTicketUpdateModel size mismatch");
static_assert(offsetof(AgeGateTicketUpdateModel, m_Birthday_k_u_BackingField) == 0x10, "AgeGateTicketUpdateModel.m_Birthday_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketUpdateModel, m_TicketId_k_u_BackingField) == 0x18, "AgeGateTicketUpdateModel.m_TicketId_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketUpdateModel, m_ParentEmail_k_u_BackingField) == 0x20, "AgeGateTicketUpdateModel.m_ParentEmail_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateTicketUpdateModel, m_Status_k_u_BackingField) == 0x28, "AgeGateTicketUpdateModel.m_Status_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
