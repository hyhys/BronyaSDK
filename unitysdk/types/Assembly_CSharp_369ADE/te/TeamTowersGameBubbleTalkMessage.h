#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF694020)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CREATEPLAYERBUBBLETALKMESSAGE_OFFSET UNITYSDK_OFFSET(0xF694080)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CREATEBOSSBUBBLETALKMESSAGE_OFFSET UNITYSDK_OFFSET(0xF694150)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xF694220)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0xF694230)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_AUTOHIDETIME_OFFSET UNITYSDK_OFFSET(0xF694240)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_AUTOHIDETIME_OFFSET UNITYSDK_OFFSET(0xF694250)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_PROTECTTIME_OFFSET UNITYSDK_OFFSET(0xF694260)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_PROTECTTIME_OFFSET UNITYSDK_OFFSET(0xF694270)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_FORCESHOW_OFFSET UNITYSDK_OFFSET(0xF694280)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_FORCESHOW_OFFSET UNITYSDK_OFFSET(0xF694290)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xF6942A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0xF6942B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_ISBOSSBUBBLE_OFFSET UNITYSDK_OFFSET(0xF6942C0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGameBubbleTalkMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83695u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AutoHideTime_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerUID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ForceShow_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ProtectTime_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF694020u;
    static constexpr ::std::uintptr_t kRva_CreatePlayerBubbleTalkMessage = 0xF694080u;
    static constexpr ::std::uintptr_t kRva_CreateBossBubbleTalkMessage = 0xF694150u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xF694220u;
    static constexpr ::std::uintptr_t kRva_set_TextID = 0xF694230u;
    static constexpr ::std::uintptr_t kRva_get_AutoHideTime = 0xF694240u;
    static constexpr ::std::uintptr_t kRva_set_AutoHideTime = 0xF694250u;
    static constexpr ::std::uintptr_t kRva_get_ProtectTime = 0xF694260u;
    static constexpr ::std::uintptr_t kRva_set_ProtectTime = 0xF694270u;
    static constexpr ::std::uintptr_t kRva_get_ForceShow = 0xF694280u;
    static constexpr ::std::uintptr_t kRva_set_ForceShow = 0xF694290u;
    static constexpr ::std::uintptr_t kRva_get_PlayerUID = 0xF6942A0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerUID = 0xF6942B0u;
    static constexpr ::std::uintptr_t kRva_get_IsBossBubble = 0xF6942C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGameBubbleTalkMessage_TypeDefinitionIndex = 83695u;
#pragma pack(push, 1)
class TeamTowersGameBubbleTalkMessage : public ::Il2CppObject {
public:
    ::System::Single m_AutoHideTime_k_u_BackingField; // 0x10
    ::System::UInt32 m_PlayerUID_k_u_BackingField; // 0x14
    ::System::Boolean m_ForceShow_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single m_ProtectTime_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_TextID_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF694020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayerBubbleTalkMessage = ::RPG::Client::TeamTowers::TeamTowersGameBubbleTalkMessage* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreatePlayerBubbleTalkMessage { static constexpr ::std::uintptr_t rva = 0xF694080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayerBubbleTalkMessage"; using Fn = Fn_CreatePlayerBubbleTalkMessage; };
    static ::RPG::Client::TeamTowers::TeamTowersGameBubbleTalkMessage* CreatePlayerBubbleTalkMessage(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CREATEPLAYERBUBBLETALKMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersGameBubbleTalkMessage* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CREATEPLAYERBUBBLETALKMESSAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBossBubbleTalkMessage = ::RPG::Client::TeamTowers::TeamTowersGameBubbleTalkMessage* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateBossBubbleTalkMessage { static constexpr ::std::uintptr_t rva = 0xF694150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBossBubbleTalkMessage"; using Fn = Fn_CreateBossBubbleTalkMessage; };
    static ::RPG::Client::TeamTowers::TeamTowersGameBubbleTalkMessage* CreateBossBubbleTalkMessage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CREATEBOSSBUBBLETALKMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersGameBubbleTalkMessage* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_CREATEBOSSBUBBLETALKMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xF694220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TextID { static constexpr ::std::uintptr_t rva = 0xF694230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextID"; using Fn = Fn_set_TextID; };
    ::System::Void set_TextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_TEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_TEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AutoHideTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoHideTime { static constexpr ::std::uintptr_t rva = 0xF694240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoHideTime"; using Fn = Fn_get_AutoHideTime; };
    ::System::Single get_AutoHideTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_AUTOHIDETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_AUTOHIDETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AutoHideTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AutoHideTime { static constexpr ::std::uintptr_t rva = 0xF694250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AutoHideTime"; using Fn = Fn_set_AutoHideTime; };
    ::System::Void set_AutoHideTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_AUTOHIDETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_AUTOHIDETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProtectTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtectTime { static constexpr ::std::uintptr_t rva = 0xF694260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProtectTime"; using Fn = Fn_get_ProtectTime; };
    ::System::Single get_ProtectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_PROTECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_PROTECTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProtectTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ProtectTime { static constexpr ::std::uintptr_t rva = 0xF694270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProtectTime"; using Fn = Fn_set_ProtectTime; };
    ::System::Void set_ProtectTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_PROTECTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_PROTECTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForceShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceShow { static constexpr ::std::uintptr_t rva = 0xF694280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceShow"; using Fn = Fn_get_ForceShow; };
    ::System::Boolean get_ForceShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_FORCESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_FORCESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForceShow { static constexpr ::std::uintptr_t rva = 0xF694290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceShow"; using Fn = Fn_set_ForceShow; };
    ::System::Void set_ForceShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_FORCESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_FORCESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerUID { static constexpr ::std::uintptr_t rva = 0xF6942A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerUID"; using Fn = Fn_get_PlayerUID; };
    ::System::UInt32 get_PlayerUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_PLAYERUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_PLAYERUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerUID { static constexpr ::std::uintptr_t rva = 0xF6942B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerUID"; using Fn = Fn_set_PlayerUID; };
    ::System::Void set_PlayerUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_PLAYERUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_SET_PLAYERUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBossBubble = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBossBubble { static constexpr ::std::uintptr_t rva = 0xF6942C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBossBubble"; using Fn = Fn_get_IsBossBubble; };
    ::System::Boolean get_IsBossBubble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_ISBOSSBUBBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEBUBBLETALKMESSAGE_GET_ISBOSSBUBBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGameBubbleTalkMessage) == 0x30, "TeamTowersGameBubbleTalkMessage size mismatch");
static_assert(offsetof(TeamTowersGameBubbleTalkMessage, m_AutoHideTime_k_u_BackingField) == 0x10, "TeamTowersGameBubbleTalkMessage.m_AutoHideTime_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGameBubbleTalkMessage, m_PlayerUID_k_u_BackingField) == 0x14, "TeamTowersGameBubbleTalkMessage.m_PlayerUID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGameBubbleTalkMessage, m_ForceShow_k_u_BackingField) == 0x18, "TeamTowersGameBubbleTalkMessage.m_ForceShow_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGameBubbleTalkMessage, m_ProtectTime_k_u_BackingField) == 0x1C, "TeamTowersGameBubbleTalkMessage.m_ProtectTime_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersGameBubbleTalkMessage, m_TextID_k_u_BackingField) == 0x20, "TeamTowersGameBubbleTalkMessage.m_TextID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
