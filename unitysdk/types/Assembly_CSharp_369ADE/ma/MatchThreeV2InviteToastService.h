#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9CB8C0)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_DISABLED_OFFSET UNITYSDK_OFFSET(0xE9CB750)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SET_DISABLED_OFFSET UNITYSDK_OFFSET(0xE9CB790)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE9CB7E0)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_ISSHOWING_OFFSET UNITYSDK_OFFSET(0xE9CB870)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0xE9CBFA0)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_RELEASE_OFFSET UNITYSDK_OFFSET(0xE9CC180)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_CLEAR_OFFSET UNITYSDK_OFFSET(0xE9CC320)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SETCANSHOW_OFFSET UNITYSDK_OFFSET(0xE9CC420)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SETDISABLED_OFFSET UNITYSDK_OFFSET(0xE9CC770)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_TRYPLAYNEXT_OFFSET UNITYSDK_OFFSET(0xE9CC4D0)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_TRYSTOPCURRENT_OFFSET UNITYSDK_OFFSET(0xE9CC710)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONRECEIVECONTACT_OFFSET UNITYSDK_OFFSET(0xE9CC950)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONTOASTDIALOGEXIT_OFFSET UNITYSDK_OFFSET(0xE9CCA40)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONFOCUSCHANGED_OFFSET UNITYSDK_OFFSET(0xE9CCAA0)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ISVALIDINVITATION_OFFSET UNITYSDK_OFFSET(0xE9CC7E0)
#define RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ISRELEVANTPLAYTYPEBYSEASON_OFFSET UNITYSDK_OFFSET(0xE9CCBA0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2InviteToastService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69162u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingInvitations = 0x10u;
    static constexpr ::std::size_t kField_m_AutomaticallySetCanShowOnFocus = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentDialog = 0x20u;
    static constexpr ::std::size_t kField_m_StartReasonSet = 0x28u;
    static constexpr ::std::size_t kField_m_ManuallySetCanShowOnFocus = 0x30u;
    static constexpr ::std::size_t kField_m_CanShow = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9CB8C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Disabled = 0xE9CB750u;
    static constexpr ::std::uintptr_t kRva_set_u_Disabled = 0xE9CB790u;
    static constexpr ::std::uintptr_t kRva_get_u_IsActive = 0xE9CB7E0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsShowing = 0xE9CB870u;
    static constexpr ::std::uintptr_t kRva_Acquire = 0xE9CBFA0u;
    static constexpr ::std::uintptr_t kRva_Release = 0xE9CC180u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE9CC320u;
    static constexpr ::std::uintptr_t kRva_SetCanShow = 0xE9CC420u;
    static constexpr ::std::uintptr_t kRva_SetDisabled = 0xE9CC770u;
    static constexpr ::std::uintptr_t kRva_m_TryPlayNext = 0xE9CC4D0u;
    static constexpr ::std::uintptr_t kRva_m_TryStopCurrent = 0xE9CC710u;
    static constexpr ::std::uintptr_t kRva_m_OnReceiveContact = 0xE9CC950u;
    static constexpr ::std::uintptr_t kRva_m_OnToastDialogExit = 0xE9CCA40u;
    static constexpr ::std::uintptr_t kRva_m_OnFocusChanged = 0xE9CCAA0u;
    static constexpr ::std::uintptr_t kRva_m_IsValidInvitation = 0xE9CC7E0u;
    static constexpr ::std::uintptr_t kRva_m_IsRelevantPlayTypeBySeason = 0xE9CCBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2InviteToastService_TypeDefinitionIndex = 69162u;
