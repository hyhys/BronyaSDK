#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PHONENOTICEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEFDAB0)
#define RPG_CLIENT_PHONENOTICEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEEFD970)
#define RPG_CLIENT_PHONENOTICEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEEFDAC0)
#define RPG_CLIENT_PHONENOTICEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEEFDB10)
#define RPG_CLIENT_PHONENOTICEDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEEFDB90)
#define RPG_CLIENT_PHONENOTICEDATA_GET_ICON_OFFSET UNITYSDK_OFFSET(0xEEFDBE0)
#define RPG_CLIENT_PHONENOTICEDATA_GET_ISWAITINGCHOOSE_OFFSET UNITYSDK_OFFSET(0xEEFDC40)
#define RPG_CLIENT_PHONENOTICEDATA_GET_LASTTIME_OFFSET UNITYSDK_OFFSET(0xEEFDC90)
#define RPG_CLIENT_PHONENOTICEDATA_GET_HASBATTLE_OFFSET UNITYSDK_OFFSET(0xEEFDCE0)
#define RPG_CLIENT_PHONENOTICEDATA_GET_LINKMISSIONID_OFFSET UNITYSDK_OFFSET(0xEEFDD30)
#define RPG_CLIENT_PHONENOTICEDATA_GET_ISEND_OFFSET UNITYSDK_OFFSET(0xEEFDD80)
#define RPG_CLIENT_PHONENOTICEDATA_GET_HASLINKMISSION_OFFSET UNITYSDK_OFFSET(0xEEFDE00)
#define RPG_CLIENT_PHONENOTICEDATA_GETMISSIONPRIORITY_OFFSET UNITYSDK_OFFSET(0xEEFDE80)

namespace RPG::Client {
namespace offsets {
struct PhoneNoticeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69204u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SectionData = 0x10u;
    static constexpr ::std::size_t kField_m_ContactData = 0x18u;
    static constexpr ::std::size_t kField_m_GroupData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEFDAB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEFD970u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEEFDAC0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEEFDB10u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEEFDB90u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xEEFDBE0u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingChoose = 0xEEFDC40u;
    static constexpr ::std::uintptr_t kRva_get_LastTime = 0xEEFDC90u;
    static constexpr ::std::uintptr_t kRva_get_HasBattle = 0xEEFDCE0u;
    static constexpr ::std::uintptr_t kRva_get_LinkMissionID = 0xEEFDD30u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0xEEFDD80u;
    static constexpr ::std::uintptr_t kRva_get_HasLinkMission = 0xEEFDE00u;
    static constexpr ::std::uintptr_t kRva_GetMissionPriority = 0xEEFDE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhoneNoticeData_TypeDefinitionIndex = 69204u;
#pragma pack(push, 1)
class PhoneNoticeData : public ::Il2CppObject {
public:
    ::RPG::Client::MessageSectionData* m_SectionData; // 0x10
    ::RPG::Client::MessageContactData* m_ContactData; // 0x18
    ::RPG::Client::MessageGroupData* m_GroupData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MessageContactData*, ::RPG::Client::MessageGroupData*, ::RPG::Client::MessageSectionData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEFDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MessageContactData* a1, ::RPG::Client::MessageGroupData* a2, ::RPG::Client::MessageSectionData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MessageContactData*, ::RPG::Client::MessageGroupData*, ::RPG::Client::MessageSectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PhoneNoticeData* (*)(::RPG::Client::MessageContactData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEFD970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PhoneNoticeData* Create(::RPG::Client::MessageContactData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PhoneNoticeData* (*)(::RPG::Client::MessageContactData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEEFDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEEFDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEEFDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::System::String* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xEEFDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaitingChoose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingChoose { static constexpr ::std::uintptr_t rva = 0xEEFDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingChoose"; using Fn = Fn_get_IsWaitingChoose; };
    ::System::Boolean get_IsWaitingChoose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_ISWAITINGCHOOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_ISWAITINGCHOOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastTime { static constexpr ::std::uintptr_t rva = 0xEEFDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastTime"; using Fn = Fn_get_LastTime; };
    ::System::Int64 get_LastTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_LASTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_LASTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBattle { static constexpr ::std::uintptr_t rva = 0xEEFDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBattle"; using Fn = Fn_get_HasBattle; };
    ::System::Boolean get_HasBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_HASBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_HASBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinkMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkMissionID { static constexpr ::std::uintptr_t rva = 0xEEFDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkMissionID"; using Fn = Fn_get_LinkMissionID; };
    ::System::UInt32 get_LinkMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_LINKMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_LINKMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0xEEFDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLinkMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLinkMission { static constexpr ::std::uintptr_t rva = 0xEEFDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasLinkMission"; using Fn = Fn_get_HasLinkMission; };
    ::System::Boolean get_HasLinkMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GET_HASLINKMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GET_HASLINKMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMissionPriority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissionPriority { static constexpr ::std::uintptr_t rva = 0xEEFDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionPriority"; using Fn = Fn_GetMissionPriority; };
    ::System::UInt32 GetMissionPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHONENOTICEDATA_GETMISSIONPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHONENOTICEDATA_GETMISSIONPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhoneNoticeData) == 0x28, "PhoneNoticeData size mismatch");
static_assert(offsetof(PhoneNoticeData, m_SectionData) == 0x10, "PhoneNoticeData.m_SectionData offset mismatch");
static_assert(offsetof(PhoneNoticeData, m_ContactData) == 0x18, "PhoneNoticeData.m_ContactData offset mismatch");
static_assert(offsetof(PhoneNoticeData, m_GroupData) == 0x20, "PhoneNoticeData.m_GroupData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
