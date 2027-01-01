#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhase_07494549.h"

#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC86E00)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDC86E10)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_CREATEPENDINGACTION_OFFSET UNITYSDK_OFFSET(0xDC86F50)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONLEAVE_OFFSET UNITYSDK_OFFSET(0xDC87040)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_HANDLEPENDINGACTIONFINISH_OFFSET UNITYSDK_OFFSET(0xDC87140)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_REQUESTSELLHANDCARD_OFFSET UNITYSDK_OFFSET(0xDC873F0)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET UNITYSDK_OFFSET(0xDC87620)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ENTERPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDC87E20)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_EXITPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xDC87F70)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_HANDLEPENDINGACTIONFINISH_B_4_0_OFFSET UNITYSDK_OFFSET(0xDC880C0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ActionPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79862u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreviewSnapshot = 0x18u;
    static constexpr ::std::size_t kField_m_PendingAction = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC86E00u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDC86E10u;
    static constexpr int kSlot_OnEnter = 6;
    static constexpr ::std::uintptr_t kRva_m_CreatePendingAction = 0xDC86F50u;
    static constexpr ::std::uintptr_t kRva_OnLeave = 0xDC87040u;
    static constexpr int kSlot_OnLeave = 7;
    static constexpr ::std::uintptr_t kRva_HandlePendingActionFinish = 0xDC87140u;
    static constexpr ::std::uintptr_t kRva_RequestSellHandCard = 0xDC873F0u;
    static constexpr int kSlot_RequestSellHandCard = 10;
    static constexpr ::std::uintptr_t kRva_m_OnChenLingSellHandCardScRsp = 0xDC87620u;
    static constexpr ::std::uintptr_t kRva_EnterPreviewMode = 0xDC87E20u;
    static constexpr int kSlot_EnterPreviewMode = 8;
    static constexpr ::std::uintptr_t kRva_ExitPreviewMode = 0xDC87F70u;
    static constexpr int kSlot_ExitPreviewMode = 9;
    static constexpr ::std::uintptr_t kRva_m_HandlePendingActionFinish_b_u_4_0 = 0xDC880C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionPhase_TypeDefinitionIndex = 79862u;
#pragma pack(push, 1)
class ActionPhase : public ::RPG::Client::ChenLingBattle::GamePhase {
public:
    using u_u_c = ::RPG::Client::ChenLingBattle::ActionPhase__u_u_c;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::ChenLingBattle::ActionPhase__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::ChenLingBattle::ActionPreviewSnapshot* m_PreviewSnapshot; // 0x18
    ::RPG::Client::ChenLingBattle::PendingAction* m_PendingAction; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC86E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GOCODBMFHPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GOCODBMFHPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnter = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDC86E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::RPG::Client::Promises::IPromise* OnEnter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnEnter(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_CreatePendingAction = ::RPG::Client::ChenLingBattle::PendingAction* (*)(void*, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*);
    struct Hook_m_CreatePendingAction { static constexpr ::std::uintptr_t rva = 0xDC86F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePendingAction"; using Fn = Fn_m_CreatePendingAction; };
    ::RPG::Client::ChenLingBattle::PendingAction* m_CreatePendingAction(::RPG::Client::ChenLingBattle::ActionInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_CREATEPENDINGACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::PendingAction* (*)(void*, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_CREATEPENDINGACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLeave = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OnLeave { static constexpr ::std::uintptr_t rva = 0xDC87040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLeave"; using Fn = Fn_OnLeave; };
    ::RPG::Client::Promises::IPromise* OnLeave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONLEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONLEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_OnLeave() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HandlePendingActionFinish = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HandlePendingActionFinish { static constexpr ::std::uintptr_t rva = 0xDC87140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandlePendingActionFinish"; using Fn = Fn_HandlePendingActionFinish; };
    ::System::Void HandlePendingActionFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_HANDLEPENDINGACTIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_HANDLEPENDINGACTIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestSellHandCard = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*);
    struct Hook_RequestSellHandCard { static constexpr ::std::uintptr_t rva = 0xDC873F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RequestSellHandCard"; using Fn = Fn_RequestSellHandCard; };
    ::RPG::Client::Promises::IPromise* RequestSellHandCard(::RPG::Client::ChenLingBattle::HandCard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_REQUESTSELLHANDCARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::ChenLingBattle::HandCard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_REQUESTSELLHANDCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_RequestSellHandCard(::RPG::Client::ChenLingBattle::HandCard* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_OnChenLingSellHandCardScRsp = ::RPG::Client::Promises::IPromise* (*)(void*, ::GEPCOHMCAAJ*, const ::MethodInfo*);
    struct Hook_m_OnChenLingSellHandCardScRsp { static constexpr ::std::uintptr_t rva = 0xDC87620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChenLingSellHandCardScRsp"; using Fn = Fn_m_OnChenLingSellHandCardScRsp; };
    ::RPG::Client::Promises::IPromise* m_OnChenLingSellHandCardScRsp(::GEPCOHMCAAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::GEPCOHMCAAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ONCHENLINGSELLHANDCARDSCRSP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnterPreviewMode = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::PreviewSnapshot*, const ::MethodInfo*);
    struct Hook_EnterPreviewMode { static constexpr ::std::uintptr_t rva = 0xDC87E20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EnterPreviewMode"; using Fn = Fn_EnterPreviewMode; };
    ::System::Void EnterPreviewMode(::RPG::Client::ChenLingBattle::PreviewSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ENTERPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::PreviewSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_ENTERPREVIEWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnterPreviewMode(::RPG::Client::ChenLingBattle::PreviewSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ExitPreviewMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitPreviewMode { static constexpr ::std::uintptr_t rva = 0xDC87F70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ExitPreviewMode"; using Fn = Fn_ExitPreviewMode; };
    ::System::Void ExitPreviewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_EXITPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_EXITPREVIEWMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitPreviewMode() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_HandlePendingActionFinish_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandlePendingActionFinish_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0xDC880C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePendingActionFinish>b__4_0"; using Fn = Fn_m_HandlePendingActionFinish_b_u_4_0; };
    ::System::Void m_HandlePendingActionFinish_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_HANDLEPENDINGACTIONFINISH_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPHASE_HANDLEPENDINGACTIONFINISH_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionPhase) == 0x28, "ActionPhase size mismatch");
static_assert(offsetof(ActionPhase, m_PreviewSnapshot) == 0x18, "ActionPhase.m_PreviewSnapshot offset mismatch");
static_assert(offsetof(ActionPhase, m_PendingAction) == 0x20, "ActionPhase.m_PendingAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
