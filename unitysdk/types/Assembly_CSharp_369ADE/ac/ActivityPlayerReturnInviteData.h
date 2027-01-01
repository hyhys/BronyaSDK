#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD763A30)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD7637A0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD763860)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SYNCINVITERDATA_OFFSET UNITYSDK_OFFSET(0xD7638D0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SYNCINVITEEDATA_OFFSET UNITYSDK_OFFSET(0xD763930)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xD763810)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITATIONCODE_OFFSET UNITYSDK_OFFSET(0xD763990)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITATIONCODE_OFFSET UNITYSDK_OFFSET(0xD7639A0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITEDPLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xD7639B0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITEDPLAYERCOUNT_OFFSET UNITYSDK_OFFSET(0xD7639C0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITEDPLAYERCOUNTMAX_OFFSET UNITYSDK_OFFSET(0xD7639D0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITEDPLAYERCOUNTMAX_OFFSET UNITYSDK_OFFSET(0xD7639E0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_ISINVITATIONCODEBOUND_OFFSET UNITYSDK_OFFSET(0xD7639F0)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_ISINVITATIONCODEBOUND_OFFSET UNITYSDK_OFFSET(0xD763A00)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_BOUNDINVITATIONCODE_OFFSET UNITYSDK_OFFSET(0xD763A10)
#define RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_BOUNDINVITATIONCODE_OFFSET UNITYSDK_OFFSET(0xD763A20)

