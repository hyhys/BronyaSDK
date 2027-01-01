#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Promises_34DD71/PromiseState.h"

#define RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEC8E0)
#define RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1EBEC9F0)
#define RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1EBED0C0)
#define RPG_CLIENT_PROMISES_PROMISE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBF0240)
#define RPG_CLIENT_PROMISES_PROMISE_ADD_UNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1EBEC780)
#define RPG_CLIENT_PROMISES_PROMISE_REMOVE_UNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1EBEC7F0)
#define RPG_CLIENT_PROMISES_PROMISE_GETPENDINGPROMISES_OFFSET UNITYSDK_OFFSET(0x1EBEC860)
#define RPG_CLIENT_PROMISES_PROMISE_GET_ID_OFFSET UNITYSDK_OFFSET(0x1EBEC890)
#define RPG_CLIENT_PROMISES_PROMISE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1EBEC8A0)
#define RPG_CLIENT_PROMISES_PROMISE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1EBEC8B0)
#define RPG_CLIENT_PROMISES_PROMISE_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0x1EBEC8C0)
#define RPG_CLIENT_PROMISES_PROMISE_SET_CURSTATE_OFFSET UNITYSDK_OFFSET(0x1EBEC8D0)
#define RPG_CLIENT_PROMISES_PROMISE_NEXTID_OFFSET UNITYSDK_OFFSET(0x1EBEC9C0)
#define RPG_CLIENT_PROMISES_PROMISE_ADDREJECTHANDLER_OFFSET UNITYSDK_OFFSET(0x1EBED110)
#define RPG_CLIENT_PROMISES_PROMISE_ADDRESOLVEHANDLER_OFFSET UNITYSDK_OFFSET(0x1EBED1E0)
#define RPG_CLIENT_PROMISES_PROMISE_ADDPROGRESSHANDLER_OFFSET UNITYSDK_OFFSET(0x1EBED2B0)
#define RPG_CLIENT_PROMISES_PROMISE_INVOKEREJECTHANDLER_OFFSET UNITYSDK_OFFSET(0x1EBED380)
#define RPG_CLIENT_PROMISES_PROMISE_INVOKERESOLVEHANDLER_OFFSET UNITYSDK_OFFSET(0x1EBED490)
#define RPG_CLIENT_PROMISES_PROMISE_INVOKEPROGRESSHANDLER_OFFSET UNITYSDK_OFFSET(0x1EBED5A0)
#define RPG_CLIENT_PROMISES_PROMISE_CLEARHANDLERS_OFFSET UNITYSDK_OFFSET(0x1EBED6B0)
#define RPG_CLIENT_PROMISES_PROMISE_INVOKEREJECTHANDLERS_OFFSET UNITYSDK_OFFSET(0x1EBED6C0)
#define RPG_CLIENT_PROMISES_PROMISE_INVOKERESOLVEHANDLERS_OFFSET UNITYSDK_OFFSET(0x1EBED760)
#define RPG_CLIENT_PROMISES_PROMISE_INVOKEPROGRESSHANDLERS_OFFSET UNITYSDK_OFFSET(0x1EBED800)
#define RPG_CLIENT_PROMISES_PROMISE_REJECT_OFFSET UNITYSDK_OFFSET(0x1EBECF50)
#define RPG_CLIENT_PROMISES_PROMISE_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1EBED8A0)
#define RPG_CLIENT_PROMISES_PROMISE_REPORTPROGRESS_OFFSET UNITYSDK_OFFSET(0x1EBEDA10)
#define RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET UNITYSDK_OFFSET(0x1EBEDAF0)
#define RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET_2 UNITYSDK_OFFSET(0x1EBEDDA0)
#define RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET_3 UNITYSDK_OFFSET(0x1EBEDE30)
#define RPG_CLIENT_PROMISES_PROMISE_WITHNAME_OFFSET UNITYSDK_OFFSET(0x1EBEDE90)
#define RPG_CLIENT_PROMISES_PROMISE_CATCH_OFFSET UNITYSDK_OFFSET(0x1EBEDBB0)
#define RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_2 UNITYSDK_OFFSET(0x1EBEE150)
#define RPG_CLIENT_PROMISES_PROMISE_THENLUAFUNCIPROMISE_OFFSET UNITYSDK_OFFSET(0x1EBEE810)
#define RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_3 UNITYSDK_OFFSET(0x1EBEDE20)
#define RPG_CLIENT_PROMISES_PROMISE_THENLUAACTION_OFFSET UNITYSDK_OFFSET(0x1EBEEED0)
#define RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_5 UNITYSDK_OFFSET(0x1EBEEEE0)
#define RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_6 UNITYSDK_OFFSET(0x1EBEDBA0)
#define RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_8 UNITYSDK_OFFSET(0x1EBEE160)
#define RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_9 UNITYSDK_OFFSET(0x1EBEE820)
#define RPG_CLIENT_PROMISES_PROMISE_ACTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0x1EBEDEB0)
#define RPG_CLIENT_PROMISES_PROMISE_PROGRESSHANDLERS_OFFSET UNITYSDK_OFFSET(0x1EBEE080)
#define RPG_CLIENT_PROMISES_PROMISE_THENALL_OFFSET UNITYSDK_OFFSET(0x1EBEEF80)
#define RPG_CLIENT_PROMISES_PROMISE_ALL_OFFSET UNITYSDK_OFFSET(0x1EBEF040)
#define RPG_CLIENT_PROMISES_PROMISE_ALL_OFFSET_2 UNITYSDK_OFFSET(0x1EBEF070)
#define RPG_CLIENT_PROMISES_PROMISE_THENSEQUENCE_OFFSET UNITYSDK_OFFSET(0x1EBEF1C0)
#define RPG_CLIENT_PROMISES_PROMISE_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x1EBEF280)
#define RPG_CLIENT_PROMISES_PROMISE_SEQUENCE_OFFSET_2 UNITYSDK_OFFSET(0x1EBEF2B0)
#define RPG_CLIENT_PROMISES_PROMISE_THENRACE_OFFSET UNITYSDK_OFFSET(0x1EBEF7D0)
#define RPG_CLIENT_PROMISES_PROMISE_RACE_OFFSET UNITYSDK_OFFSET(0x1EBEF890)
#define RPG_CLIENT_PROMISES_PROMISE_RACE_OFFSET_2 UNITYSDK_OFFSET(0x1EBEF8C0)
#define RPG_CLIENT_PROMISES_PROMISE_RESOLVED_OFFSET UNITYSDK_OFFSET(0x1EBEFA10)
#define RPG_CLIENT_PROMISES_PROMISE_REJECTED_OFFSET UNITYSDK_OFFSET(0x1EBEEF00)
#define RPG_CLIENT_PROMISES_PROMISE_FINALLY_OFFSET UNITYSDK_OFFSET(0x1EBEFA40)
#define RPG_CLIENT_PROMISES_PROMISE_CONTINUEWITH_OFFSET UNITYSDK_OFFSET(0x1EBEFDC0)
#define RPG_CLIENT_PROMISES_PROMISE_PROGRESS_OFFSET UNITYSDK_OFFSET(0x1EBF0040)
#define RPG_CLIENT_PROMISES_PROMISE_PROPAGATEUNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1EBF0110)
#define RPG_CLIENT_PROMISES_PROMISE_DONE_B_41_0_OFFSET UNITYSDK_OFFSET(0x1EBF0360)
#define RPG_CLIENT_PROMISES_PROMISE_DONE_B_42_0_OFFSET UNITYSDK_OFFSET(0x1EBF03A0)
#define RPG_CLIENT_PROMISES_PROMISE_DONE_B_43_0_OFFSET UNITYSDK_OFFSET(0x1EBF03E0)

