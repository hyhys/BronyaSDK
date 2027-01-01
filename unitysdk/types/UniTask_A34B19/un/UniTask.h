#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/sw/SwitchToTaskPoolAwaitable.h"
#include "unitysdk/types/UniTask_A34B19/sw/SwitchToThreadPoolAwaitable.h"
#include "unitysdk/types/UniTask_A34B19/yi/YieldAwaitable.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_UNITASK_CTOR_OFFSET UNITYSDK_OFFSET(0x30B3C20)
#define CYSHARP_THREADING_TASKS_UNITASK_CCTOR_OFFSET UNITYSDK_OFFSET(0x212EED80)
#define CYSHARP_THREADING_TASKS_UNITASK_TOCOROUTINE_OFFSET UNITYSDK_OFFSET(0x212E9C50)
#define CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET UNITYSDK_OFFSET(0x212E9D20)
#define CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_2 UNITYSDK_OFFSET(0x212E9D30)
#define CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_3 UNITYSDK_OFFSET(0x212E9D40)
#define CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_4 UNITYSDK_OFFSET(0x212EA0C0)
#define CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET UNITYSDK_OFFSET(0x212EA160)
#define CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_2 UNITYSDK_OFFSET(0x212EA550)
#define CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_3 UNITYSDK_OFFSET(0x212EA600)
#define CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_4 UNITYSDK_OFFSET(0x212EA6A0)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET UNITYSDK_OFFSET(0x212EA740)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_2 UNITYSDK_OFFSET(0x212EA770)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_3 UNITYSDK_OFFSET(0x212EA820)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_4 UNITYSDK_OFFSET(0x212EABB0)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITFORFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x212EAC50)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITFORFIXEDUPDATE_OFFSET_2 UNITYSDK_OFFSET(0x212EAC80)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITFORSECONDS_OFFSET UNITYSDK_OFFSET(0x212EAD30)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITFORSECONDS_OFFSET_2 UNITYSDK_OFFSET(0x212EAF30)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAME_OFFSET UNITYSDK_OFFSET(0x212EAFF0)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET UNITYSDK_OFFSET(0x212EAE90)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_2 UNITYSDK_OFFSET(0x212EB430)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_3 UNITYSDK_OFFSET(0x212EB620)
#define CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_4 UNITYSDK_OFFSET(0x212EB4B0)
#define CYSHARP_THREADING_TASKS_UNITASK_FROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212EC0F0)
#define CYSHARP_THREADING_TASKS_UNITASK_FROMCANCELED_OFFSET UNITYSDK_OFFSET(0x212EC320)
#define CYSHARP_THREADING_TASKS_UNITASK_CREATE_OFFSET UNITYSDK_OFFSET(0x212EC470)
#define CYSHARP_THREADING_TASKS_UNITASK_CREATE_OFFSET_2 UNITYSDK_OFFSET(0x212EC4B0)
#define CYSHARP_THREADING_TASKS_UNITASK_LAZY_OFFSET UNITYSDK_OFFSET(0x212EC4F0)
#define CYSHARP_THREADING_TASKS_UNITASK_VOID_OFFSET UNITYSDK_OFFSET(0x212EC580)
#define CYSHARP_THREADING_TASKS_UNITASK_VOID_OFFSET_2 UNITYSDK_OFFSET(0x212EC5C0)
#define CYSHARP_THREADING_TASKS_UNITASK_ACTION_OFFSET UNITYSDK_OFFSET(0x212EC5F0)
#define CYSHARP_THREADING_TASKS_UNITASK_ACTION_OFFSET_2 UNITYSDK_OFFSET(0x212EC690)
#define CYSHARP_THREADING_TASKS_UNITASK_UNITYACTION_OFFSET UNITYSDK_OFFSET(0x212EC740)
#define CYSHARP_THREADING_TASKS_UNITASK_UNITYACTION_OFFSET_2 UNITYSDK_OFFSET(0x212EC7E0)
#define CYSHARP_THREADING_TASKS_UNITASK_DEFER_OFFSET UNITYSDK_OFFSET(0x212EC890)
#define CYSHARP_THREADING_TASKS_UNITASK_NEVER_OFFSET UNITYSDK_OFFSET(0x212EC8F0)
#define CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET UNITYSDK_OFFSET(0x212EC970)
#define CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_2 UNITYSDK_OFFSET(0x212ECA80)
#define CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_3 UNITYSDK_OFFSET(0x212ECBB0)
#define CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_4 UNITYSDK_OFFSET(0x212ECCC0)
#define CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET UNITYSDK_OFFSET(0x212ECA10)
#define CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_2 UNITYSDK_OFFSET(0x212ECB30)
#define CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_3 UNITYSDK_OFFSET(0x212ECC50)
#define CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_4 UNITYSDK_OFFSET(0x212ECD70)
#define CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x212ECDF0)
#define CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOMAINTHREAD_OFFSET_2 UNITYSDK_OFFSET(0x212ECE10)
#define CYSHARP_THREADING_TASKS_UNITASK_RETURNTOMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x212ECE30)
#define CYSHARP_THREADING_TASKS_UNITASK_RETURNTOMAINTHREAD_OFFSET_2 UNITYSDK_OFFSET(0x212ECE50)
#define CYSHARP_THREADING_TASKS_UNITASK_POST_OFFSET UNITYSDK_OFFSET(0x212ECE70)
#define CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOTHREADPOOL_OFFSET UNITYSDK_OFFSET(0x212ECEB0)
#define CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOTASKPOOL_OFFSET UNITYSDK_OFFSET(0x212ECEC0)
#define CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOSYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x212ECED0)
#define CYSHARP_THREADING_TASKS_UNITASK_RETURNTOSYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x212ECF30)
#define CYSHARP_THREADING_TASKS_UNITASK_RETURNTOCURRENTSYNCHRONIZATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x212ECF50)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTIL_OFFSET UNITYSDK_OFFSET(0x212ECF90)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITWHILE_OFFSET UNITYSDK_OFFSET(0x212ED310)
#define CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELED_OFFSET UNITYSDK_OFFSET(0x212ED690)
#define CYSHARP_THREADING_TASKS_UNITASK_WHENALL_OFFSET_17 UNITYSDK_OFFSET(0x212EDA10)
#define CYSHARP_THREADING_TASKS_UNITASK_WHENALL_OFFSET_18 UNITYSDK_OFFSET(0x212EDDF0)
#define CYSHARP_THREADING_TASKS_UNITASK_WHENANY_OFFSET_18 UNITYSDK_OFFSET(0x212EDFC0)
#define CYSHARP_THREADING_TASKS_UNITASK_WHENANY_OFFSET_19 UNITYSDK_OFFSET(0x212EE400)
#define CYSHARP_THREADING_TASKS_UNITASK_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x30FE690)
#define CYSHARP_THREADING_TASKS_UNITASK_GETAWAITER_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define CYSHARP_THREADING_TASKS_UNITASK_SUPPRESSCANCELLATIONTHROW_OFFSET UNITYSDK_OFFSET(0x3EFD100)
#define CYSHARP_THREADING_TASKS_UNITASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EFD120)
#define CYSHARP_THREADING_TASKS_UNITASK_PRESERVE_OFFSET UNITYSDK_OFFSET(0x3EFD130)
#define CYSHARP_THREADING_TASKS_UNITASK_ASASYNCUNITUNITASK_OFFSET UNITYSDK_OFFSET(0x3EFD1B0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_source = 0x0u;
    static constexpr ::std::size_t kField_token = 0x8u;
    static constexpr ::std::uint32_t kStatic_CanceledUniTask = 0x3D20u;
    static constexpr ::std::uint32_t kStatic_CompletedTask = 0x3D30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30B3C20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212EED80u;
    static constexpr ::std::uintptr_t kRva_ToCoroutine = 0x212E9C50u;
    static constexpr ::std::uintptr_t kRva_Yield_ = 0x212E9D20u;
    static constexpr ::std::uintptr_t kRva_Yield__2 = 0x212E9D30u;
    static constexpr ::std::uintptr_t kRva_Yield__3 = 0x212E9D40u;
    static constexpr ::std::uintptr_t kRva_Yield__4 = 0x212EA0C0u;
    static constexpr ::std::uintptr_t kRva_NextFrame = 0x212EA160u;
    static constexpr ::std::uintptr_t kRva_NextFrame_2 = 0x212EA550u;
    static constexpr ::std::uintptr_t kRva_NextFrame_3 = 0x212EA600u;
    static constexpr ::std::uintptr_t kRva_NextFrame_4 = 0x212EA6A0u;
    static constexpr ::std::uintptr_t kRva_WaitForEndOfFrame = 0x212EA740u;
    static constexpr ::std::uintptr_t kRva_WaitForEndOfFrame_2 = 0x212EA770u;
    static constexpr ::std::uintptr_t kRva_WaitForEndOfFrame_3 = 0x212EA820u;
    static constexpr ::std::uintptr_t kRva_WaitForEndOfFrame_4 = 0x212EABB0u;
    static constexpr ::std::uintptr_t kRva_WaitForFixedUpdate = 0x212EAC50u;
    static constexpr ::std::uintptr_t kRva_WaitForFixedUpdate_2 = 0x212EAC80u;
    static constexpr ::std::uintptr_t kRva_WaitForSeconds = 0x212EAD30u;
    static constexpr ::std::uintptr_t kRva_WaitForSeconds_2 = 0x212EAF30u;
    static constexpr ::std::uintptr_t kRva_DelayFrame = 0x212EAFF0u;
    static constexpr ::std::uintptr_t kRva_Delay = 0x212EAE90u;
    static constexpr ::std::uintptr_t kRva_Delay_2 = 0x212EB430u;
    static constexpr ::std::uintptr_t kRva_Delay_3 = 0x212EB620u;
    static constexpr ::std::uintptr_t kRva_Delay_4 = 0x212EB4B0u;
    static constexpr ::std::uintptr_t kRva_FromException = 0x212EC0F0u;
    static constexpr ::std::uintptr_t kRva_FromCanceled = 0x212EC320u;
    static constexpr ::std::uintptr_t kRva_Create = 0x212EC470u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0x212EC4B0u;
    static constexpr ::std::uintptr_t kRva_Lazy = 0x212EC4F0u;
    static constexpr ::std::uintptr_t kRva_Void = 0x212EC580u;
    static constexpr ::std::uintptr_t kRva_Void_2 = 0x212EC5C0u;
    static constexpr ::std::uintptr_t kRva_Action = 0x212EC5F0u;
    static constexpr ::std::uintptr_t kRva_Action_2 = 0x212EC690u;
    static constexpr ::std::uintptr_t kRva_UnityAction = 0x212EC740u;
    static constexpr ::std::uintptr_t kRva_UnityAction_2 = 0x212EC7E0u;
    static constexpr ::std::uintptr_t kRva_Defer = 0x212EC890u;
    static constexpr ::std::uintptr_t kRva_Never = 0x212EC8F0u;
    static constexpr ::std::uintptr_t kRva_Run = 0x212EC970u;
    static constexpr ::std::uintptr_t kRva_Run_2 = 0x212ECA80u;
    static constexpr ::std::uintptr_t kRva_Run_3 = 0x212ECBB0u;
    static constexpr ::std::uintptr_t kRva_Run_4 = 0x212ECCC0u;
    static constexpr ::std::uintptr_t kRva_RunOnThreadPool = 0x212ECA10u;
    static constexpr ::std::uintptr_t kRva_RunOnThreadPool_2 = 0x212ECB30u;
    static constexpr ::std::uintptr_t kRva_RunOnThreadPool_3 = 0x212ECC50u;
    static constexpr ::std::uintptr_t kRva_RunOnThreadPool_4 = 0x212ECD70u;
    static constexpr ::std::uintptr_t kRva_SwitchToMainThread = 0x212ECDF0u;
    static constexpr ::std::uintptr_t kRva_SwitchToMainThread_2 = 0x212ECE10u;
    static constexpr ::std::uintptr_t kRva_ReturnToMainThread = 0x212ECE30u;
    static constexpr ::std::uintptr_t kRva_ReturnToMainThread_2 = 0x212ECE50u;
    static constexpr ::std::uintptr_t kRva_Post = 0x212ECE70u;
    static constexpr ::std::uintptr_t kRva_SwitchToThreadPool = 0x212ECEB0u;
    static constexpr ::std::uintptr_t kRva_SwitchToTaskPool = 0x212ECEC0u;
    static constexpr ::std::uintptr_t kRva_SwitchToSynchronizationContext = 0x212ECED0u;
    static constexpr ::std::uintptr_t kRva_ReturnToSynchronizationContext = 0x212ECF30u;
    static constexpr ::std::uintptr_t kRva_ReturnToCurrentSynchronizationContext = 0x212ECF50u;
    static constexpr ::std::uintptr_t kRva_WaitUntil = 0x212ECF90u;
    static constexpr ::std::uintptr_t kRva_WaitWhile = 0x212ED310u;
    static constexpr ::std::uintptr_t kRva_WaitUntilCanceled = 0x212ED690u;
    static constexpr ::std::uintptr_t kRva_WhenAll_17 = 0x212EDA10u;
    static constexpr ::std::uintptr_t kRva_WhenAll_18 = 0x212EDDF0u;
    static constexpr ::std::uintptr_t kRva_WhenAny_18 = 0x212EDFC0u;
    static constexpr ::std::uintptr_t kRva_WhenAny_19 = 0x212EE400u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0x30FE690u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_SuppressCancellationThrow = 0x3EFD100u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EFD120u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Preserve = 0x3EFD130u;
    static constexpr ::std::uintptr_t kRva_AsAsyncUnitUniTask = 0x3EFD1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTask_TypeDefinitionIndex = 39815u;
