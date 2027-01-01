#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/pr/PromiseState.h"
#include "unitysdk/types/ZFBrowser_2F1036/pr/Promise__ResolveHandler.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21810BD0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_OFFSET UNITYSDK_OFFSET(0x21810E90)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21810FA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADD_UNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21810CB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REMOVE_UNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21810D40)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GETPENDINGPROMISES_OFFSET UNITYSDK_OFFSET(0x21810DD0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_ID_OFFSET UNITYSDK_OFFSET(0x21810E30)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_ID_OFFSET UNITYSDK_OFFSET(0x21810E40)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x21810E50)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x21810E60)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0x21810E70)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_CURSTATE_OFFSET UNITYSDK_OFFSET(0x21810E80)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADDREJECTHANDLER_OFFSET UNITYSDK_OFFSET(0x21811350)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADDRESOLVEHANDLER_OFFSET UNITYSDK_OFFSET(0x21811460)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKEREJECTHANDLER_OFFSET UNITYSDK_OFFSET(0x21811570)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLER_OFFSET UNITYSDK_OFFSET(0x21811630)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CLEARHANDLERS_OFFSET UNITYSDK_OFFSET(0x218116E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKEREJECTHANDLERS_OFFSET UNITYSDK_OFFSET(0x21811700)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLERS_OFFSET UNITYSDK_OFFSET(0x218117E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REJECT_OFFSET UNITYSDK_OFFSET(0x218111A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RESOLVE_OFFSET UNITYSDK_OFFSET(0x21811880)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET UNITYSDK_OFFSET(0x21811AB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET_2 UNITYSDK_OFFSET(0x21811DB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET_3 UNITYSDK_OFFSET(0x21811E60)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_WITHNAME_OFFSET UNITYSDK_OFFSET(0x21811EE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CATCH_OFFSET UNITYSDK_OFFSET(0x21811C90)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_2 UNITYSDK_OFFSET(0x21812390)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_3 UNITYSDK_OFFSET(0x21811E50)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_5 UNITYSDK_OFFSET(0x218123A0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_6 UNITYSDK_OFFSET(0x21811B60)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ACTIONHANDLERS_OFFSET UNITYSDK_OFFSET(0x21811F00)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENALL_OFFSET UNITYSDK_OFFSET(0x218124F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ALL_OFFSET UNITYSDK_OFFSET(0x218125B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ALL_OFFSET_2 UNITYSDK_OFFSET(0x21812610)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENSEQUENCE_OFFSET UNITYSDK_OFFSET(0x218127F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SEQUENCE_OFFSET UNITYSDK_OFFSET(0x218128B0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SEQUENCE_OFFSET_2 UNITYSDK_OFFSET(0x21812910)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENRACE_OFFSET UNITYSDK_OFFSET(0x21812AB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RACE_OFFSET UNITYSDK_OFFSET(0x21812B70)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RACE_OFFSET_2 UNITYSDK_OFFSET(0x21812BD0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RESOLVED_OFFSET UNITYSDK_OFFSET(0x21812790)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REJECTED_OFFSET UNITYSDK_OFFSET(0x21812D10)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_PROPAGATEUNHANDLEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x21812D70)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_TOWAITFOR_OFFSET UNITYSDK_OFFSET(0x21812EA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_B_26_0_OFFSET UNITYSDK_OFFSET(0x21813130)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_B_26_1_OFFSET UNITYSDK_OFFSET(0x21813140)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLERS_B_33_0_OFFSET UNITYSDK_OFFSET(0x21813150)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_36_0_OFFSET UNITYSDK_OFFSET(0x218132D0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_37_0_OFFSET UNITYSDK_OFFSET(0x21813330)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_38_0_OFFSET UNITYSDK_OFFSET(0x21813390)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Promise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41133u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resolveHandlers = 0x10u;
    static constexpr ::std::size_t kField_rejectionException = 0x18u;
    static constexpr ::std::size_t kField_rejectHandlers = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurState_k_u_BackingField = 0x34u;
    static constexpr ::std::uint32_t kStatic_unhandlerException = 0x1A560u;
    static constexpr ::std::uint32_t kStatic_pendingPromises = 0x1A568u;
    static constexpr ::std::uint32_t kStatic_nextPromiseId = 0x6F70u;
    static constexpr ::std::uint32_t kStatic_EnablePromiseTracking = 0x6F74u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21810BD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21810E90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21810FA0u;
    static constexpr ::std::uintptr_t kRva_add_UnhandledException = 0x21810CB0u;
    static constexpr ::std::uintptr_t kRva_remove_UnhandledException = 0x21810D40u;
    static constexpr ::std::uintptr_t kRva_GetPendingPromises = 0x21810DD0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x21810E30u;
    static constexpr int kSlot_get_Id = 23;
    static constexpr ::std::uintptr_t kRva_set_Id = 0x21810E40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x21810E50u;
    static constexpr int kSlot_get_Name = 24;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x21810E60u;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0x21810E70u;
    static constexpr ::std::uintptr_t kRva_set_CurState = 0x21810E80u;
    static constexpr ::std::uintptr_t kRva_AddRejectHandler = 0x21811350u;
    static constexpr ::std::uintptr_t kRva_AddResolveHandler = 0x21811460u;
    static constexpr ::std::uintptr_t kRva_InvokeRejectHandler = 0x21811570u;
    static constexpr ::std::uintptr_t kRva_InvokeResolveHandler = 0x21811630u;
    static constexpr ::std::uintptr_t kRva_ClearHandlers = 0x218116E0u;
    static constexpr ::std::uintptr_t kRva_InvokeRejectHandlers = 0x21811700u;
    static constexpr ::std::uintptr_t kRva_InvokeResolveHandlers = 0x218117E0u;
    static constexpr ::std::uintptr_t kRva_Reject = 0x218111A0u;
    static constexpr int kSlot_Reject = 22;
    static constexpr ::std::uintptr_t kRva_Resolve = 0x21811880u;
    static constexpr int kSlot_Resolve = 21;
    static constexpr ::std::uintptr_t kRva_Done = 0x21811AB0u;
    static constexpr int kSlot_Done = 5;
    static constexpr ::std::uintptr_t kRva_Done_2 = 0x21811DB0u;
    static constexpr int kSlot_Done_2 = 6;
    static constexpr ::std::uintptr_t kRva_Done_3 = 0x21811E60u;
    static constexpr int kSlot_Done_3 = 7;
    static constexpr ::std::uintptr_t kRva_WithName = 0x21811EE0u;
    static constexpr int kSlot_WithName = 4;
    static constexpr ::std::uintptr_t kRva_Catch = 0x21811C90u;
    static constexpr int kSlot_Catch = 8;
    static constexpr ::std::uintptr_t kRva_Then_2 = 0x21812390u;
    static constexpr int kSlot_Then_2 = 10;
    static constexpr ::std::uintptr_t kRva_Then_3 = 0x21811E50u;
    static constexpr int kSlot_Then_3 = 11;
    static constexpr ::std::uintptr_t kRva_Then_5 = 0x218123A0u;
    static constexpr int kSlot_Then_5 = 13;
    static constexpr ::std::uintptr_t kRva_Then_6 = 0x21811B60u;
    static constexpr int kSlot_Then_6 = 14;
    static constexpr ::std::uintptr_t kRva_ActionHandlers = 0x21811F00u;
    static constexpr ::std::uintptr_t kRva_ThenAll = 0x218124F0u;
    static constexpr int kSlot_ThenAll = 15;
    static constexpr ::std::uintptr_t kRva_All = 0x218125B0u;
    static constexpr ::std::uintptr_t kRva_All_2 = 0x21812610u;
    static constexpr ::std::uintptr_t kRva_ThenSequence = 0x218127F0u;
    static constexpr int kSlot_ThenSequence = 17;
    static constexpr ::std::uintptr_t kRva_Sequence = 0x218128B0u;
    static constexpr ::std::uintptr_t kRva_Sequence_2 = 0x21812910u;
    static constexpr ::std::uintptr_t kRva_ThenRace = 0x21812AB0u;
    static constexpr int kSlot_ThenRace = 18;
    static constexpr ::std::uintptr_t kRva_Race = 0x21812B70u;
    static constexpr ::std::uintptr_t kRva_Race_2 = 0x21812BD0u;
    static constexpr ::std::uintptr_t kRva_Resolved = 0x21812790u;
    static constexpr ::std::uintptr_t kRva_Rejected = 0x21812D10u;
    static constexpr ::std::uintptr_t kRva_PropagateUnhandledException = 0x21812D70u;
    static constexpr ::std::uintptr_t kRva_ToWaitFor = 0x21812EA0u;
    static constexpr int kSlot_ToWaitFor = 20;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_26_0 = 0x21813130u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_26_1 = 0x21813140u;
    static constexpr ::std::uintptr_t kRva_m_InvokeResolveHandlers_b_u_33_0 = 0x21813150u;
    static constexpr ::std::uintptr_t kRva_m_Done_b_u_36_0 = 0x218132D0u;
    static constexpr ::std::uintptr_t kRva_m_Done_b_u_37_0 = 0x21813330u;
    static constexpr ::std::uintptr_t kRva_m_Done_b_u_38_0 = 0x21813390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise_TypeDefinitionIndex = 41133u;
