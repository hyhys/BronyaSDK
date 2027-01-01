#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PamChatQuickFunctionType.h"

#define RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7BAA0)
#define RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETSENDTEXT_OFFSET UNITYSDK_OFFSET(0xEE7BAB0)
#define RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETSELECTEDAVATARNAME_OFFSET UNITYSDK_OFFSET(0xEE7BB90)
#define RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETFUNCTIONNAME_OFFSET UNITYSDK_OFFSET(0xEE7BF30)
#define RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_ISAVATARSELECTED_OFFSET UNITYSDK_OFFSET(0xEE7BB40)
#define RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEE7C050)
#define RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEE7C060)

namespace RPG::Client {
namespace offsets {
struct PamChatQuickFunctionMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65909u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7BAA0u;
    static constexpr ::std::uintptr_t kRva_GetSendText = 0xEE7BAB0u;
    static constexpr ::std::uintptr_t kRva_m_GetSelectedAvatarName = 0xEE7BB90u;
    static constexpr ::std::uintptr_t kRva_m_GetFunctionName = 0xEE7BF30u;
    static constexpr ::std::uintptr_t kRva_get_IsAvatarSelected = 0xEE7BB40u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEE7C050u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEE7C060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PamChatQuickFunctionMessage_TypeDefinitionIndex = 65909u;
#pragma pack(push, 1)
class PamChatQuickFunctionMessage : public ::Il2CppObject {
public:
    ::RPG::Client::PamChatQuickFunctionType m_Type_k_u_BackingField; // 0x10
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PamChatQuickFunctionType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PamChatQuickFunctionType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PamChatQuickFunctionType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSendText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSendText { static constexpr ::std::uintptr_t rva = 0xEE7BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSendText"; using Fn = Fn_GetSendText; };
    ::System::String* GetSendText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETSENDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETSENDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSelectedAvatarName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSelectedAvatarName { static constexpr ::std::uintptr_t rva = 0xEE7BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSelectedAvatarName"; using Fn = Fn_m_GetSelectedAvatarName; };
    ::System::String* m_GetSelectedAvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETSELECTEDAVATARNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETSELECTEDAVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetFunctionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetFunctionName { static constexpr ::std::uintptr_t rva = 0xEE7BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFunctionName"; using Fn = Fn_m_GetFunctionName; };
    ::System::String* m_GetFunctionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETFUNCTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GETFUNCTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvatarSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvatarSelected { static constexpr ::std::uintptr_t rva = 0xEE7BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvatarSelected"; using Fn = Fn_get_IsAvatarSelected; };
    ::System::Boolean get_IsAvatarSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_ISAVATARSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_ISAVATARSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::PamChatQuickFunctionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEE7C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::PamChatQuickFunctionType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PamChatQuickFunctionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEE7C060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAMCHATQUICKFUNCTIONMESSAGE_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PamChatQuickFunctionMessage) == 0x18, "PamChatQuickFunctionMessage size mismatch");
static_assert(offsetof(PamChatQuickFunctionMessage, m_Type_k_u_BackingField) == 0x10, "PamChatQuickFunctionMessage.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(PamChatQuickFunctionMessage, m_AvatarID_k_u_BackingField) == 0x14, "PamChatQuickFunctionMessage.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