#pragma pack(push, 1)
struct UniTask {
    using YieldPromise = ::Cysharp::Threading::Tasks::UniTask__YieldPromise;
    using NextFramePromise = ::Cysharp::Threading::Tasks::UniTask__NextFramePromise;
    using WaitForEndOfFramePromise = ::Cysharp::Threading::Tasks::UniTask__WaitForEndOfFramePromise;
    using DelayFramePromise = ::Cysharp::Threading::Tasks::UniTask__DelayFramePromise;
    using DelayPromise = ::Cysharp::Threading::Tasks::UniTask__DelayPromise;
    using DelayIgnoreTimeScalePromise = ::Cysharp::Threading::Tasks::UniTask__DelayIgnoreTimeScalePromise;
    using DelayRealtimePromise = ::Cysharp::Threading::Tasks::UniTask__DelayRealtimePromise;
    using CanceledUniTaskCache_1 = ::Cysharp::Threading::Tasks::UniTask__CanceledUniTaskCache_1;
    using ExceptionResultSource = ::Cysharp::Threading::Tasks::UniTask__ExceptionResultSource;
    using ExceptionResultSource_1 = ::Cysharp::Threading::Tasks::UniTask__ExceptionResultSource_1;
    using CanceledResultSource = ::Cysharp::Threading::Tasks::UniTask__CanceledResultSource;
    using CanceledResultSource_1 = ::Cysharp::Threading::Tasks::UniTask__CanceledResultSource_1;
    using DeferPromise = ::Cysharp::Threading::Tasks::UniTask__DeferPromise;
    using DeferPromise_1 = ::Cysharp::Threading::Tasks::UniTask__DeferPromise_1;
    using DeferPromiseWithState_1 = ::Cysharp::Threading::Tasks::UniTask__DeferPromiseWithState_1;
    using DeferPromiseWithState_2 = ::Cysharp::Threading::Tasks::UniTask__DeferPromiseWithState_2;
    using NeverPromise_1 = ::Cysharp::Threading::Tasks::UniTask__NeverPromise_1;
    using WaitUntilPromise = ::Cysharp::Threading::Tasks::UniTask__WaitUntilPromise;
    using WaitUntilPromise_1 = ::Cysharp::Threading::Tasks::UniTask__WaitUntilPromise_1;
    using WaitWhilePromise = ::Cysharp::Threading::Tasks::UniTask__WaitWhilePromise;
    using WaitWhilePromise_1 = ::Cysharp::Threading::Tasks::UniTask__WaitWhilePromise_1;
    using WaitUntilCanceledPromise = ::Cysharp::Threading::Tasks::UniTask__WaitUntilCanceledPromise;
    using WaitUntilValueChangedUnityObjectPromise_2 = ::Cysharp::Threading::Tasks::UniTask__WaitUntilValueChangedUnityObjectPromise_2;
    using WaitUntilValueChangedStandardObjectPromise_2 = ::Cysharp::Threading::Tasks::UniTask__WaitUntilValueChangedStandardObjectPromise_2;
    using WhenAllPromise_2 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_2;
    using WhenAllPromise_3 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_3;
    using WhenAllPromise_4 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_4;
    using WhenAllPromise_5 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_5;
    using WhenAllPromise_6 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_6;
    using WhenAllPromise_7 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_7;
    using WhenAllPromise_8 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_8;
    using WhenAllPromise_9 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_9;
    using WhenAllPromise_10 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_10;
    using WhenAllPromise_11 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_11;
    using WhenAllPromise_12 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_12;
    using WhenAllPromise_13 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_13;
    using WhenAllPromise_14 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_14;
    using WhenAllPromise_15 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_15;
    using WhenAllPromise_1 = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise_1;
    using WhenAllPromise = ::Cysharp::Threading::Tasks::UniTask__WhenAllPromise;
    using WhenAnyPromise_2 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_2;
    using WhenAnyPromise_3 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_3;
    using WhenAnyPromise_4 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_4;
    using WhenAnyPromise_5 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_5;
    using WhenAnyPromise_6 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_6;
    using WhenAnyPromise_7 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_7;
    using WhenAnyPromise_8 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_8;
    using WhenAnyPromise_9 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_9;
    using WhenAnyPromise_10 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_10;
    using WhenAnyPromise_11 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_11;
    using WhenAnyPromise_12 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_12;
    using WhenAnyPromise_13 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_13;
    using WhenAnyPromise_14 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_14;
    using WhenAnyPromise_15 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_15;
    using WhenAnyLRPromise_1 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyLRPromise_1;
    using WhenAnyPromise_1 = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise_1;
    using WhenAnyPromise = ::Cysharp::Threading::Tasks::UniTask__WhenAnyPromise;
    using AsyncUnitSource = ::Cysharp::Threading::Tasks::UniTask__AsyncUnitSource;
    using IsCanceledSource = ::Cysharp::Threading::Tasks::UniTask__IsCanceledSource;
    using MemoizeSource = ::Cysharp::Threading::Tasks::UniTask__MemoizeSource;
    using Awaiter = ::Cysharp::Threading::Tasks::UniTask__Awaiter;
    using u_u_c = ::Cysharp::Threading::Tasks::UniTask__u_u_c;
    using u_u_c_u_DisplayClass46_0 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass46_0;
    using u_u_c_u_DisplayClass47_0 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass47_0;
    using u_u_c_u_DisplayClass48_0_1 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass48_0_1;
    using u_u_c_u_DisplayClass49_0 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass50_0 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass50_0;
    using u_u_c_u_DisplayClass51_0_1 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass51_0_1;
    using u_u_c_u_DisplayClass52_0_1 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass52_0_1;
    using u_u_c_u_DisplayClass53_0_2 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass53_0_2;
    using u_u_c_u_DisplayClass54_0_3 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass54_0_3;
    using u_u_c_u_DisplayClass55_0_4 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass55_0_4;
    using u_u_c_u_DisplayClass56_0_1 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass56_0_1;
    using u_u_c_u_DisplayClass57_0_2 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass57_0_2;
    using u_u_c_u_DisplayClass58_0_3 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass58_0_3;
    using u_u_c_u_DisplayClass59_0_4 = ::Cysharp::Threading::Tasks::UniTask__u_u_c_u_DisplayClass59_0_4;
    using m_RunOnThreadPool_d_u_83 = ::Cysharp::Threading::Tasks::UniTask__m_RunOnThreadPool_d_u_83;
    using m_RunOnThreadPool_d_u_84 = ::Cysharp::Threading::Tasks::UniTask__m_RunOnThreadPool_d_u_84;
    using m_RunOnThreadPool_d_u_85 = ::Cysharp::Threading::Tasks::UniTask__m_RunOnThreadPool_d_u_85;
    using m_RunOnThreadPool_d_u_86 = ::Cysharp::Threading::Tasks::UniTask__m_RunOnThreadPool_d_u_86;
    using m_RunOnThreadPool_d_u_87_1 = ::Cysharp::Threading::Tasks::UniTask__m_RunOnThreadPool_d_u_87_1;
    using m_RunOnThreadPool_d_u_88_1 = ::Cysharp::Threading::Tasks::UniTask__m_RunOnThreadPool_d_u_88_1;
    using m_RunOnThreadPool_d_u_89_1 = ::Cysharp::Threading::Tasks::UniTask__m_RunOnThreadPool_d_u_89_1;
    using m_RunOnThreadPool_d_u_90_1 = ::Cysharp::Threading::Tasks::UniTask__m_RunOnThreadPool_d_u_90_1;
    ::Cysharp::Threading::Tasks::IUniTaskSource* source; // 0x0
    ::System::Int16 token; // 0x8
    ::std::uint8_t _tail_pad_0xA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cysharp::Threading::Tasks::UniTask* StaticGet_CanceledUniTask() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::UniTask*>(::Il2CppClass::GetStaticFieldFromIndex(UniTask_TypeDefinitionIndex, 0x3D20u));
    }
    [[nodiscard]] static ::Cysharp::Threading::Tasks::UniTask* StaticGet_CompletedTask() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::UniTask*>(::Il2CppClass::GetStaticFieldFromIndex(UniTask_TypeDefinitionIndex, 0x3D30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::IUniTaskSource*, ::System::Int16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30B3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::IUniTaskSource* a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::IUniTaskSource*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212EED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToCoroutine = ::System::Collections::IEnumerator* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToCoroutine { static constexpr ::std::uintptr_t rva = 0x212E9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCoroutine"; using Fn = Fn_ToCoroutine; };
    static ::System::Collections::IEnumerator* ToCoroutine(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_TOCOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_TOCOROUTINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Yield_ = ::Cysharp::Threading::Tasks::YieldAwaitable (*)(const ::MethodInfo*);
    struct Hook_Yield_ { static constexpr ::std::uintptr_t rva = 0x212E9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Yield"; using Fn = Fn_Yield_; };
    static ::Cysharp::Threading::Tasks::YieldAwaitable Yield_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::YieldAwaitable (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Yield__2 = ::Cysharp::Threading::Tasks::YieldAwaitable (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook_Yield__2 { static constexpr ::std::uintptr_t rva = 0x212E9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Yield"; using Fn = Fn_Yield__2; };
    static ::Cysharp::Threading::Tasks::YieldAwaitable Yield__2(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::YieldAwaitable (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Yield__3 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Yield__3 { static constexpr ::std::uintptr_t rva = 0x212E9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Yield"; using Fn = Fn_Yield__3; };
    static ::Cysharp::Threading::Tasks::UniTask Yield__3(::System::Threading::CancellationToken a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Yield__4 = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Yield__4 { static constexpr ::std::uintptr_t rva = 0x212EA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Yield"; using Fn = Fn_Yield__4; };
    static ::Cysharp::Threading::Tasks::UniTask Yield__4(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_YIELD_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NextFrame = ::Cysharp::Threading::Tasks::UniTask (*)(const ::MethodInfo*);
    struct Hook_NextFrame { static constexpr ::std::uintptr_t rva = 0x212EA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextFrame"; using Fn = Fn_NextFrame; };
    static ::Cysharp::Threading::Tasks::UniTask NextFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NextFrame_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook_NextFrame_2 { static constexpr ::std::uintptr_t rva = 0x212EA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextFrame"; using Fn = Fn_NextFrame_2; };
    static ::Cysharp::Threading::Tasks::UniTask NextFrame_2(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NextFrame_3 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NextFrame_3 { static constexpr ::std::uintptr_t rva = 0x212EA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextFrame"; using Fn = Fn_NextFrame_3; };
    static ::Cysharp::Threading::Tasks::UniTask NextFrame_3(::System::Threading::CancellationToken a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NextFrame_4 = ::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NextFrame_4 { static constexpr ::std::uintptr_t rva = 0x212EA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextFrame"; using Fn = Fn_NextFrame_4; };
    static ::Cysharp::Threading::Tasks::UniTask NextFrame_4(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_NEXTFRAME_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitForEndOfFrame = ::Cysharp::Threading::Tasks::YieldAwaitable (*)(const ::MethodInfo*);
    struct Hook_WaitForEndOfFrame { static constexpr ::std::uintptr_t rva = 0x212EA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForEndOfFrame"; using Fn = Fn_WaitForEndOfFrame; };
    static ::Cysharp::Threading::Tasks::YieldAwaitable WaitForEndOfFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::YieldAwaitable (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WaitForEndOfFrame_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitForEndOfFrame_2 { static constexpr ::std::uintptr_t rva = 0x212EA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForEndOfFrame"; using Fn = Fn_WaitForEndOfFrame_2; };
    static ::Cysharp::Threading::Tasks::UniTask WaitForEndOfFrame_2(::System::Threading::CancellationToken a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WaitForEndOfFrame_3 = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_WaitForEndOfFrame_3 { static constexpr ::std::uintptr_t rva = 0x212EA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForEndOfFrame"; using Fn = Fn_WaitForEndOfFrame_3; };
    static ::Cysharp::Threading::Tasks::UniTask WaitForEndOfFrame_3(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WaitForEndOfFrame_4 = ::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::MonoBehaviour*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitForEndOfFrame_4 { static constexpr ::std::uintptr_t rva = 0x212EABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForEndOfFrame"; using Fn = Fn_WaitForEndOfFrame_4; };
    static ::Cysharp::Threading::Tasks::UniTask WaitForEndOfFrame_4(::UnityEngine::MonoBehaviour* a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::UnityEngine::MonoBehaviour*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITFORENDOFFRAME_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitForFixedUpdate = ::Cysharp::Threading::Tasks::YieldAwaitable (*)(const ::MethodInfo*);
    struct Hook_WaitForFixedUpdate { static constexpr ::std::uintptr_t rva = 0x212EAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForFixedUpdate"; using Fn = Fn_WaitForFixedUpdate; };
    static ::Cysharp::Threading::Tasks::YieldAwaitable WaitForFixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITFORFIXEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::YieldAwaitable (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITFORFIXEDUPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WaitForFixedUpdate_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitForFixedUpdate_2 { static constexpr ::std::uintptr_t rva = 0x212EAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForFixedUpdate"; using Fn = Fn_WaitForFixedUpdate_2; };
    static ::Cysharp::Threading::Tasks::UniTask WaitForFixedUpdate_2(::System::Threading::CancellationToken a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITFORFIXEDUPDATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITFORFIXEDUPDATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WaitForSeconds = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Single, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitForSeconds { static constexpr ::std::uintptr_t rva = 0x212EAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForSeconds"; using Fn = Fn_WaitForSeconds; };
    static ::Cysharp::Threading::Tasks::UniTask WaitForSeconds(::System::Single a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITFORSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Single, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITFORSECONDS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_WaitForSeconds_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Int32, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitForSeconds_2 { static constexpr ::std::uintptr_t rva = 0x212EAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForSeconds"; using Fn = Fn_WaitForSeconds_2; };
    static ::Cysharp::Threading::Tasks::UniTask WaitForSeconds_2(::System::Int32 a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITFORSECONDS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Int32, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITFORSECONDS_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DelayFrame = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Int32, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DelayFrame { static constexpr ::std::uintptr_t rva = 0x212EAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayFrame"; using Fn = Fn_DelayFrame; };
    static ::Cysharp::Threading::Tasks::UniTask DelayFrame(::System::Int32 a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Int32, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAYFRAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Delay = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Int32, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Delay { static constexpr ::std::uintptr_t rva = 0x212EAE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delay"; using Fn = Fn_Delay; };
    static ::Cysharp::Threading::Tasks::UniTask Delay(::System::Int32 a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Int32, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Delay_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Delay_2 { static constexpr ::std::uintptr_t rva = 0x212EB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delay"; using Fn = Fn_Delay_2; };
    static ::Cysharp::Threading::Tasks::UniTask Delay_2(::System::TimeSpan a1, ::System::Boolean a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::TimeSpan, ::System::Boolean, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Delay_3 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Int32, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Delay_3 { static constexpr ::std::uintptr_t rva = 0x212EB620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delay"; using Fn = Fn_Delay_3; };
    static ::Cysharp::Threading::Tasks::UniTask Delay_3(::System::Int32 a1, ::Cysharp::Threading::Tasks::DelayType a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Int32, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Delay_4 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::TimeSpan, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Delay_4 { static constexpr ::std::uintptr_t rva = 0x212EB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delay"; using Fn = Fn_Delay_4; };
    static ::Cysharp::Threading::Tasks::UniTask Delay_4(::System::TimeSpan a1, ::Cysharp::Threading::Tasks::DelayType a2, ::Cysharp::Threading::Tasks::PlayerLoopTiming a3, ::System::Threading::CancellationToken a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::TimeSpan, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DELAY_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FromException = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_FromException { static constexpr ::std::uintptr_t rva = 0x212EC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromException"; using Fn = Fn_FromException; };
    static ::Cysharp::Threading::Tasks::UniTask FromException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_FROMEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_FROMEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromCanceled = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FromCanceled { static constexpr ::std::uintptr_t rva = 0x212EC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCanceled"; using Fn = Fn_FromCanceled; };
    static ::Cysharp::Threading::Tasks::UniTask FromCanceled(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_FROMCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_FROMCANCELED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x212EC470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Cysharp::Threading::Tasks::UniTask Create(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0x212EC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::Cysharp::Threading::Tasks::UniTask Create_2(::Il2CppObject* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_CREATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Lazy = ::Cysharp::Threading::Tasks::AsyncLazy* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Lazy { static constexpr ::std::uintptr_t rva = 0x212EC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lazy"; using Fn = Fn_Lazy; };
    static ::Cysharp::Threading::Tasks::AsyncLazy* Lazy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_LAZY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AsyncLazy* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_LAZY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Void = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Void { static constexpr ::std::uintptr_t rva = 0x212EC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Void"; using Fn = Fn_Void; };
    static ::System::Void Void(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_VOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_VOID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Void_2 = ::System::Void (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Void_2 { static constexpr ::std::uintptr_t rva = 0x212EC5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Void"; using Fn = Fn_Void_2; };
    static ::System::Void Void_2(::Il2CppObject* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_VOID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_VOID_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Action = ::System::Action* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Action { static constexpr ::std::uintptr_t rva = 0x212EC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Action"; using Fn = Fn_Action; };
    static ::System::Action* Action(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_ACTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Action_2 = ::System::Action* (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Action_2 { static constexpr ::std::uintptr_t rva = 0x212EC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Action"; using Fn = Fn_Action_2; };
    static ::System::Action* Action_2(::Il2CppObject* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_ACTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_ACTION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnityAction = ::UnityEngine::Events::UnityAction* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnityAction { static constexpr ::std::uintptr_t rva = 0x212EC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnityAction"; using Fn = Fn_UnityAction; };
    static ::UnityEngine::Events::UnityAction* UnityAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_UNITYACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityAction* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_UNITYACTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnityAction_2 = ::UnityEngine::Events::UnityAction* (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_UnityAction_2 { static constexpr ::std::uintptr_t rva = 0x212EC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnityAction"; using Fn = Fn_UnityAction_2; };
    static ::UnityEngine::Events::UnityAction* UnityAction_2(::Il2CppObject* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_UNITYACTION_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Events::UnityAction* (*)(::Il2CppObject*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_UNITYACTION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Defer = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Defer { static constexpr ::std::uintptr_t rva = 0x212EC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Defer"; using Fn = Fn_Defer; };
    static ::Cysharp::Threading::Tasks::UniTask Defer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_DEFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_DEFER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Never = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Never { static constexpr ::std::uintptr_t rva = 0x212EC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Never"; using Fn = Fn_Never; };
    static ::Cysharp::Threading::Tasks::UniTask Never(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_NEVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_NEVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Run = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Action*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x212EC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    static ::Cysharp::Threading::Tasks::UniTask Run(::System::Action* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Action*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Run_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Run_2 { static constexpr ::std::uintptr_t rva = 0x212ECA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run_2; };
    static ::Cysharp::Threading::Tasks::UniTask Run_2(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Run_3 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Run_3 { static constexpr ::std::uintptr_t rva = 0x212ECBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run_3; };
    static ::Cysharp::Threading::Tasks::UniTask Run_3(::Il2CppObject* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Run_4 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Run_4 { static constexpr ::std::uintptr_t rva = 0x212ECCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run_4; };
    static ::Cysharp::Threading::Tasks::UniTask Run_4(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RUN_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RunOnThreadPool = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Action*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_RunOnThreadPool { static constexpr ::std::uintptr_t rva = 0x212ECA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOnThreadPool"; using Fn = Fn_RunOnThreadPool; };
    static ::Cysharp::Threading::Tasks::UniTask RunOnThreadPool(::System::Action* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Action*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RunOnThreadPool_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_RunOnThreadPool_2 { static constexpr ::std::uintptr_t rva = 0x212ECB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOnThreadPool"; using Fn = Fn_RunOnThreadPool_2; };
    static ::Cysharp::Threading::Tasks::UniTask RunOnThreadPool_2(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RunOnThreadPool_3 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_RunOnThreadPool_3 { static constexpr ::std::uintptr_t rva = 0x212ECC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOnThreadPool"; using Fn = Fn_RunOnThreadPool_3; };
    static ::Cysharp::Threading::Tasks::UniTask RunOnThreadPool_3(::Il2CppObject* a1, ::System::Boolean a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RunOnThreadPool_4 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_RunOnThreadPool_4 { static constexpr ::std::uintptr_t rva = 0x212ECD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunOnThreadPool"; using Fn = Fn_RunOnThreadPool_4; };
    static ::Cysharp::Threading::Tasks::UniTask RunOnThreadPool_4(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RUNONTHREADPOOL_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    struct Hook_SwitchToMainThread { static constexpr ::std::uintptr_t rva = 0x212ECDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToMainThread"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable>
    static _SdkRet SwitchToMainThread(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOMAINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOMAINTHREAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_SwitchToMainThread_2 { static constexpr ::std::uintptr_t rva = 0x212ECE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToMainThread"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::SwitchToMainThreadAwaitable>
    static _SdkRet SwitchToMainThread_2(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOMAINTHREAD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOMAINTHREAD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_ReturnToMainThread { static constexpr ::std::uintptr_t rva = 0x212ECE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnToMainThread"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::ReturnToMainThread>
    static _SdkRet ReturnToMainThread(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RETURNTOMAINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RETURNTOMAINTHREAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_ReturnToMainThread_2 { static constexpr ::std::uintptr_t rva = 0x212ECE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnToMainThread"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::ReturnToMainThread>
    static _SdkRet ReturnToMainThread_2(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RETURNTOMAINTHREAD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RETURNTOMAINTHREAD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Post = ::System::Void (*)(::System::Action*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook_Post { static constexpr ::std::uintptr_t rva = 0x212ECE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Post"; using Fn = Fn_Post; };
    static ::System::Void Post(::System::Action* a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_POST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_POST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SwitchToThreadPool = ::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable (*)(const ::MethodInfo*);
    struct Hook_SwitchToThreadPool { static constexpr ::std::uintptr_t rva = 0x212ECEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToThreadPool"; using Fn = Fn_SwitchToThreadPool; };
    static ::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable SwitchToThreadPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOTHREADPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::SwitchToThreadPoolAwaitable (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOTHREADPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SwitchToTaskPool = ::Cysharp::Threading::Tasks::SwitchToTaskPoolAwaitable (*)(const ::MethodInfo*);
    struct Hook_SwitchToTaskPool { static constexpr ::std::uintptr_t rva = 0x212ECEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToTaskPool"; using Fn = Fn_SwitchToTaskPool; };
    static ::Cysharp::Threading::Tasks::SwitchToTaskPoolAwaitable SwitchToTaskPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOTASKPOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::SwitchToTaskPoolAwaitable (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOTASKPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    struct Hook_SwitchToSynchronizationContext { static constexpr ::std::uintptr_t rva = 0x212ECED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToSynchronizationContext"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::SwitchToSynchronizationContextAwaitable>
    static _SdkRet SwitchToSynchronizationContext(::System::Threading::SynchronizationContext* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOSYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::System::Threading::SynchronizationContext*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_SWITCHTOSYNCHRONIZATIONCONTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_ReturnToSynchronizationContext { static constexpr ::std::uintptr_t rva = 0x212ECF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnToSynchronizationContext"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::ReturnToSynchronizationContext>
    static _SdkRet ReturnToSynchronizationContext(::System::Threading::SynchronizationContext* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RETURNTOSYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::System::Threading::SynchronizationContext*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RETURNTOSYNCHRONIZATIONCONTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_ReturnToCurrentSynchronizationContext { static constexpr ::std::uintptr_t rva = 0x212ECF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnToCurrentSynchronizationContext"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::ReturnToSynchronizationContext>
    static _SdkRet ReturnToCurrentSynchronizationContext(::System::Boolean a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_RETURNTOCURRENTSYNCHRONIZATIONCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_RETURNTOCURRENTSYNCHRONIZATIONCONTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WaitUntil = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitUntil { static constexpr ::std::uintptr_t rva = 0x212ECF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUntil"; using Fn = Fn_WaitUntil; };
    static ::Cysharp::Threading::Tasks::UniTask WaitUntil(::Il2CppObject* a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTIL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WaitWhile = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitWhile { static constexpr ::std::uintptr_t rva = 0x212ED310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitWhile"; using Fn = Fn_WaitWhile; };
    static ::Cysharp::Threading::Tasks::UniTask WaitWhile(::Il2CppObject* a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITWHILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITWHILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WaitUntilCanceled = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WaitUntilCanceled { static constexpr ::std::uintptr_t rva = 0x212ED690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUntilCanceled"; using Fn = Fn_WaitUntilCanceled; };
    static ::Cysharp::Threading::Tasks::UniTask WaitUntilCanceled(::System::Threading::CancellationToken a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WAITUNTILCANCELED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WhenAll_17 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>*, const ::MethodInfo*);
    struct Hook_WhenAll_17 { static constexpr ::std::uintptr_t rva = 0x212EDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhenAll"; using Fn = Fn_WhenAll_17; };
    static ::Cysharp::Threading::Tasks::UniTask WhenAll_17(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WHENALL_OFFSET_17 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WHENALL_OFFSET_17);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WhenAll_18 = ::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WhenAll_18 { static constexpr ::std::uintptr_t rva = 0x212EDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhenAll"; using Fn = Fn_WhenAll_18; };
    static ::Cysharp::Threading::Tasks::UniTask WhenAll_18(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WHENALL_OFFSET_18 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WHENALL_OFFSET_18);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WhenAny_18 = ::Il2CppObject* (*)(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>*, const ::MethodInfo*);
    struct Hook_WhenAny_18 { static constexpr ::std::uintptr_t rva = 0x212EDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhenAny"; using Fn = Fn_WhenAny_18; };
    static ::Il2CppObject* WhenAny_18(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WHENANY_OFFSET_18 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::Cysharp::Threading::Tasks::UniTask>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WHENANY_OFFSET_18);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WhenAny_19 = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WhenAny_19 { static constexpr ::std::uintptr_t rva = 0x212EE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhenAny"; using Fn = Fn_WhenAny_19; };
    static ::Il2CppObject* WhenAny_19(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_WHENANY_OFFSET_19 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_WHENANY_OFFSET_19);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Status = ::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0x30FE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::Cysharp::Threading::Tasks::UniTaskStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; };
    template <typename _SdkRet = ::Cysharp::Threading::Tasks::UniTask__Awaiter>
    _SdkRet GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SuppressCancellationThrow = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_SuppressCancellationThrow { static constexpr ::std::uintptr_t rva = 0x3EFD100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SuppressCancellationThrow"; using Fn = Fn_SuppressCancellationThrow; };
    ::Cysharp::Threading::Tasks::UniTask SuppressCancellationThrow(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_SUPPRESSCANCELLATIONTHROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_SUPPRESSCANCELLATIONTHROW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EFD120u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Preserve = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_Preserve { static constexpr ::std::uintptr_t rva = 0x3EFD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Preserve"; using Fn = Fn_Preserve; };
    ::Cysharp::Threading::Tasks::UniTask Preserve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_PRESERVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_PRESERVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AsAsyncUnitUniTask = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AsAsyncUnitUniTask { static constexpr ::std::uintptr_t rva = 0x3EFD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsAsyncUnitUniTask"; using Fn = Fn_AsAsyncUnitUniTask; };
    ::Il2CppObject* AsAsyncUnitUniTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASK_ASASYNCUNITUNITASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASK_ASASYNCUNITUNITASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTask) == 0x10, "UniTask size mismatch");
static_assert(offsetof(UniTask, source) == 0x0, "UniTask.source offset mismatch");
static_assert(offsetof(UniTask, token) == 0x8, "UniTask.token offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