namespace RPG::Client::Promises {
namespace offsets {
struct Promise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10050u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resolveHandlers = 0x10u;
    static constexpr ::std::size_t kField_rejectHandlers = 0x18u;
    static constexpr ::std::size_t kField_progressHandlers = 0x20u;
    static constexpr ::std::size_t kField_rejectionException = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_id = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_unhandlerException = 0x690u;
    static constexpr ::std::uint32_t kStatic_resolvedPromise = 0x698u;
    static constexpr ::std::uint32_t kStatic_PendingPromises = 0x6A0u;
    static constexpr ::std::uint32_t kStatic_EnablePromiseTracking = 0x4E0u;
    static constexpr ::std::uint32_t kStatic_nextPromiseId = 0x4E4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEC8E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1EBEC9F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1EBED0C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBF0240u;
    static constexpr ::std::uintptr_t kRva_add_UnhandledException = 0x1EBEC780u;
    static constexpr ::std::uintptr_t kRva_remove_UnhandledException = 0x1EBEC7F0u;
    static constexpr ::std::uintptr_t kRva_GetPendingPromises = 0x1EBEC860u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1EBEC890u;
    static constexpr int kSlot_get_Id = 34;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1EBEC8A0u;
    static constexpr int kSlot_get_Name = 35;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1EBEC8B0u;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0x1EBEC8C0u;
    static constexpr ::std::uintptr_t kRva_set_CurState = 0x1EBEC8D0u;
    static constexpr ::std::uintptr_t kRva_NextId = 0x1EBEC9C0u;
    static constexpr ::std::uintptr_t kRva_AddRejectHandler = 0x1EBED110u;
    static constexpr ::std::uintptr_t kRva_AddResolveHandler = 0x1EBED1E0u;
    static constexpr ::std::uintptr_t kRva_AddProgressHandler = 0x1EBED2B0u;
    static constexpr ::std::uintptr_t kRva_InvokeRejectHandler = 0x1EBED380u;
    static constexpr ::std::uintptr_t kRva_InvokeResolveHandler = 0x1EBED490u;
    static constexpr ::std::uintptr_t kRva_InvokeProgressHandler = 0x1EBED5A0u;
    static constexpr ::std::uintptr_t kRva_ClearHandlers = 0x1EBED6B0u;
    static constexpr ::std::uintptr_t kRva_InvokeRejectHandlers = 0x1EBED6C0u;
    static constexpr ::std::uintptr_t kRva_InvokeResolveHandlers = 0x1EBED760u;
    static constexpr ::std::uintptr_t kRva_InvokeProgressHandlers = 0x1EBED800u;
    static constexpr ::std::uintptr_t kRva_Reject = 0x1EBECF50u;
    static constexpr int kSlot_Reject = 33;
    static constexpr ::std::uintptr_t kRva_Resolve = 0x1EBED8A0u;
    static constexpr int kSlot_Resolve = 31;
    static constexpr ::std::uintptr_t kRva_ReportProgress = 0x1EBEDA10u;
    static constexpr int kSlot_ReportProgress = 32;
    static constexpr ::std::uintptr_t kRva_Done = 0x1EBEDAF0u;
    static constexpr int kSlot_Done = 6;
    static constexpr ::std::uintptr_t kRva_Done_2 = 0x1EBEDDA0u;
    static constexpr int kSlot_Done_2 = 7;
    static constexpr ::std::uintptr_t kRva_Done_3 = 0x1EBEDE30u;
    static constexpr int kSlot_Done_3 = 8;
    static constexpr ::std::uintptr_t kRva_WithName = 0x1EBEDE90u;
    static constexpr int kSlot_WithName = 5;
    static constexpr ::std::uintptr_t kRva_Catch = 0x1EBEDBB0u;
    static constexpr int kSlot_Catch = 9;
    static constexpr ::std::uintptr_t kRva_Then_2 = 0x1EBEE150u;
    static constexpr int kSlot_Then_2 = 11;
    static constexpr ::std::uintptr_t kRva_ThenLuaFuncIPromise = 0x1EBEE810u;
    static constexpr int kSlot_ThenLuaFuncIPromise = 29;
    static constexpr ::std::uintptr_t kRva_Then_3 = 0x1EBEDE20u;
    static constexpr int kSlot_Then_3 = 12;
    static constexpr ::std::uintptr_t kRva_ThenLuaAction = 0x1EBEEED0u;
    static constexpr int kSlot_ThenLuaAction = 28;
    static constexpr ::std::uintptr_t kRva_Then_5 = 0x1EBEEEE0u;
    static constexpr int kSlot_Then_5 = 14;
    static constexpr ::std::uintptr_t kRva_Then_6 = 0x1EBEDBA0u;
    static constexpr int kSlot_Then_6 = 15;
    static constexpr ::std::uintptr_t kRva_Then_8 = 0x1EBEE160u;
    static constexpr int kSlot_Then_8 = 17;
    static constexpr ::std::uintptr_t kRva_Then_9 = 0x1EBEE820u;
    static constexpr int kSlot_Then_9 = 18;
    static constexpr ::std::uintptr_t kRva_ActionHandlers = 0x1EBEDEB0u;
    static constexpr ::std::uintptr_t kRva_ProgressHandlers = 0x1EBEE080u;
    static constexpr ::std::uintptr_t kRva_ThenAll = 0x1EBEEF80u;
    static constexpr int kSlot_ThenAll = 19;
    static constexpr ::std::uintptr_t kRva_All = 0x1EBEF040u;
    static constexpr ::std::uintptr_t kRva_All_2 = 0x1EBEF070u;
    static constexpr ::std::uintptr_t kRva_ThenSequence = 0x1EBEF1C0u;
    static constexpr int kSlot_ThenSequence = 21;
    static constexpr ::std::uintptr_t kRva_Sequence = 0x1EBEF280u;
    static constexpr ::std::uintptr_t kRva_Sequence_2 = 0x1EBEF2B0u;
    static constexpr ::std::uintptr_t kRva_ThenRace = 0x1EBEF7D0u;
    static constexpr int kSlot_ThenRace = 22;
    static constexpr ::std::uintptr_t kRva_Race = 0x1EBEF890u;
    static constexpr ::std::uintptr_t kRva_Race_2 = 0x1EBEF8C0u;
    static constexpr ::std::uintptr_t kRva_Resolved = 0x1EBEFA10u;
    static constexpr ::std::uintptr_t kRva_Rejected = 0x1EBEEF00u;
    static constexpr ::std::uintptr_t kRva_Finally = 0x1EBEFA40u;
    static constexpr int kSlot_Finally = 24;
    static constexpr ::std::uintptr_t kRva_ContinueWith = 0x1EBEFDC0u;
    static constexpr int kSlot_ContinueWith = 25;
    static constexpr ::std::uintptr_t kRva_Progress = 0x1EBF0040u;
    static constexpr int kSlot_Progress = 27;
    static constexpr ::std::uintptr_t kRva_PropagateUnhandledException = 0x1EBF0110u;
    static constexpr ::std::uintptr_t kRva_m_Done_b_u_41_0 = 0x1EBF0360u;
    static constexpr ::std::uintptr_t kRva_m_Done_b_u_42_0 = 0x1EBF03A0u;
    static constexpr ::std::uintptr_t kRva_m_Done_b_u_43_0 = 0x1EBF03E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise_TypeDefinitionIndex = 10050u;
#pragma pack(push, 1)
class Promise : public ::Il2CppObject {
public:
    using ResolveHandler = ::RPG::Client::Promises::Promise__ResolveHandler;
    using u_u_c_u_DisplayClass45_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass45_0;
    using u_u_c_u_DisplayClass54_0_1 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass54_0_1;
    using u_u_c_u_DisplayClass55_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass55_0;
    using u_u_c_u_DisplayClass56_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass56_0;
    using u_u_c_u_DisplayClass59_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass59_0;
    using u_u_c_u_DisplayClass60_0_1 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass60_0_1;
    using u_u_c_u_DisplayClass62_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass62_0;
    using u_u_c_u_DisplayClass62_1 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass62_1;
    using u_u_c_u_DisplayClass63_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass63_0;
    using u_u_c_u_DisplayClass65_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass65_0;
    using u_u_c_u_DisplayClass65_1 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass65_1;
    using u_u_c_u_DisplayClass66_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass66_0;
    using u_u_c_u_DisplayClass67_0_1 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass67_0_1;
    using u_u_c_u_DisplayClass69_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass69_0;
    using u_u_c_u_DisplayClass69_1 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass69_1;
    using u_u_c_u_DisplayClass73_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass73_0;
    using u_u_c_u_DisplayClass74_0 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass74_0;
    using u_u_c_u_DisplayClass75_0_1 = ::RPG::Client::Promises::Promise__u_u_c_u_DisplayClass75_0_1;
    ::Il2CppList<::RPG::Client::Promises::Promise__ResolveHandler>* resolveHandlers; // 0x10
    ::Il2CppList<::RPG::Client::Promises::RejectHandler>* rejectHandlers; // 0x18
    ::Il2CppList<::RPG::Client::Promises::ProgressHandler>* progressHandlers; // 0x20
    ::System::Exception* rejectionException; // 0x28
    ::System::String* m_Name_k_u_BackingField; // 0x30
    ::RPG::Client::Promises::PromiseState m_CurState_k_u_BackingField; // 0x38
    ::System::Int32 id; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_unhandlerException() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x690u));
    }
    [[nodiscard]] static ::RPG::Client::Promises::IPromise** StaticGet_resolvedPromise() noexcept {
        return reinterpret_cast<::RPG::Client::Promises::IPromise**>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x698u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_PendingPromises() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x6A0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnablePromiseTracking() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x4E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_nextPromiseId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x4E4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1EBEC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::Client::Promises::PromiseState, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1EBED0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::Client::Promises::PromiseState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::PromiseState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBF0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_add_UnhandledException = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_UnhandledException { static constexpr ::std::uintptr_t rva = 0x1EBEC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_UnhandledException"; using Fn = Fn_add_UnhandledException; };
    static ::System::Void add_UnhandledException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_ADD_UNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_ADD_UNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_UnhandledException = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_UnhandledException { static constexpr ::std::uintptr_t rva = 0x1EBEC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_UnhandledException"; using Fn = Fn_remove_UnhandledException; };
    static ::System::Void remove_UnhandledException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_REMOVE_UNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_REMOVE_UNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPendingPromises = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetPendingPromises { static constexpr ::std::uintptr_t rva = 0x1EBEC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPendingPromises"; using Fn = Fn_GetPendingPromises; };
    static ::Il2CppObject* GetPendingPromises(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_GETPENDINGPROMISES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_GETPENDINGPROMISES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1EBEC890u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Id() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1EBEC8A0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1EBEC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurState = ::RPG::Client::Promises::PromiseState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0x1EBEC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::RPG::Client::Promises::PromiseState get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::PromiseState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurState = ::System::Void (*)(void*, ::RPG::Client::Promises::PromiseState, const ::MethodInfo*);
    struct Hook_set_CurState { static constexpr ::std::uintptr_t rva = 0x1EBEC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurState"; using Fn = Fn_set_CurState; };
    ::System::Void set_CurState(::RPG::Client::Promises::PromiseState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_SET_CURSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::PromiseState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_SET_CURSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NextId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_NextId { static constexpr ::std::uintptr_t rva = 0x1EBEC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextId"; using Fn = Fn_NextId; };
    static ::System::Int32 NextId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_NEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_NEXTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddRejectHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Promises::IRejectable*, const ::MethodInfo*);
    struct Hook_AddRejectHandler { static constexpr ::std::uintptr_t rva = 0x1EBED110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRejectHandler"; using Fn = Fn_AddRejectHandler; };
    ::System::Void AddRejectHandler(::Il2CppObject* a1, ::RPG::Client::Promises::IRejectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_ADDREJECTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Promises::IRejectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_ADDREJECTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddResolveHandler = ::System::Void (*)(void*, ::System::Action*, ::RPG::Client::Promises::IRejectable*, const ::MethodInfo*);
    struct Hook_AddResolveHandler { static constexpr ::std::uintptr_t rva = 0x1EBED1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddResolveHandler"; using Fn = Fn_AddResolveHandler; };
    ::System::Void AddResolveHandler(::System::Action* a1, ::RPG::Client::Promises::IRejectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_ADDRESOLVEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::RPG::Client::Promises::IRejectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_ADDRESOLVEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddProgressHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Promises::IRejectable*, const ::MethodInfo*);
    struct Hook_AddProgressHandler { static constexpr ::std::uintptr_t rva = 0x1EBED2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProgressHandler"; using Fn = Fn_AddProgressHandler; };
    ::System::Void AddProgressHandler(::Il2CppObject* a1, ::RPG::Client::Promises::IRejectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_ADDPROGRESSHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Promises::IRejectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_ADDPROGRESSHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeRejectHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Promises::IRejectable*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_InvokeRejectHandler { static constexpr ::std::uintptr_t rva = 0x1EBED380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeRejectHandler"; using Fn = Fn_InvokeRejectHandler; };
    ::System::Void InvokeRejectHandler(::Il2CppObject* a1, ::RPG::Client::Promises::IRejectable* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_INVOKEREJECTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Promises::IRejectable*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_INVOKEREJECTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeResolveHandler = ::System::Void (*)(void*, ::System::Action*, ::RPG::Client::Promises::IRejectable*, const ::MethodInfo*);
    struct Hook_InvokeResolveHandler { static constexpr ::std::uintptr_t rva = 0x1EBED490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeResolveHandler"; using Fn = Fn_InvokeResolveHandler; };
    ::System::Void InvokeResolveHandler(::System::Action* a1, ::RPG::Client::Promises::IRejectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_INVOKERESOLVEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::RPG::Client::Promises::IRejectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_INVOKERESOLVEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeProgressHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Promises::IRejectable*, ::System::Single, const ::MethodInfo*);
    struct Hook_InvokeProgressHandler { static constexpr ::std::uintptr_t rva = 0x1EBED5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeProgressHandler"; using Fn = Fn_InvokeProgressHandler; };
    ::System::Void InvokeProgressHandler(::Il2CppObject* a1, ::RPG::Client::Promises::IRejectable* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_INVOKEPROGRESSHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::Promises::IRejectable*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_INVOKEPROGRESSHANDLER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHandlers { static constexpr ::std::uintptr_t rva = 0x1EBED6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHandlers"; using Fn = Fn_ClearHandlers; };
    ::System::Void ClearHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_CLEARHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_CLEARHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeRejectHandlers = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_InvokeRejectHandlers { static constexpr ::std::uintptr_t rva = 0x1EBED6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeRejectHandlers"; using Fn = Fn_InvokeRejectHandlers; };
    ::System::Void InvokeRejectHandlers(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_INVOKEREJECTHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_INVOKEREJECTHANDLERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeResolveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeResolveHandlers { static constexpr ::std::uintptr_t rva = 0x1EBED760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeResolveHandlers"; using Fn = Fn_InvokeResolveHandlers; };
    ::System::Void InvokeResolveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_INVOKERESOLVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_INVOKERESOLVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeProgressHandlers = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_InvokeProgressHandlers { static constexpr ::std::uintptr_t rva = 0x1EBED800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeProgressHandlers"; using Fn = Fn_InvokeProgressHandlers; };
    ::System::Void InvokeProgressHandlers(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_INVOKEPROGRESSHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_INVOKEPROGRESSHANDLERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reject = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Reject { static constexpr ::std::uintptr_t rva = 0x1EBECF50u; static constexpr int slot = 33; static constexpr ::std::string_view name = "Reject"; using Fn = Fn_Reject; };
    ::System::Void Reject(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_REJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_REJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Reject(::System::Exception* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_Resolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resolve { static constexpr ::std::uintptr_t rva = 0x1EBED8A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve; };
    ::System::Void Resolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_RESOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_RESOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Resolve() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_ReportProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ReportProgress { static constexpr ::std::uintptr_t rva = 0x1EBEDA10u; static constexpr int slot = 32; static constexpr ::std::string_view name = "ReportProgress"; using Fn = Fn_ReportProgress; };
    ::System::Void ReportProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_REPORTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_REPORTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReportProgress(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_Done = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Done { static constexpr ::std::uintptr_t rva = 0x1EBEDAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Done"; using Fn = Fn_Done; };
    ::System::Void Done(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Done(::System::Action* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_Done_2 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Done_2 { static constexpr ::std::uintptr_t rva = 0x1EBEDDA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Done"; using Fn = Fn_Done_2; };
    ::System::Void Done_2(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Done_2(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Done_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Done_3 { static constexpr ::std::uintptr_t rva = 0x1EBEDE30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Done"; using Fn = Fn_Done_3; };
    ::System::Void Done_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_DONE_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Done_3() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_WithName = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WithName { static constexpr ::std::uintptr_t rva = 0x1EBEDE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WithName"; using Fn = Fn_WithName; };
    ::RPG::Client::Promises::IPromise* WithName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_WITHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_WITHNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_WithName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Catch = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Catch { static constexpr ::std::uintptr_t rva = 0x1EBEDBB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Catch"; using Fn = Fn_Catch; };
    ::RPG::Client::Promises::IPromise* Catch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_CATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_CATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Catch(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Then_2 = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Then_2 { static constexpr ::std::uintptr_t rva = 0x1EBEE150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_2; };
    ::RPG::Client::Promises::IPromise* Then_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Then_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ThenLuaFuncIPromise = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThenLuaFuncIPromise { static constexpr ::std::uintptr_t rva = 0x1EBEE810u; static constexpr int slot = 29; static constexpr ::std::string_view name = "ThenLuaFuncIPromise"; using Fn = Fn_ThenLuaFuncIPromise; };
    ::RPG::Client::Promises::IPromise* ThenLuaFuncIPromise(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THENLUAFUNCIPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THENLUAFUNCIPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ThenLuaFuncIPromise(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_Then_3 = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Then_3 { static constexpr ::std::uintptr_t rva = 0x1EBEDE20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_3; };
    ::RPG::Client::Promises::IPromise* Then_3(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Then_3(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ThenLuaAction = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ThenLuaAction { static constexpr ::std::uintptr_t rva = 0x1EBEEED0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "ThenLuaAction"; using Fn = Fn_ThenLuaAction; };
    ::RPG::Client::Promises::IPromise* ThenLuaAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THENLUAACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THENLUAACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ThenLuaAction(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_Then_5 = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Then_5 { static constexpr ::std::uintptr_t rva = 0x1EBEEEE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_5; };
    ::RPG::Client::Promises::IPromise* Then_5(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Then_5(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_Then_6 = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Then_6 { static constexpr ::std::uintptr_t rva = 0x1EBEDBA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_6; };
    ::RPG::Client::Promises::IPromise* Then_6(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Then_6(::System::Action* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_Then_8 = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Then_8 { static constexpr ::std::uintptr_t rva = 0x1EBEE160u; static constexpr int slot = 17; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_8; };
    ::RPG::Client::Promises::IPromise* Then_8(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_8 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_8);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Then_8(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_Then_9 = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Then_9 { static constexpr ::std::uintptr_t rva = 0x1EBEE820u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_9; };
    ::RPG::Client::Promises::IPromise* Then_9(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THEN_OFFSET_9);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Then_9(::System::Action* a1, ::Il2CppObject* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3);
    }
    using Fn_ActionHandlers = ::System::Void (*)(void*, ::RPG::Client::Promises::IRejectable*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ActionHandlers { static constexpr ::std::uintptr_t rva = 0x1EBEDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActionHandlers"; using Fn = Fn_ActionHandlers; };
    ::System::Void ActionHandlers(::RPG::Client::Promises::IRejectable* a1, ::System::Action* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_ACTIONHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::IRejectable*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_ACTIONHANDLERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ProgressHandlers = ::System::Void (*)(void*, ::RPG::Client::Promises::IRejectable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ProgressHandlers { static constexpr ::std::uintptr_t rva = 0x1EBEE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProgressHandlers"; using Fn = Fn_ProgressHandlers; };
    ::System::Void ProgressHandlers(::RPG::Client::Promises::IRejectable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_PROGRESSHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::IRejectable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_PROGRESSHANDLERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ThenAll = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThenAll { static constexpr ::std::uintptr_t rva = 0x1EBEEF80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ThenAll"; using Fn = Fn_ThenAll; };
    ::RPG::Client::Promises::IPromise* ThenAll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THENALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THENALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ThenAll(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_All = ::RPG::Client::Promises::IPromise* (*)(::Il2CppArray<::RPG::Client::Promises::IPromise*>*, const ::MethodInfo*);
    struct Hook_All { static constexpr ::std::uintptr_t rva = 0x1EBEF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "All"; using Fn = Fn_All; };
    static ::RPG::Client::Promises::IPromise* All(::Il2CppArray<::RPG::Client::Promises::IPromise*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_ALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::Il2CppArray<::RPG::Client::Promises::IPromise*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_ALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_All_2 = ::RPG::Client::Promises::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_All_2 { static constexpr ::std::uintptr_t rva = 0x1EBEF070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "All"; using Fn = Fn_All_2; };
    static ::RPG::Client::Promises::IPromise* All_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_ALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_ALL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThenSequence = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThenSequence { static constexpr ::std::uintptr_t rva = 0x1EBEF1C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ThenSequence"; using Fn = Fn_ThenSequence; };
    ::RPG::Client::Promises::IPromise* ThenSequence(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THENSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THENSEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ThenSequence(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_Sequence = ::RPG::Client::Promises::IPromise* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Sequence { static constexpr ::std::uintptr_t rva = 0x1EBEF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sequence"; using Fn = Fn_Sequence; };
    static ::RPG::Client::Promises::IPromise* Sequence(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_SEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_SEQUENCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sequence_2 = ::RPG::Client::Promises::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sequence_2 { static constexpr ::std::uintptr_t rva = 0x1EBEF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sequence"; using Fn = Fn_Sequence_2; };
    static ::RPG::Client::Promises::IPromise* Sequence_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_SEQUENCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_SEQUENCE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThenRace = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThenRace { static constexpr ::std::uintptr_t rva = 0x1EBEF7D0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ThenRace"; using Fn = Fn_ThenRace; };
    ::RPG::Client::Promises::IPromise* ThenRace(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_THENRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_THENRACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ThenRace(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Race = ::RPG::Client::Promises::IPromise* (*)(::Il2CppArray<::RPG::Client::Promises::IPromise*>*, const ::MethodInfo*);
    struct Hook_Race { static constexpr ::std::uintptr_t rva = 0x1EBEF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Race"; using Fn = Fn_Race; };
    static ::RPG::Client::Promises::IPromise* Race(::Il2CppArray<::RPG::Client::Promises::IPromise*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_RACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::Il2CppArray<::RPG::Client::Promises::IPromise*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_RACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Race_2 = ::RPG::Client::Promises::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Race_2 { static constexpr ::std::uintptr_t rva = 0x1EBEF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Race"; using Fn = Fn_Race_2; };
    static ::RPG::Client::Promises::IPromise* Race_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_RACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_RACE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Resolved = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_Resolved { static constexpr ::std::uintptr_t rva = 0x1EBEFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resolved"; using Fn = Fn_Resolved; };
    static ::RPG::Client::Promises::IPromise* Resolved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_RESOLVED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_RESOLVED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Rejected = ::RPG::Client::Promises::IPromise* (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_Rejected { static constexpr ::std::uintptr_t rva = 0x1EBEEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rejected"; using Fn = Fn_Rejected; };
    static ::RPG::Client::Promises::IPromise* Rejected(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_REJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_REJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Finally = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Finally { static constexpr ::std::uintptr_t rva = 0x1EBEFA40u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Finally"; using Fn = Fn_Finally; };
    ::RPG::Client::Promises::IPromise* Finally(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_FINALLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_FINALLY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Finally(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_ContinueWith = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ContinueWith { static constexpr ::std::uintptr_t rva = 0x1EBEFDC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "ContinueWith"; using Fn = Fn_ContinueWith; };
    ::RPG::Client::Promises::IPromise* ContinueWith(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_CONTINUEWITH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_CONTINUEWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_ContinueWith(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_Progress = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Progress { static constexpr ::std::uintptr_t rva = 0x1EBF0040u; static constexpr int slot = 27; static constexpr ::std::string_view name = "Progress"; using Fn = Fn_Progress; };
    ::RPG::Client::Promises::IPromise* Progress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_PROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_PROGRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Progress(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_PropagateUnhandledException = ::System::Void (*)(::Il2CppObject*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_PropagateUnhandledException { static constexpr ::std::uintptr_t rva = 0x1EBF0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropagateUnhandledException"; using Fn = Fn_PropagateUnhandledException; };
    static ::System::Void PropagateUnhandledException(::Il2CppObject* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_PROPAGATEUNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_PROPAGATEUNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Done_b_u_41_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Done_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0x1EBF0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Done>b__41_0"; using Fn = Fn_m_Done_b_u_41_0; };
    ::System::Void m_Done_b_u_41_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_DONE_B_41_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_DONE_B_41_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Done_b_u_42_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Done_b_u_42_0 { static constexpr ::std::uintptr_t rva = 0x1EBF03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Done>b__42_0"; using Fn = Fn_m_Done_b_u_42_0; };
    ::System::Void m_Done_b_u_42_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_DONE_B_42_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_DONE_B_42_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Done_b_u_43_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Done_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0x1EBF03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Done>b__43_0"; using Fn = Fn_m_Done_b_u_43_0; };
    ::System::Void m_Done_b_u_43_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROMISES_PROMISE_DONE_B_43_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROMISES_PROMISE_DONE_B_43_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise) == 0x40, "Promise size mismatch");
static_assert(offsetof(Promise, resolveHandlers) == 0x10, "Promise.resolveHandlers offset mismatch");
static_assert(offsetof(Promise, rejectHandlers) == 0x18, "Promise.rejectHandlers offset mismatch");
static_assert(offsetof(Promise, progressHandlers) == 0x20, "Promise.progressHandlers offset mismatch");
static_assert(offsetof(Promise, rejectionException) == 0x28, "Promise.rejectionException offset mismatch");
static_assert(offsetof(Promise, m_Name_k_u_BackingField) == 0x30, "Promise.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(Promise, m_CurState_k_u_BackingField) == 0x38, "Promise.m_CurState_k_u_BackingField offset mismatch");
static_assert(offsetof(Promise, id) == 0x3C, "Promise.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
