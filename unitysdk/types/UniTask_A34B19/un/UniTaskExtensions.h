#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x212F6E20)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_2 UNITYSDK_OFFSET(0x212F6F30)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_19 UNITYSDK_OFFSET(0x212F6F80)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_20 UNITYSDK_OFFSET(0x212F7100)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_21 UNITYSDK_OFFSET(0x212F72C0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_22 UNITYSDK_OFFSET(0x212F74E0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_23 UNITYSDK_OFFSET(0x212F7770)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_24 UNITYSDK_OFFSET(0x212F7AA0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_25 UNITYSDK_OFFSET(0x212F7E70)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_26 UNITYSDK_OFFSET(0x212F8300)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_27 UNITYSDK_OFFSET(0x212F85E0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_28 UNITYSDK_OFFSET(0x212F8920)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_29 UNITYSDK_OFFSET(0x212F8D00)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_30 UNITYSDK_OFFSET(0x212F9180)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_31 UNITYSDK_OFFSET(0x212F96D0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_32 UNITYSDK_OFFSET(0x212F9D10)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ASUNITASK_OFFSET_2 UNITYSDK_OFFSET(0x212FA460)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ASTASK_OFFSET_2 UNITYSDK_OFFSET(0x212FA650)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOASYNCLAZY_OFFSET UNITYSDK_OFFSET(0x212FA910)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ATTACHEXTERNALCANCELLATION_OFFSET UNITYSDK_OFFSET(0x212FA970)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINE_OFFSET_2 UNITYSDK_OFFSET(0x212E9CC0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x212FAE00)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TIMEOUTWITHOUTEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212FAEA0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGET_OFFSET UNITYSDK_OFFSET(0x212FAB70)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGET_OFFSET_2 UNITYSDK_OFFSET(0x212FAF50)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGETCOREWITHCATCH_OFFSET UNITYSDK_OFFSET(0x212FAFD0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_CONTINUEWITH_OFFSET_5 UNITYSDK_OFFSET(0x212FB030)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_CONTINUEWITH_OFFSET_6 UNITYSDK_OFFSET(0x212FB090)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_2 UNITYSDK_OFFSET(0x212FB100)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_5 UNITYSDK_OFFSET(0x212FB190)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_6 UNITYSDK_OFFSET(0x212FB1F0)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_9 UNITYSDK_OFFSET(0x212FB250)
#define CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_10 UNITYSDK_OFFSET(0x212FB2D0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39989u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0x212F6E20u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_2 = 0x212F6F30u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_19 = 0x212F6F80u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_20 = 0x212F7100u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_21 = 0x212F72C0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_22 = 0x212F74E0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_23 = 0x212F7770u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_24 = 0x212F7AA0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_25 = 0x212F7E70u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_26 = 0x212F8300u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_27 = 0x212F85E0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_28 = 0x212F8920u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_29 = 0x212F8D00u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_30 = 0x212F9180u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_31 = 0x212F96D0u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter_32 = 0x212F9D10u;
    static constexpr ::std::uintptr_t kRva_AsUniTask_2 = 0x212FA460u;
    static constexpr ::std::uintptr_t kRva_AsTask_2 = 0x212FA650u;
    static constexpr ::std::uintptr_t kRva_ToAsyncLazy = 0x212FA910u;
    static constexpr ::std::uintptr_t kRva_AttachExternalCancellation = 0x212FA970u;
    static constexpr ::std::uintptr_t kRva_ToCoroutine_2 = 0x212E9CC0u;
    static constexpr ::std::uintptr_t kRva_Timeout = 0x212FAE00u;
    static constexpr ::std::uintptr_t kRva_TimeoutWithoutException = 0x212FAEA0u;
    static constexpr ::std::uintptr_t kRva_Forget = 0x212FAB70u;
    static constexpr ::std::uintptr_t kRva_Forget_2 = 0x212FAF50u;
    static constexpr ::std::uintptr_t kRva_ForgetCoreWithCatch = 0x212FAFD0u;
    static constexpr ::std::uintptr_t kRva_ContinueWith_5 = 0x212FB030u;
    static constexpr ::std::uintptr_t kRva_ContinueWith_6 = 0x212FB090u;
    static constexpr ::std::uintptr_t kRva_Unwrap_2 = 0x212FB100u;
    static constexpr ::std::uintptr_t kRva_Unwrap_5 = 0x212FB190u;
    static constexpr ::std::uintptr_t kRva_Unwrap_6 = 0x212FB1F0u;
    static constexpr ::std::uintptr_t kRva_Unwrap_9 = 0x212FB250u;
    static constexpr ::std::uintptr_t kRva_Unwrap_10 = 0x212FB2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskExtensions_TypeDefinitionIndex = 39989u;
