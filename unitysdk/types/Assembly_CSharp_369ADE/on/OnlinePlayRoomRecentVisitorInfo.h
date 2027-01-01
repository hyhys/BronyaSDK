#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE42210)
#define RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_PLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEE421B0)
#define RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_PLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xEE421C0)
#define RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_ENTERROOMTIME_OFFSET UNITYSDK_OFFSET(0xEE421D0)
#define RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_ENTERROOMTIME_OFFSET UNITYSDK_OFFSET(0xEE421E0)
#define RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_OPERATIONRECORDTEXT_OFFSET UNITYSDK_OFFSET(0xEE421F0)
#define RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_OPERATIONRECORDTEXT_OFFSET UNITYSDK_OFFSET(0xEE42200)
#define RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xEE3C500)

namespace RPG::Client {
namespace offsets {
struct OnlinePlayRoomRecentVisitorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69540u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OperationRecordText_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerBriefDisplayData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnterRoomTime_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE42210u;
    static constexpr ::std::uintptr_t kRva_get_PlayerBriefDisplayData = 0xEE421B0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerBriefDisplayData = 0xEE421C0u;
    static constexpr ::std::uintptr_t kRva_get_EnterRoomTime = 0xEE421D0u;
    static constexpr ::std::uintptr_t kRva_set_EnterRoomTime = 0xEE421E0u;
    static constexpr ::std::uintptr_t kRva_get_OperationRecordText = 0xEE421F0u;
    static constexpr ::std::uintptr_t kRva_set_OperationRecordText = 0xEE42200u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE3C500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayRoomRecentVisitorInfo_TypeDefinitionIndex = 69540u;
#pragma pack(push, 1)
class OnlinePlayRoomRecentVisitorInfo : public ::Il2CppObject {
public:
    ::System::String* m_OperationRecordText_k_u_BackingField; // 0x10
    ::RPG::Client::PlayerBriefDisplayData* m_PlayerBriefDisplayData_k_u_BackingField; // 0x18
    ::System::Int64 m_EnterRoomTime_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE42210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerBriefDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xEE421B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerBriefDisplayData"; using Fn = Fn_get_PlayerBriefDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* get_PlayerBriefDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_PLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_PLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerBriefDisplayData = ::System::Void (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*);
    struct Hook_set_PlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xEE421C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerBriefDisplayData"; using Fn = Fn_set_PlayerBriefDisplayData; };
    ::System::Void set_PlayerBriefDisplayData(::RPG::Client::PlayerBriefDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_PLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerBriefDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_PLAYERBRIEFDISPLAYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnterRoomTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnterRoomTime { static constexpr ::std::uintptr_t rva = 0xEE421D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnterRoomTime"; using Fn = Fn_get_EnterRoomTime; };
    ::System::Int64 get_EnterRoomTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_ENTERROOMTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_ENTERROOMTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnterRoomTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EnterRoomTime { static constexpr ::std::uintptr_t rva = 0xEE421E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnterRoomTime"; using Fn = Fn_set_EnterRoomTime; };
    ::System::Void set_EnterRoomTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_ENTERROOMTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_ENTERROOMTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OperationRecordText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperationRecordText { static constexpr ::std::uintptr_t rva = 0xEE421F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OperationRecordText"; using Fn = Fn_get_OperationRecordText; };
    ::System::String* get_OperationRecordText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_OPERATIONRECORDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_GET_OPERATIONRECORDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OperationRecordText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_OperationRecordText { static constexpr ::std::uintptr_t rva = 0xEE42200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OperationRecordText"; using Fn = Fn_set_OperationRecordText; };
    ::System::Void set_OperationRecordText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_OPERATIONRECORDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_SET_OPERATIONRECORDTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::OnlinePlayRoomRecentVisitorInfo* (*)(::HHJLCGGEHPB*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE3C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::OnlinePlayRoomRecentVisitorInfo* Create(::HHJLCGGEHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlinePlayRoomRecentVisitorInfo* (*)(::HHJLCGGEHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ONLINEPLAYROOMRECENTVISITORINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayRoomRecentVisitorInfo) == 0x28, "OnlinePlayRoomRecentVisitorInfo size mismatch");
static_assert(offsetof(OnlinePlayRoomRecentVisitorInfo, m_OperationRecordText_k_u_BackingField) == 0x10, "OnlinePlayRoomRecentVisitorInfo.m_OperationRecordText_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomRecentVisitorInfo, m_PlayerBriefDisplayData_k_u_BackingField) == 0x18, "OnlinePlayRoomRecentVisitorInfo.m_PlayerBriefDisplayData_k_u_BackingField offset mismatch");
static_assert(offsetof(OnlinePlayRoomRecentVisitorInfo, m_EnterRoomTime_k_u_BackingField) == 0x20, "OnlinePlayRoomRecentVisitorInfo.m_EnterRoomTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