namespace RPG::Client {
namespace offsets {
struct ActivityPlayerReturnInviteData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64450u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InvitationCode_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BoundInvitationCode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InvitedPlayerCountMax_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_InvitedPlayerCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsInvitationCodeBound_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD763A30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD7637A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD763860u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncInviterData = 0xD7638D0u;
    static constexpr ::std::uintptr_t kRva_SyncInviteeData = 0xD763930u;
    static constexpr ::std::uintptr_t kRva_m_ClearData = 0xD763810u;
    static constexpr ::std::uintptr_t kRva_get_InvitationCode = 0xD763990u;
    static constexpr ::std::uintptr_t kRva_set_InvitationCode = 0xD7639A0u;
    static constexpr ::std::uintptr_t kRva_get_InvitedPlayerCount = 0xD7639B0u;
    static constexpr ::std::uintptr_t kRva_set_InvitedPlayerCount = 0xD7639C0u;
    static constexpr ::std::uintptr_t kRva_get_InvitedPlayerCountMax = 0xD7639D0u;
    static constexpr ::std::uintptr_t kRva_set_InvitedPlayerCountMax = 0xD7639E0u;
    static constexpr ::std::uintptr_t kRva_get_IsInvitationCodeBound = 0xD7639F0u;
    static constexpr ::std::uintptr_t kRva_set_IsInvitationCodeBound = 0xD763A00u;
    static constexpr ::std::uintptr_t kRva_get_BoundInvitationCode = 0xD763A10u;
    static constexpr ::std::uintptr_t kRva_set_BoundInvitationCode = 0xD763A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityPlayerReturnInviteData_TypeDefinitionIndex = 64450u;
#pragma pack(push, 1)
class ActivityPlayerReturnInviteData : public ::Il2CppObject {
public:
    ::System::String* m_InvitationCode_k_u_BackingField; // 0x10
    ::System::String* m_BoundInvitationCode_k_u_BackingField; // 0x18
    ::System::UInt32 m_InvitedPlayerCountMax_k_u_BackingField; // 0x20
    ::System::UInt32 m_InvitedPlayerCount_k_u_BackingField; // 0x24
    ::System::Boolean m_IsInvitationCodeBound_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD763A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD7637A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD763860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncInviterData = ::System::Void (*)(void*, ::JNHLMGOBJLH*, const ::MethodInfo*);
    struct Hook_SyncInviterData { static constexpr ::std::uintptr_t rva = 0xD7638D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInviterData"; using Fn = Fn_SyncInviterData; };
    ::System::Void SyncInviterData(::JNHLMGOBJLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SYNCINVITERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNHLMGOBJLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SYNCINVITERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncInviteeData = ::System::Void (*)(void*, ::KILNFPKCBCP*, const ::MethodInfo*);
    struct Hook_SyncInviteeData { static constexpr ::std::uintptr_t rva = 0xD763930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInviteeData"; using Fn = Fn_SyncInviteeData; };
    ::System::Void SyncInviteeData(::KILNFPKCBCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SYNCINVITEEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KILNFPKCBCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SYNCINVITEEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearData { static constexpr ::std::uintptr_t rva = 0xD763810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearData"; using Fn = Fn_m_ClearData; };
    ::System::Void m_ClearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_CLEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_CLEARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InvitationCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InvitationCode { static constexpr ::std::uintptr_t rva = 0xD763990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvitationCode"; using Fn = Fn_get_InvitationCode; };
    ::System::String* get_InvitationCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITATIONCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITATIONCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InvitationCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_InvitationCode { static constexpr ::std::uintptr_t rva = 0xD7639A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InvitationCode"; using Fn = Fn_set_InvitationCode; };
    ::System::Void set_InvitationCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITATIONCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITATIONCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InvitedPlayerCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InvitedPlayerCount { static constexpr ::std::uintptr_t rva = 0xD7639B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvitedPlayerCount"; using Fn = Fn_get_InvitedPlayerCount; };
    ::System::UInt32 get_InvitedPlayerCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITEDPLAYERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITEDPLAYERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InvitedPlayerCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InvitedPlayerCount { static constexpr ::std::uintptr_t rva = 0xD7639C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InvitedPlayerCount"; using Fn = Fn_set_InvitedPlayerCount; };
    ::System::Void set_InvitedPlayerCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITEDPLAYERCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITEDPLAYERCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InvitedPlayerCountMax = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InvitedPlayerCountMax { static constexpr ::std::uintptr_t rva = 0xD7639D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvitedPlayerCountMax"; using Fn = Fn_get_InvitedPlayerCountMax; };
    ::System::UInt32 get_InvitedPlayerCountMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITEDPLAYERCOUNTMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_INVITEDPLAYERCOUNTMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InvitedPlayerCountMax = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InvitedPlayerCountMax { static constexpr ::std::uintptr_t rva = 0xD7639E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InvitedPlayerCountMax"; using Fn = Fn_set_InvitedPlayerCountMax; };
    ::System::Void set_InvitedPlayerCountMax(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITEDPLAYERCOUNTMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_INVITEDPLAYERCOUNTMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInvitationCodeBound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInvitationCodeBound { static constexpr ::std::uintptr_t rva = 0xD7639F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInvitationCodeBound"; using Fn = Fn_get_IsInvitationCodeBound; };
    ::System::Boolean get_IsInvitationCodeBound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_ISINVITATIONCODEBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_ISINVITATIONCODEBOUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInvitationCodeBound = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInvitationCodeBound { static constexpr ::std::uintptr_t rva = 0xD763A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInvitationCodeBound"; using Fn = Fn_set_IsInvitationCodeBound; };
    ::System::Void set_IsInvitationCodeBound(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_ISINVITATIONCODEBOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_ISINVITATIONCODEBOUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoundInvitationCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoundInvitationCode { static constexpr ::std::uintptr_t rva = 0xD763A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoundInvitationCode"; using Fn = Fn_get_BoundInvitationCode; };
    ::System::String* get_BoundInvitationCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_BOUNDINVITATIONCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_GET_BOUNDINVITATIONCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoundInvitationCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BoundInvitationCode { static constexpr ::std::uintptr_t rva = 0xD763A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoundInvitationCode"; using Fn = Fn_set_BoundInvitationCode; };
    ::System::Void set_BoundInvitationCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_BOUNDINVITATIONCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYPLAYERRETURNINVITEDATA_SET_BOUNDINVITATIONCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityPlayerReturnInviteData) == 0x30, "ActivityPlayerReturnInviteData size mismatch");
static_assert(offsetof(ActivityPlayerReturnInviteData, m_InvitationCode_k_u_BackingField) == 0x10, "ActivityPlayerReturnInviteData.m_InvitationCode_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPlayerReturnInviteData, m_BoundInvitationCode_k_u_BackingField) == 0x18, "ActivityPlayerReturnInviteData.m_BoundInvitationCode_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPlayerReturnInviteData, m_InvitedPlayerCountMax_k_u_BackingField) == 0x20, "ActivityPlayerReturnInviteData.m_InvitedPlayerCountMax_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPlayerReturnInviteData, m_InvitedPlayerCount_k_u_BackingField) == 0x24, "ActivityPlayerReturnInviteData.m_InvitedPlayerCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityPlayerReturnInviteData, m_IsInvitationCodeBound_k_u_BackingField) == 0x28, "ActivityPlayerReturnInviteData.m_IsInvitationCodeBound_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