#pragma pack(push, 1)
class MatchThreeV2InviteToastService : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PendingInvitations; // 0x10
    ::Il2CppObject* m_AutomaticallySetCanShowOnFocus; // 0x18
    ::RPG::Client::LuaUIController* m_CurrentDialog; // 0x20
    ::Il2CppObject* m_StartReasonSet; // 0x28
    ::Il2CppObject* m_ManuallySetCanShowOnFocus; // 0x30
    ::System::Boolean m_CanShow; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9CB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Disabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Disabled { static constexpr ::std::uintptr_t rva = 0xE9CB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Disabled"; using Fn = Fn_get_u_Disabled; };
    ::System::Boolean get_u_Disabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_DISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_DISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_Disabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_u_Disabled { static constexpr ::std::uintptr_t rva = 0xE9CB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__Disabled"; using Fn = Fn_set_u_Disabled; };
    ::System::Void set_u_Disabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SET_DISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SET_DISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsActive { static constexpr ::std::uintptr_t rva = 0xE9CB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsActive"; using Fn = Fn_get_u_IsActive; };
    ::System::Boolean get_u_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsShowing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsShowing { static constexpr ::std::uintptr_t rva = 0xE9CB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsShowing"; using Fn = Fn_get_u_IsShowing; };
    ::System::Boolean get_u_IsShowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_ISSHOWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_GET_ISSHOWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Acquire = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Acquire { static constexpr ::std::uintptr_t rva = 0xE9CBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acquire"; using Fn = Fn_Acquire; };
    ::System::Void Acquire(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ACQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ACQUIRE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE9CC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE9CC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_CLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCanShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCanShow { static constexpr ::std::uintptr_t rva = 0xE9CC420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCanShow"; using Fn = Fn_SetCanShow; };
    ::System::Void SetCanShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SETCANSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SETCANSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDisabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDisabled { static constexpr ::std::uintptr_t rva = 0xE9CC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisabled"; using Fn = Fn_SetDisabled; };
    ::System::Void SetDisabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SETDISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_SETDISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryPlayNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryPlayNext { static constexpr ::std::uintptr_t rva = 0xE9CC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryPlayNext"; using Fn = Fn_m_TryPlayNext; };
    ::System::Void m_TryPlayNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_TRYPLAYNEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_TRYPLAYNEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryStopCurrent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryStopCurrent { static constexpr ::std::uintptr_t rva = 0xE9CC710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryStopCurrent"; using Fn = Fn_m_TryStopCurrent; };
    ::System::Void m_TryStopCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_TRYSTOPCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_TRYSTOPCURRENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnReceiveContact = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReceiveContact { static constexpr ::std::uintptr_t rva = 0xE9CC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReceiveContact"; using Fn = Fn_m_OnReceiveContact; };
    ::System::Void m_OnReceiveContact(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONRECEIVECONTACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONRECEIVECONTACT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnToastDialogExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnToastDialogExit { static constexpr ::std::uintptr_t rva = 0xE9CCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnToastDialogExit"; using Fn = Fn_m_OnToastDialogExit; };
    ::System::Void m_OnToastDialogExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONTOASTDIALOGEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONTOASTDIALOGEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFocusChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFocusChanged { static constexpr ::std::uintptr_t rva = 0xE9CCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFocusChanged"; using Fn = Fn_m_OnFocusChanged; };
    ::System::Void m_OnFocusChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONFOCUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ONFOCUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsValidInvitation = ::System::Boolean (*)(::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_m_IsValidInvitation { static constexpr ::std::uintptr_t rva = 0xE9CC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidInvitation"; using Fn = Fn_m_IsValidInvitation; };
    static ::System::Boolean m_IsValidInvitation(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ISVALIDINVITATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ISVALIDINVITATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsRelevantPlayTypeBySeason = ::System::Boolean (*)(::FJPMJPEKLJL, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_m_IsRelevantPlayTypeBySeason { static constexpr ::std::uintptr_t rva = 0xE9CCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRelevantPlayTypeBySeason"; using Fn = Fn_m_IsRelevantPlayTypeBySeason; };
    static ::System::Boolean m_IsRelevantPlayTypeBySeason(::FJPMJPEKLJL a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ISRELEVANTPLAYTYPEBYSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::FJPMJPEKLJL, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2INVITETOASTSERVICE_ISRELEVANTPLAYTYPEBYSEASON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2InviteToastService) == 0x40, "MatchThreeV2InviteToastService size mismatch");
static_assert(offsetof(MatchThreeV2InviteToastService, m_PendingInvitations) == 0x10, "MatchThreeV2InviteToastService.m_PendingInvitations offset mismatch");
static_assert(offsetof(MatchThreeV2InviteToastService, m_AutomaticallySetCanShowOnFocus) == 0x18, "MatchThreeV2InviteToastService.m_AutomaticallySetCanShowOnFocus offset mismatch");
static_assert(offsetof(MatchThreeV2InviteToastService, m_CurrentDialog) == 0x20, "MatchThreeV2InviteToastService.m_CurrentDialog offset mismatch");
static_assert(offsetof(MatchThreeV2InviteToastService, m_StartReasonSet) == 0x28, "MatchThreeV2InviteToastService.m_StartReasonSet offset mismatch");
static_assert(offsetof(MatchThreeV2InviteToastService, m_ManuallySetCanShowOnFocus) == 0x30, "MatchThreeV2InviteToastService.m_ManuallySetCanShowOnFocus offset mismatch");
static_assert(offsetof(MatchThreeV2InviteToastService, m_CanShow) == 0x38, "MatchThreeV2InviteToastService.m_CanShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