#pragma pack(push, 1)
class Promise : public ::Il2CppObject {
public:
    using ResolveHandler = ::ZenFulcrum::EmbeddedBrowser::Promise__ResolveHandler;
    using Enumerated = ::ZenFulcrum::EmbeddedBrowser::Promise__Enumerated;
    using u_u_c = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c;
    using u_u_c_u_DisplayClass32_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass40_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass44_0_1 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass44_0_1;
    using u_u_c_u_DisplayClass45_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass45_0;
    using u_u_c_u_DisplayClass46_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass46_0;
    using u_u_c_u_DisplayClass48_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass48_0;
    using u_u_c_u_DisplayClass49_0_1 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass49_0_1;
    using u_u_c_u_DisplayClass51_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass51_0;
    using u_u_c_u_DisplayClass52_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass52_0;
    using u_u_c_u_DisplayClass54_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass54_0;
    using u_u_c_u_DisplayClass55_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass55_0;
    using u_u_c_u_DisplayClass56_0_1 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass56_0_1;
    using u_u_c_u_DisplayClass58_0 = ::ZenFulcrum::EmbeddedBrowser::Promise__u_u_c_u_DisplayClass58_0;
    ::Il2CppList<::ZenFulcrum::EmbeddedBrowser::Promise__ResolveHandler>* resolveHandlers; // 0x10
    ::System::Exception* rejectionException; // 0x18
    ::Il2CppList<::ZenFulcrum::EmbeddedBrowser::RejectHandler>* rejectHandlers; // 0x20
    ::System::String* m_Name_k_u_BackingField; // 0x28
    ::System::Int32 m_Id_k_u_BackingField; // 0x30
    ::ZenFulcrum::EmbeddedBrowser::PromiseState m_CurState_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_unhandlerException() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x1A560u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_pendingPromises() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x1A568u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_nextPromiseId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x6F70u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnablePromiseTracking() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Promise_TypeDefinitionIndex, 0x6F74u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21810BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21810E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21810FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_UnhandledException = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_UnhandledException { static constexpr ::std::uintptr_t rva = 0x21810CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_UnhandledException"; using Fn = Fn_add_UnhandledException; };
    static ::System::Void add_UnhandledException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADD_UNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADD_UNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_UnhandledException = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_UnhandledException { static constexpr ::std::uintptr_t rva = 0x21810D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_UnhandledException"; using Fn = Fn_remove_UnhandledException; };
    static ::System::Void remove_UnhandledException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REMOVE_UNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REMOVE_UNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPendingPromises = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetPendingPromises { static constexpr ::std::uintptr_t rva = 0x21810DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPendingPromises"; using Fn = Fn_GetPendingPromises; };
    static ::Il2CppObject* GetPendingPromises(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GETPENDINGPROMISES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GETPENDINGPROMISES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x21810E30u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Id() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Id = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Id { static constexpr ::std::uintptr_t rva = 0x21810E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Id"; using Fn = Fn_set_Id; };
    ::System::Void set_Id(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x21810E50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x21810E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurState = ::ZenFulcrum::EmbeddedBrowser::PromiseState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0x21810E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::ZenFulcrum::EmbeddedBrowser::PromiseState get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::PromiseState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurState = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::PromiseState, const ::MethodInfo*);
    struct Hook_set_CurState { static constexpr ::std::uintptr_t rva = 0x21810E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurState"; using Fn = Fn_set_CurState; };
    ::System::Void set_CurState(::ZenFulcrum::EmbeddedBrowser::PromiseState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_CURSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::PromiseState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SET_CURSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRejectHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, const ::MethodInfo*);
    struct Hook_AddRejectHandler { static constexpr ::std::uintptr_t rva = 0x21811350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRejectHandler"; using Fn = Fn_AddRejectHandler; };
    ::System::Void AddRejectHandler(::Il2CppObject* a1, ::ZenFulcrum::EmbeddedBrowser::IRejectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADDREJECTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADDREJECTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddResolveHandler = ::System::Void (*)(void*, ::System::Action*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, const ::MethodInfo*);
    struct Hook_AddResolveHandler { static constexpr ::std::uintptr_t rva = 0x21811460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddResolveHandler"; using Fn = Fn_AddResolveHandler; };
    ::System::Void AddResolveHandler(::System::Action* a1, ::ZenFulcrum::EmbeddedBrowser::IRejectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADDRESOLVEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ADDRESOLVEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InvokeRejectHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_InvokeRejectHandler { static constexpr ::std::uintptr_t rva = 0x21811570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeRejectHandler"; using Fn = Fn_InvokeRejectHandler; };
    ::System::Void InvokeRejectHandler(::Il2CppObject* a1, ::ZenFulcrum::EmbeddedBrowser::IRejectable* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKEREJECTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKEREJECTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InvokeResolveHandler = ::System::Void (*)(void*, ::System::Action*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, const ::MethodInfo*);
    struct Hook_InvokeResolveHandler { static constexpr ::std::uintptr_t rva = 0x21811630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeResolveHandler"; using Fn = Fn_InvokeResolveHandler; };
    ::System::Void InvokeResolveHandler(::System::Action* a1, ::ZenFulcrum::EmbeddedBrowser::IRejectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHandlers { static constexpr ::std::uintptr_t rva = 0x218116E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHandlers"; using Fn = Fn_ClearHandlers; };
    ::System::Void ClearHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CLEARHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CLEARHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeRejectHandlers = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_InvokeRejectHandlers { static constexpr ::std::uintptr_t rva = 0x21811700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeRejectHandlers"; using Fn = Fn_InvokeRejectHandlers; };
    ::System::Void InvokeRejectHandlers(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKEREJECTHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKEREJECTHANDLERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InvokeResolveHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InvokeResolveHandlers { static constexpr ::std::uintptr_t rva = 0x218117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeResolveHandlers"; using Fn = Fn_InvokeResolveHandlers; };
    ::System::Void InvokeResolveHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reject = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Reject { static constexpr ::std::uintptr_t rva = 0x218111A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Reject"; using Fn = Fn_Reject; };
    ::System::Void Reject(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Reject(::System::Exception* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_Resolve = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resolve { static constexpr ::std::uintptr_t rva = 0x21811880u; static constexpr int slot = 21; static constexpr ::std::string_view name = "Resolve"; using Fn = Fn_Resolve; };
    ::System::Void Resolve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RESOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RESOLVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Resolve() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_Done = ::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Done { static constexpr ::std::uintptr_t rva = 0x21811AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Done"; using Fn = Fn_Done; };
    ::System::Void Done(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Done(::System::Action* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Done_2 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Done_2 { static constexpr ::std::uintptr_t rva = 0x21811DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Done"; using Fn = Fn_Done_2; };
    ::System::Void Done_2(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Done_2(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Done_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Done_3 { static constexpr ::std::uintptr_t rva = 0x21811E60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Done"; using Fn = Fn_Done_3; };
    ::System::Void Done_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Done_3() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_WithName = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WithName { static constexpr ::std::uintptr_t rva = 0x21811EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WithName"; using Fn = Fn_WithName; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* WithName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_WITHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_WITHNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_WithName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Catch = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Catch { static constexpr ::std::uintptr_t rva = 0x21811C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Catch"; using Fn = Fn_Catch; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* Catch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CATCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CATCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_Catch(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Then_2 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Then_2 { static constexpr ::std::uintptr_t rva = 0x21812390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_2; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* Then_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_Then_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Then_3 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Then_3 { static constexpr ::std::uintptr_t rva = 0x21811E50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_3; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* Then_3(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_Then_3(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Then_5 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Then_5 { static constexpr ::std::uintptr_t rva = 0x218123A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_5; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* Then_5(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_Then_5(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_Then_6 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Then_6 { static constexpr ::std::uintptr_t rva = 0x21811B60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Then"; using Fn = Fn_Then_6; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* Then_6(::System::Action* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_6 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THEN_OFFSET_6);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_Then_6(::System::Action* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_ActionHandlers = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ActionHandlers { static constexpr ::std::uintptr_t rva = 0x21811F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActionHandlers"; using Fn = Fn_ActionHandlers; };
    ::System::Void ActionHandlers(::ZenFulcrum::EmbeddedBrowser::IRejectable* a1, ::System::Action* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ACTIONHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::IRejectable*, ::System::Action*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ACTIONHANDLERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ThenAll = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThenAll { static constexpr ::std::uintptr_t rva = 0x218124F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ThenAll"; using Fn = Fn_ThenAll; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* ThenAll(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_ThenAll(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_All = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::IPromise*>*, const ::MethodInfo*);
    struct Hook_All { static constexpr ::std::uintptr_t rva = 0x218125B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "All"; using Fn = Fn_All; };
    static ::ZenFulcrum::EmbeddedBrowser::IPromise* All(::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::IPromise*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::IPromise*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_All_2 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_All_2 { static constexpr ::std::uintptr_t rva = 0x21812610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "All"; using Fn = Fn_All_2; };
    static ::ZenFulcrum::EmbeddedBrowser::IPromise* All_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_ALL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThenSequence = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThenSequence { static constexpr ::std::uintptr_t rva = 0x218127F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ThenSequence"; using Fn = Fn_ThenSequence; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* ThenSequence(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENSEQUENCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_ThenSequence(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_Sequence = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Sequence { static constexpr ::std::uintptr_t rva = 0x218128B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sequence"; using Fn = Fn_Sequence; };
    static ::ZenFulcrum::EmbeddedBrowser::IPromise* Sequence(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SEQUENCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sequence_2 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sequence_2 { static constexpr ::std::uintptr_t rva = 0x21812910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sequence"; using Fn = Fn_Sequence_2; };
    static ::ZenFulcrum::EmbeddedBrowser::IPromise* Sequence_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SEQUENCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_SEQUENCE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThenRace = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThenRace { static constexpr ::std::uintptr_t rva = 0x21812AB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ThenRace"; using Fn = Fn_ThenRace; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* ThenRace(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENRACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_THENRACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_ThenRace(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_Race = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::IPromise*>*, const ::MethodInfo*);
    struct Hook_Race { static constexpr ::std::uintptr_t rva = 0x21812B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Race"; using Fn = Fn_Race; };
    static ::ZenFulcrum::EmbeddedBrowser::IPromise* Race(::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::IPromise*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppArray<::ZenFulcrum::EmbeddedBrowser::IPromise*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Race_2 = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Race_2 { static constexpr ::std::uintptr_t rva = 0x21812BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Race"; using Fn = Fn_Race_2; };
    static ::ZenFulcrum::EmbeddedBrowser::IPromise* Race_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RACE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RACE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Resolved = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(const ::MethodInfo*);
    struct Hook_Resolved { static constexpr ::std::uintptr_t rva = 0x21812790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resolved"; using Fn = Fn_Resolved; };
    static ::ZenFulcrum::EmbeddedBrowser::IPromise* Resolved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RESOLVED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_RESOLVED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Rejected = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_Rejected { static constexpr ::std::uintptr_t rva = 0x21812D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Rejected"; using Fn = Fn_Rejected; };
    static ::ZenFulcrum::EmbeddedBrowser::IPromise* Rejected(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_REJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PropagateUnhandledException = ::System::Void (*)(::Il2CppObject*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_PropagateUnhandledException { static constexpr ::std::uintptr_t rva = 0x21812D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropagateUnhandledException"; using Fn = Fn_PropagateUnhandledException; };
    static ::System::Void PropagateUnhandledException(::Il2CppObject* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_PROPAGATEUNHANDLEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_PROPAGATEUNHANDLEDEXCEPTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToWaitFor = ::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToWaitFor { static constexpr ::std::uintptr_t rva = 0x21812EA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ToWaitFor"; using Fn = Fn_ToWaitFor; };
    ::System::Collections::IEnumerator* ToWaitFor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_TOWAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_TOWAITFOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Collections::IEnumerator* CallVirtual_ToWaitFor(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Collections::IEnumerator*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_u_u_ctor_b_u_26_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0x21813130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__26_0"; using Fn = Fn_u_u_ctor_b_u_26_0; };
    ::System::Void u_u_ctor_b_u_26_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_B_26_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_B_26_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_26_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_26_1 { static constexpr ::std::uintptr_t rva = 0x21813140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__26_1"; using Fn = Fn_u_u_ctor_b_u_26_1; };
    ::System::Void u_u_ctor_b_u_26_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_B_26_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_CTOR_B_26_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InvokeResolveHandlers_b_u_33_0 = ::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Promise__ResolveHandler, const ::MethodInfo*);
    struct Hook_m_InvokeResolveHandlers_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x21813150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InvokeResolveHandlers>b__33_0"; using Fn = Fn_m_InvokeResolveHandlers_b_u_33_0; };
    ::System::Void m_InvokeResolveHandlers_b_u_33_0(::ZenFulcrum::EmbeddedBrowser::Promise__ResolveHandler a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLERS_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::EmbeddedBrowser::Promise__ResolveHandler, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_INVOKERESOLVEHANDLERS_B_33_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Done_b_u_36_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Done_b_u_36_0 { static constexpr ::std::uintptr_t rva = 0x218132D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Done>b__36_0"; using Fn = Fn_m_Done_b_u_36_0; };
    ::System::Void m_Done_b_u_36_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_36_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_36_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Done_b_u_37_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Done_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0x21813330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Done>b__37_0"; using Fn = Fn_m_Done_b_u_37_0; };
    ::System::Void m_Done_b_u_37_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_37_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_37_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Done_b_u_38_0 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_Done_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0x21813390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Done>b__38_0"; using Fn = Fn_m_Done_b_u_38_0; };
    ::System::Void m_Done_b_u_38_0(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_38_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISE_DONE_B_38_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise) == 0x38, "Promise size mismatch");
static_assert(offsetof(Promise, resolveHandlers) == 0x10, "Promise.resolveHandlers offset mismatch");
static_assert(offsetof(Promise, rejectionException) == 0x18, "Promise.rejectionException offset mismatch");
static_assert(offsetof(Promise, rejectHandlers) == 0x20, "Promise.rejectHandlers offset mismatch");
static_assert(offsetof(Promise, m_Name_k_u_BackingField) == 0x28, "Promise.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(Promise, m_Id_k_u_BackingField) == 0x30, "Promise.m_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(Promise, m_CurState_k_u_BackingField) == 0x34, "Promise.m_CurState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
