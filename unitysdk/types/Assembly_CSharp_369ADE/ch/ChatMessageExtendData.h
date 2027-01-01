#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHATMESSAGEEXTENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC7BE40)
#define RPG_CLIENT_CHATMESSAGEEXTENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDC7BE50)
#define RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xDC7C1C0)
#define RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_INVITECONFIGROW_OFFSET UNITYSDK_OFFSET(0xDC7C340)
#define RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDC7C3A0)
#define RPG_CLIENT_CHATMESSAGEEXTENDDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xDC7C3B0)
#define RPG_CLIENT_CHATMESSAGEEXTENDDATA_ADDEXPIREDNOTIFYTIMER_OFFSET UNITYSDK_OFFSET(0xDC7C3C0)
#define RPG_CLIENT_CHATMESSAGEEXTENDDATA_ADDEXPIREDNOTIFYTIMER_B_10_0_OFFSET UNITYSDK_OFFSET(0xDC7C570)

namespace RPG::Client {
namespace offsets {
struct ChatMessageExtendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65842u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CreateTimeStamp = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC7BE40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC7BE50u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xDC7C1C0u;
    static constexpr ::std::uintptr_t kRva_get_InviteConfigRow = 0xDC7C340u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xDC7C3A0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigID = 0xDC7C3B0u;
    static constexpr ::std::uintptr_t kRva_AddExpiredNotifyTimer = 0xDC7C3C0u;
    static constexpr ::std::uintptr_t kRva_m_AddExpiredNotifyTimer_b_u_10_0 = 0xDC7C570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatMessageExtendData_TypeDefinitionIndex = 65842u;
#pragma pack(push, 1)
class ChatMessageExtendData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CreateTimeStamp; // 0x10
    ::System::UInt32 m_ConfigID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC7BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEEXTENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEEXTENDDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChatMessageExtendData* (*)(::BFBCFAIOIEK, ::System::UInt32, ::FCKNFOKENDN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC7BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChatMessageExtendData* Create(::BFBCFAIOIEK a1, ::System::UInt32 a2, ::FCKNFOKENDN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEEXTENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChatMessageExtendData* (*)(::BFBCFAIOIEK, ::System::UInt32, ::FCKNFOKENDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEEXTENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xDC7C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InviteConfigRow = ::RPG::GameCore::ChatInviteConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InviteConfigRow { static constexpr ::std::uintptr_t rva = 0xDC7C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InviteConfigRow"; using Fn = Fn_get_InviteConfigRow; };
    ::RPG::GameCore::ChatInviteConfigRow* get_InviteConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_INVITECONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChatInviteConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_INVITECONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xDC7C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEEXTENDDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ConfigID { static constexpr ::std::uintptr_t rva = 0xDC7C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigID"; using Fn = Fn_set_ConfigID; };
    ::System::Void set_ConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEEXTENDDATA_SET_CONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEEXTENDDATA_SET_CONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExpiredNotifyTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddExpiredNotifyTimer { static constexpr ::std::uintptr_t rva = 0xDC7C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExpiredNotifyTimer"; using Fn = Fn_AddExpiredNotifyTimer; };
    ::System::Void AddExpiredNotifyTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEEXTENDDATA_ADDEXPIREDNOTIFYTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEEXTENDDATA_ADDEXPIREDNOTIFYTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddExpiredNotifyTimer_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddExpiredNotifyTimer_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xDC7C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddExpiredNotifyTimer>b__10_0"; using Fn = Fn_m_AddExpiredNotifyTimer_b_u_10_0; };
    ::System::Void m_AddExpiredNotifyTimer_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEEXTENDDATA_ADDEXPIREDNOTIFYTIMER_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEEXTENDDATA_ADDEXPIREDNOTIFYTIMER_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatMessageExtendData) == 0x18, "ChatMessageExtendData size mismatch");
static_assert(offsetof(ChatMessageExtendData, m_CreateTimeStamp) == 0x10, "ChatMessageExtendData.m_CreateTimeStamp offset mismatch");
static_assert(offsetof(ChatMessageExtendData, m_ConfigID_k_u_BackingField) == 0x14, "ChatMessageExtendData.m_ConfigID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