#pragma pack(push, 1)
class UniTaskExtensions : public ::Il2CppObject {
public:
    using AttachExternalCancellationSource = ::Cysharp::Threading::Tasks::UniTaskExtensions__AttachExternalCancellationSource;
    using AttachExternalCancellationSource_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__AttachExternalCancellationSource_1;
    using ToCoroutineEnumerator = ::Cysharp::Threading::Tasks::UniTaskExtensions__ToCoroutineEnumerator;
    using ToCoroutineEnumerator_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__ToCoroutineEnumerator_1;
    using u_u_c = ::Cysharp::Threading::Tasks::UniTaskExtensions__u_u_c;
    using u_u_c_u_32_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__u_u_c_u_32_1;
    using u_u_c_u_34_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__u_u_c_u_34_1;
    using u_u_c_u_51_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__u_u_c_u_51_1;
    using m_ContinueWith_d_u_54_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ContinueWith_d_u_54_1;
    using m_ContinueWith_d_u_55_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ContinueWith_d_u_55_1;
    using m_ContinueWith_d_u_56_2 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ContinueWith_d_u_56_2;
    using m_ContinueWith_d_u_57_2 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ContinueWith_d_u_57_2;
    using m_ContinueWith_d_u_58 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ContinueWith_d_u_58;
    using m_ContinueWith_d_u_59 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ContinueWith_d_u_59;
    using m_ContinueWith_d_u_60_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ContinueWith_d_u_60_1;
    using m_ContinueWith_d_u_61_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ContinueWith_d_u_61_1;
    using m_ForgetCoreWithCatch_d_u_50 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ForgetCoreWithCatch_d_u_50;
    using m_ForgetCoreWithCatch_d_u_53_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_ForgetCoreWithCatch_d_u_53_1;
    using m_Timeout_d_u_44 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Timeout_d_u_44;
    using m_Timeout_d_u_45_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Timeout_d_u_45_1;
    using m_TimeoutWithoutException_d_u_46 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_TimeoutWithoutException_d_u_46;
    using m_TimeoutWithoutException_d_u_47_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_TimeoutWithoutException_d_u_47_1;
    using m_Unwrap_d_u_62_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_62_1;
    using m_Unwrap_d_u_63 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_63;
    using m_Unwrap_d_u_64_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_64_1;
    using m_Unwrap_d_u_65_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_65_1;
    using m_Unwrap_d_u_66 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_66;
    using m_Unwrap_d_u_67 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_67;
    using m_Unwrap_d_u_68_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_68_1;
    using m_Unwrap_d_u_69_1 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_69_1;
    using m_Unwrap_d_u_70 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_70;
    using m_Unwrap_d_u_71 = ::Cysharp::Threading::Tasks::UniTaskExtensions__m_Unwrap_d_u_71;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetAwaiter = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>*, const ::MethodInfo*);
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0x212F6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_2 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_2 { static constexpr ::std::uintptr_t rva = 0x212F6F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_2; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_19 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_19 { static constexpr ::std::uintptr_t rva = 0x212F6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_19; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_19(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_19 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_19);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_20 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_20 { static constexpr ::std::uintptr_t rva = 0x212F7100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_20; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_20(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_20 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_20);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_21 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_21 { static constexpr ::std::uintptr_t rva = 0x212F72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_21; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_21(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_21 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_21);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_22 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_22 { static constexpr ::std::uintptr_t rva = 0x212F74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_22; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_22(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_22 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_22);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_23 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_23 { static constexpr ::std::uintptr_t rva = 0x212F7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_23; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_23(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_23 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_23);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_24 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_24 { static constexpr ::std::uintptr_t rva = 0x212F7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_24; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_24(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_24 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_24);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_25 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_25 { static constexpr ::std::uintptr_t rva = 0x212F7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_25; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_25(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_25 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_25);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_26 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_26 { static constexpr ::std::uintptr_t rva = 0x212F8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_26; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_26(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_26 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_26);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_27 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_27 { static constexpr ::std::uintptr_t rva = 0x212F85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_27; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_27(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_27 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_27);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_28 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_28 { static constexpr ::std::uintptr_t rva = 0x212F8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_28; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_28(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_28 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_28);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_29 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_29 { static constexpr ::std::uintptr_t rva = 0x212F8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_29; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_29(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_29 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_29);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_30 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_30 { static constexpr ::std::uintptr_t rva = 0x212F9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_30; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_30(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_30 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_30);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_31 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_31 { static constexpr ::std::uintptr_t rva = 0x212F96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_31; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_31(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_31 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_31);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAwaiter_32 = ::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAwaiter_32 { static constexpr ::std::uintptr_t rva = 0x212F9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter_32; };
    static ::Cysharp::Threading::Tasks::UniTask__Awaiter GetAwaiter_32(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_32 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask__Awaiter (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_GETAWAITER_OFFSET_32);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsUniTask_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AsUniTask_2 { static constexpr ::std::uintptr_t rva = 0x212FA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsUniTask"; using Fn = Fn_AsUniTask_2; };
    static ::Cysharp::Threading::Tasks::UniTask AsUniTask_2(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ASUNITASK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ASUNITASK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AsTask_2 = ::System::Threading::Tasks::Task* (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*);
    struct Hook_AsTask_2 { static constexpr ::std::uintptr_t rva = 0x212FA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsTask"; using Fn = Fn_AsTask_2; };
    static ::System::Threading::Tasks::Task* AsTask_2(::Cysharp::Threading::Tasks::UniTask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ASTASK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ASTASK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToAsyncLazy = ::Cysharp::Threading::Tasks::AsyncLazy* (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*);
    struct Hook_ToAsyncLazy { static constexpr ::std::uintptr_t rva = 0x212FA910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToAsyncLazy"; using Fn = Fn_ToAsyncLazy; };
    static ::Cysharp::Threading::Tasks::AsyncLazy* ToAsyncLazy(::Cysharp::Threading::Tasks::UniTask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOASYNCLAZY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AsyncLazy* (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOASYNCLAZY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AttachExternalCancellation = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AttachExternalCancellation { static constexpr ::std::uintptr_t rva = 0x212FA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachExternalCancellation"; using Fn = Fn_AttachExternalCancellation; };
    static ::Cysharp::Threading::Tasks::UniTask AttachExternalCancellation(::Cysharp::Threading::Tasks::UniTask a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ATTACHEXTERNALCANCELLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_ATTACHEXTERNALCANCELLATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToCoroutine_2 = ::System::Collections::IEnumerator* (*)(::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToCoroutine_2 { static constexpr ::std::uintptr_t rva = 0x212E9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCoroutine"; using Fn = Fn_ToCoroutine_2; };
    static ::System::Collections::IEnumerator* ToCoroutine_2(::Cysharp::Threading::Tasks::UniTask a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TOCOROUTINE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Timeout = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTask, ::System::TimeSpan, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_Timeout { static constexpr ::std::uintptr_t rva = 0x212FAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Timeout"; using Fn = Fn_Timeout; };
    static ::Cysharp::Threading::Tasks::UniTask Timeout(::Cysharp::Threading::Tasks::UniTask a1, ::System::TimeSpan a2, ::Cysharp::Threading::Tasks::DelayType a3, ::Cysharp::Threading::Tasks::PlayerLoopTiming a4, ::System::Threading::CancellationTokenSource* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTask, ::System::TimeSpan, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TIMEOUT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TimeoutWithoutException = ::Il2CppObject* (*)(::Cysharp::Threading::Tasks::UniTask, ::System::TimeSpan, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_TimeoutWithoutException { static constexpr ::std::uintptr_t rva = 0x212FAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeoutWithoutException"; using Fn = Fn_TimeoutWithoutException; };
    static ::Il2CppObject* TimeoutWithoutException(::Cysharp::Threading::Tasks::UniTask a1, ::System::TimeSpan a2, ::Cysharp::Threading::Tasks::DelayType a3, ::Cysharp::Threading::Tasks::PlayerLoopTiming a4, ::System::Threading::CancellationTokenSource* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TIMEOUTWITHOUTEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Cysharp::Threading::Tasks::UniTask, ::System::TimeSpan, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_TIMEOUTWITHOUTEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Forget = ::System::Void (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*);
    struct Hook_Forget { static constexpr ::std::uintptr_t rva = 0x212FAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Forget"; using Fn = Fn_Forget; };
    static ::System::Void Forget(::Cysharp::Threading::Tasks::UniTask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Forget_2 = ::System::Void (*)(::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Forget_2 { static constexpr ::std::uintptr_t rva = 0x212FAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Forget"; using Fn = Fn_Forget_2; };
    static ::System::Void Forget_2(::Cysharp::Threading::Tasks::UniTask a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGET_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ForgetCoreWithCatch = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForgetCoreWithCatch { static constexpr ::std::uintptr_t rva = 0x212FAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForgetCoreWithCatch"; using Fn = Fn_ForgetCoreWithCatch; };
    static ::Cysharp::Threading::Tasks::UniTaskVoid ForgetCoreWithCatch(::Cysharp::Threading::Tasks::UniTask a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGETCOREWITHCATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_FORGETCOREWITHCATCH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ContinueWith_5 = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTask, ::System::Action*, const ::MethodInfo*);
    struct Hook_ContinueWith_5 { static constexpr ::std::uintptr_t rva = 0x212FB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueWith"; using Fn = Fn_ContinueWith_5; };
    static ::Cysharp::Threading::Tasks::UniTask ContinueWith_5(::Cysharp::Threading::Tasks::UniTask a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_CONTINUEWITH_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTask, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_CONTINUEWITH_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContinueWith_6 = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ContinueWith_6 { static constexpr ::std::uintptr_t rva = 0x212FB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueWith"; using Fn = Fn_ContinueWith_6; };
    static ::Cysharp::Threading::Tasks::UniTask ContinueWith_6(::Cysharp::Threading::Tasks::UniTask a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_CONTINUEWITH_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::UniTask, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_CONTINUEWITH_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Unwrap_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Unwrap_2 { static constexpr ::std::uintptr_t rva = 0x212FB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unwrap"; using Fn = Fn_Unwrap_2; };
    static ::Cysharp::Threading::Tasks::UniTask Unwrap_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unwrap_5 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Unwrap_5 { static constexpr ::std::uintptr_t rva = 0x212FB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unwrap"; using Fn = Fn_Unwrap_5; };
    static ::Cysharp::Threading::Tasks::UniTask Unwrap_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unwrap_6 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unwrap_6 { static constexpr ::std::uintptr_t rva = 0x212FB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unwrap"; using Fn = Fn_Unwrap_6; };
    static ::Cysharp::Threading::Tasks::UniTask Unwrap_6(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_6);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Unwrap_9 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Unwrap_9 { static constexpr ::std::uintptr_t rva = 0x212FB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unwrap"; using Fn = Fn_Unwrap_9; };
    static ::Cysharp::Threading::Tasks::UniTask Unwrap_9(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unwrap_10 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Unwrap_10 { static constexpr ::std::uintptr_t rva = 0x212FB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unwrap"; using Fn = Fn_Unwrap_10; };
    static ::Cysharp::Threading::Tasks::UniTask Unwrap_10(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKEXTENSIONS_UNWRAP_OFFSET_10);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskExtensions) == 0x10, "UniTaskExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
