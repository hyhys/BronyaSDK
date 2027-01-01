#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/co/ConfiguredTaskAwaitable.h"
#include "unitysdk/types/mscorlib_137265/ta/TaskAwaiter.h"
#include "unitysdk/types/mscorlib_137265/yi/YieldAwaitable.h"

#define SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E116630)
#define SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1166A0)
#define SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E1166B0)
#define SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E113B00)
#define SYSTEM_THREADING_TASKS_TASK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E11FCD0)
#define SYSTEM_THREADING_TASKS_TASK_ADDTOACTIVETASKS_OFFSET UNITYSDK_OFFSET(0x1E114E80)
#define SYSTEM_THREADING_TASKS_TASK_REMOVEFROMACTIVETASKS_OFFSET UNITYSDK_OFFSET(0x1E1164F0)
#define SYSTEM_THREADING_TASKS_TASK_TASKCONSTRUCTORCORE_OFFSET UNITYSDK_OFFSET(0x1E1167B0)
#define SYSTEM_THREADING_TASKS_TASK_ASSIGNCANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0x1E116A00)
#define SYSTEM_THREADING_TASKS_TASK_TASKCANCELCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E116E60)
#define SYSTEM_THREADING_TASKS_TASK_POSSIBLYCAPTURECONTEXT_OFFSET UNITYSDK_OFFSET(0x1E114AC0)
#define SYSTEM_THREADING_TASKS_TASK_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0x1E116DC0)
#define SYSTEM_THREADING_TASKS_TASK_OPTIONSMETHOD_OFFSET UNITYSDK_OFFSET(0x1E117160)
#define SYSTEM_THREADING_TASKS_TASK_ATOMICSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1E117170)
#define SYSTEM_THREADING_TASKS_TASK_ATOMICSTATEUPDATE_OFFSET_2 UNITYSDK_OFFSET(0x1E1171E0)
#define SYSTEM_THREADING_TASKS_TASK_SETNOTIFICATIONFORWAITCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1E117260)
#define SYSTEM_THREADING_TASKS_TASK_NOTIFYDEBUGGEROFWAITCOMPLETIONIFNECESSARY_OFFSET UNITYSDK_OFFSET(0x1E114C90)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISWAITNOTIFICATIONENABLEDORNOTRANTOCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1E117340)
#define SYSTEM_THREADING_TASKS_TASK_GET_SHOULDNOTIFYDEBUGGEROFWAITCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1E117360)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISWAITNOTIFICATIONENABLED_OFFSET UNITYSDK_OFFSET(0x1E117310)
#define SYSTEM_THREADING_TASKS_TASK_NOTIFYDEBUGGEROFWAITCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1E117320)
#define SYSTEM_THREADING_TASKS_TASK_MARKSTARTED_OFFSET UNITYSDK_OFFSET(0x1E117370)
#define SYSTEM_THREADING_TASKS_TASK_FIRETASKSCHEDULEDIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1E1173E0)
#define SYSTEM_THREADING_TASKS_TASK_ADDNEWCHILD_OFFSET UNITYSDK_OFFSET(0x1E116930)
#define SYSTEM_THREADING_TASKS_TASK_DISREGARDCHILD_OFFSET UNITYSDK_OFFSET(0x1E116DF0)
#define SYSTEM_THREADING_TASKS_TASK_INTERNALSTARTNEW_OFFSET UNITYSDK_OFFSET(0x1E117430)
#define SYSTEM_THREADING_TASKS_TASK_NEWID_OFFSET UNITYSDK_OFFSET(0x1E1175E0)
#define SYSTEM_THREADING_TASKS_TASK_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E114DF0)
#define SYSTEM_THREADING_TASKS_TASK_GET_INTERNALCURRENT_OFFSET UNITYSDK_OFFSET(0x1E117630)
#define SYSTEM_THREADING_TASKS_TASK_INTERNALCURRENTIFATTACHED_OFFSET UNITYSDK_OFFSET(0x1E114A40)
#define SYSTEM_THREADING_TASKS_TASK_GET_CURRENTSTACKGUARD_OFFSET UNITYSDK_OFFSET(0x1E117690)
#define SYSTEM_THREADING_TASKS_TASK_GET_EXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E117770)
#define SYSTEM_THREADING_TASKS_TASK_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x1E117A00)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELED_OFFSET UNITYSDK_OFFSET(0x1E1151B0)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELLATIONREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E117A60)
#define SYSTEM_THREADING_TASKS_TASK_ENSURECONTINGENTPROPERTIESINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1E116D40)
#define SYSTEM_THREADING_TASKS_TASK_ENSURECONTINGENTPROPERTIESINITIALIZEDCORE_OFFSET UNITYSDK_OFFSET(0x1E117AA0)
#define SYSTEM_THREADING_TASKS_TASK_GET_CANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0x1E117B10)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELLATIONACKNOWLEDGED_OFFSET UNITYSDK_OFFSET(0x1E117B30)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1E117B40)
#define SYSTEM_THREADING_TASKS_TASK_ISCOMPLETEDMETHOD_OFFSET UNITYSDK_OFFSET(0x1E117B80)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISRANTOCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1E115190)
#define SYSTEM_THREADING_TASKS_TASK_GET_CREATIONOPTIONS_OFFSET UNITYSDK_OFFSET(0x1E116900)
#define SYSTEM_THREADING_TASKS_TASK_SYSTEM_IASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET UNITYSDK_OFFSET(0x1E117B90)
#define SYSTEM_THREADING_TASKS_TASK_GET_ASYNCSTATE_OFFSET UNITYSDK_OFFSET(0x1E117E50)
#define SYSTEM_THREADING_TASKS_TASK_SYSTEM_IASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET UNITYSDK_OFFSET(0x1E117E60)
#define SYSTEM_THREADING_TASKS_TASK_GET_EXECUTINGTASKSCHEDULER_OFFSET UNITYSDK_OFFSET(0x1E117E70)
#define SYSTEM_THREADING_TASKS_TASK_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0x1E117E80)
#define SYSTEM_THREADING_TASKS_TASK_GET_COMPLETEDTASK_OFFSET UNITYSDK_OFFSET(0x1E117EB0)
#define SYSTEM_THREADING_TASKS_TASK_GET_COMPLETEDEVENT_OFFSET UNITYSDK_OFFSET(0x1E117C70)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISSELFREPLICATINGROOT_OFFSET UNITYSDK_OFFSET(0x1E1173F0)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISCHILDREPLICA_OFFSET UNITYSDK_OFFSET(0x1E117F40)
#define SYSTEM_THREADING_TASKS_TASK_GET_EXCEPTIONRECORDED_OFFSET UNITYSDK_OFFSET(0x1E117F70)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISFAULTED_OFFSET UNITYSDK_OFFSET(0x1E117790)
#define SYSTEM_THREADING_TASKS_TASK_GET_CAPTUREDCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E117FD0)
#define SYSTEM_THREADING_TASKS_TASK_SET_CAPTUREDCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E113B90)
#define SYSTEM_THREADING_TASKS_TASK_COPYEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E118040)
#define SYSTEM_THREADING_TASKS_TASK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E1180A0)
#define SYSTEM_THREADING_TASKS_TASK_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E118180)
#define SYSTEM_THREADING_TASKS_TASK_SCHEDULEANDSTART_OFFSET UNITYSDK_OFFSET(0x1E115390)
#define SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E118370)
#define SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTION_OFFSET_2 UNITYSDK_OFFSET(0x1E118780)
#define SYSTEM_THREADING_TASKS_TASK_GETEXCEPTIONS_OFFSET UNITYSDK_OFFSET(0x1E1177A0)
#define SYSTEM_THREADING_TASKS_TASK_GETEXCEPTIONDISPATCHINFOS_OFFSET UNITYSDK_OFFSET(0x1E118E30)
#define SYSTEM_THREADING_TASKS_TASK_GETCANCELLATIONEXCEPTIONDISPATCHINFO_OFFSET UNITYSDK_OFFSET(0x1E118FE0)
#define SYSTEM_THREADING_TASKS_TASK_THROWIFEXCEPTIONAL_OFFSET UNITYSDK_OFFSET(0x1E119000)
#define SYSTEM_THREADING_TASKS_TASK_UPDATEEXCEPTIONOBSERVEDSTATUS_OFFSET UNITYSDK_OFFSET(0x1E119060)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISEXCEPTIONOBSERVEDBYPARENT_OFFSET UNITYSDK_OFFSET(0x1E119170)
#define SYSTEM_THREADING_TASKS_TASK_GET_ISDELEGATEINVOKED_OFFSET UNITYSDK_OFFSET(0x1E119180)
#define SYSTEM_THREADING_TASKS_TASK_FINISH_OFFSET UNITYSDK_OFFSET(0x1E118530)
#define SYSTEM_THREADING_TASKS_TASK_FINISHSTAGETWO_OFFSET UNITYSDK_OFFSET(0x1E119190)
#define SYSTEM_THREADING_TASKS_TASK_FINISHSTAGETHREE_OFFSET UNITYSDK_OFFSET(0x1E119940)
#define SYSTEM_THREADING_TASKS_TASK_PROCESSCHILDCOMPLETION_OFFSET UNITYSDK_OFFSET(0x1E1199C0)
#define SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTIONSFROMCHILDREN_OFFSET UNITYSDK_OFFSET(0x1E119560)
#define SYSTEM_THREADING_TASKS_TASK_FINISHTHREADABORTEDTASK_OFFSET UNITYSDK_OFFSET(0x1E118380)
#define SYSTEM_THREADING_TASKS_TASK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E11A460)
#define SYSTEM_THREADING_TASKS_TASK_SHOULDREPLICATE_OFFSET UNITYSDK_OFFSET(0x1E11A8B0)
#define SYSTEM_THREADING_TASKS_TASK_CREATEREPLICATASK_OFFSET UNITYSDK_OFFSET(0x1E11A8C0)
#define SYSTEM_THREADING_TASKS_TASK_GET_SAVEDSTATEFORNEXTREPLICA_OFFSET UNITYSDK_OFFSET(0x1E11A980)
#define SYSTEM_THREADING_TASKS_TASK_SET_SAVEDSTATEFROMPREVIOUSREPLICA_OFFSET UNITYSDK_OFFSET(0x1E11A990)
#define SYSTEM_THREADING_TASKS_TASK_GET_HANDEDOVERCHILDREPLICA_OFFSET UNITYSDK_OFFSET(0x1E11A9A0)
#define SYSTEM_THREADING_TASKS_TASK_SET_HANDEDOVERCHILDREPLICA_OFFSET UNITYSDK_OFFSET(0x1E11A9B0)
#define SYSTEM_THREADING_TASKS_TASK_EXECUTESELFREPLICATING_OFFSET UNITYSDK_OFFSET(0x1E11A630)
#define SYSTEM_THREADING_TASKS_TASK_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x1E11A9D0)
#define SYSTEM_THREADING_TASKS_TASK_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x1E11A9E0)
#define SYSTEM_THREADING_TASKS_TASK_EXECUTEENTRY_OFFSET UNITYSDK_OFFSET(0x1E1162F0)
#define SYSTEM_THREADING_TASKS_TASK_EXECUTEWITHTHREADLOCAL_OFFSET UNITYSDK_OFFSET(0x1E11AA40)
#define SYSTEM_THREADING_TASKS_TASK_EXECUTIONCONTEXTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E11AF60)
#define SYSTEM_THREADING_TASKS_TASK_INNERINVOKE_OFFSET UNITYSDK_OFFSET(0x1E11AFB0)
#define SYSTEM_THREADING_TASKS_TASK_INNERINVOKEWITHARG_OFFSET UNITYSDK_OFFSET(0x1E11B000)
#define SYSTEM_THREADING_TASKS_TASK_HANDLEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E11A730)
#define SYSTEM_THREADING_TASKS_TASK_GETAWAITER_OFFSET UNITYSDK_OFFSET(0x1E11B040)
#define SYSTEM_THREADING_TASKS_TASK_CONFIGUREAWAIT_OFFSET UNITYSDK_OFFSET(0x1E11B050)
#define SYSTEM_THREADING_TASKS_TASK_SETCONTINUATIONFORAWAIT_OFFSET UNITYSDK_OFFSET(0x1E11B070)
#define SYSTEM_THREADING_TASKS_TASK_YIELD_OFFSET UNITYSDK_OFFSET(0x1E11B540)
#define SYSTEM_THREADING_TASKS_TASK_WAIT_OFFSET UNITYSDK_OFFSET(0x1E11B550)
#define SYSTEM_THREADING_TASKS_TASK_WAIT_OFFSET_2 UNITYSDK_OFFSET(0x1E11B560)
#define SYSTEM_THREADING_TASKS_TASK_WRAPPEDTRYRUNINLINE_OFFSET UNITYSDK_OFFSET(0x1E11B850)
#define SYSTEM_THREADING_TASKS_TASK_INTERNALWAIT_OFFSET UNITYSDK_OFFSET(0x1E11B740)
#define SYSTEM_THREADING_TASKS_TASK_SPINTHENBLOCKINGWAIT_OFFSET UNITYSDK_OFFSET(0x1E11BB90)
#define SYSTEM_THREADING_TASKS_TASK_SPINWAIT_OFFSET UNITYSDK_OFFSET(0x1E11BE40)
#define SYSTEM_THREADING_TASKS_TASK_INTERNALCANCEL_OFFSET UNITYSDK_OFFSET(0x1E1155F0)
#define SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET UNITYSDK_OFFSET(0x1E11C2C0)
#define SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET_2 UNITYSDK_OFFSET(0x1E11C330)
#define SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET_3 UNITYSDK_OFFSET(0x1E11C420)
#define SYSTEM_THREADING_TASKS_TASK_CANCELLATIONCLEANUPLOGIC_OFFSET UNITYSDK_OFFSET(0x1E11AD60)
#define SYSTEM_THREADING_TASKS_TASK_SETCANCELLATIONACKNOWLEDGED_OFFSET UNITYSDK_OFFSET(0x1E11B030)
#define SYSTEM_THREADING_TASKS_TASK_FINISHCONTINUATIONS_OFFSET UNITYSDK_OFFSET(0x1E119BE0)
#define SYSTEM_THREADING_TASKS_TASK_LOGFINISHCOMPLETIONNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1E11C550)
#define SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET UNITYSDK_OFFSET(0x1E11C560)
#define SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_2 UNITYSDK_OFFSET(0x1E11C6F0)
#define SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_3 UNITYSDK_OFFSET(0x1E11CB70)
#define SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_4 UNITYSDK_OFFSET(0x1E11CD30)
#define SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_5 UNITYSDK_OFFSET(0x1E11CBB0)
#define SYSTEM_THREADING_TASKS_TASK_CREATIONOPTIONSFROMCONTINUATIONOPTIONS_OFFSET UNITYSDK_OFFSET(0x1E11C830)
#define SYSTEM_THREADING_TASKS_TASK_CONTINUEWITHCORE_OFFSET UNITYSDK_OFFSET(0x1E11C910)
#define SYSTEM_THREADING_TASKS_TASK_ADDCOMPLETIONACTION_OFFSET UNITYSDK_OFFSET(0x1E11CD70)
#define SYSTEM_THREADING_TASKS_TASK_ADDCOMPLETIONACTION_OFFSET_2 UNITYSDK_OFFSET(0x1E11C120)
#define SYSTEM_THREADING_TASKS_TASK_ADDTASKCONTINUATIONCOMPLEX_OFFSET UNITYSDK_OFFSET(0x1E11CD80)
#define SYSTEM_THREADING_TASKS_TASK_ADDTASKCONTINUATION_OFFSET UNITYSDK_OFFSET(0x1E11B4C0)
#define SYSTEM_THREADING_TASKS_TASK_REMOVECONTINUATION_OFFSET UNITYSDK_OFFSET(0x1E116F00)
#define SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET UNITYSDK_OFFSET(0x1E11D120)
#define SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET_2 UNITYSDK_OFFSET(0x1E11D160)
#define SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET_3 UNITYSDK_OFFSET(0x1E11D1F0)
#define SYSTEM_THREADING_TASKS_TASK_WAITALLBLOCKINGCORE_OFFSET UNITYSDK_OFFSET(0x1E11EB40)
#define SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTIONSFORCOMPLETEDTASK_OFFSET UNITYSDK_OFFSET(0x1E11EE90)
#define SYSTEM_THREADING_TASKS_TASK_FROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E11F090)
#define SYSTEM_THREADING_TASKS_TASK_FROMCANCELLATION_OFFSET UNITYSDK_OFFSET(0x1E11F0C0)
#define SYSTEM_THREADING_TASKS_TASK_RUN_OFFSET UNITYSDK_OFFSET(0x1E11F180)
#define SYSTEM_THREADING_TASKS_TASK_DELAY_OFFSET UNITYSDK_OFFSET(0x1E11F220)
#define SYSTEM_THREADING_TASKS_TASK_DELAY_OFFSET_2 UNITYSDK_OFFSET(0x1E11F250)
#define SYSTEM_THREADING_TASKS_TASK_WHENANY_OFFSET UNITYSDK_OFFSET(0x1E11F750)

namespace System::Threading::Tasks {
namespace offsets {
struct Task_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 899u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_parent = 0x10u;
    static constexpr ::std::size_t kField_m_continuationObject = 0x18u;
    static constexpr ::std::size_t kField_m_stateObject = 0x20u;
    static constexpr ::std::size_t kField_m_taskScheduler = 0x28u;
    static constexpr ::std::size_t kField_m_contingentProperties = 0x30u;
    static constexpr ::std::size_t kField_m_action = 0x38u;
    static constexpr ::std::size_t kField_m_stateFlags = 0x40u;
    static constexpr ::std::size_t kField_m_taskId = 0x44u;
    static constexpr ::std::uint32_t kStatic_s_taskCompletionSentinel = 0xE320u;
    static constexpr ::std::uint32_t kStatic_s_createContingentProperties = 0xE328u;
    static constexpr ::std::uint32_t kStatic_s_taskCancelCallback = 0xE330u;
    static constexpr ::std::uint32_t kStatic_s_factory = 0xE338u;
    static constexpr ::std::uint32_t kStatic_s_ecCallback = 0xE340u;
    static constexpr ::std::uint32_t kStatic_s_completedTask = 0xE348u;
    static constexpr ::std::uint32_t kStatic_s_IsExceptionObservedByParentPredicate = 0xE350u;
    static constexpr ::std::uint32_t kStatic_s_currentActiveTasks = 0xE358u;
    static constexpr ::std::uint32_t kStatic_s_activeTasksLock = 0xE360u;
    static constexpr ::std::uint32_t kStatic_s_IsTaskContinuationNullPredicate = 0xE368u;
    static constexpr ::std::uint32_t kStatic_s_asyncDebuggingEnabled = 0x53B0u;
    static constexpr ::std::uint32_t kStatic_s_taskIdCounter = 0x53B4u;
    static constexpr ::std::uint32_t kStatic_t_currentTask = 0x0u;
    static constexpr ::std::uint32_t kStatic_t_stackGuard = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E116630u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1166A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E1166B0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E113B00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E11FCD0u;
    static constexpr ::std::uintptr_t kRva_AddToActiveTasks = 0x1E114E80u;
    static constexpr ::std::uintptr_t kRva_RemoveFromActiveTasks = 0x1E1164F0u;
    static constexpr ::std::uintptr_t kRva_TaskConstructorCore = 0x1E1167B0u;
    static constexpr ::std::uintptr_t kRva_AssignCancellationToken = 0x1E116A00u;
    static constexpr ::std::uintptr_t kRva_TaskCancelCallback = 0x1E116E60u;
    static constexpr ::std::uintptr_t kRva_PossiblyCaptureContext = 0x1E114AC0u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0x1E116DC0u;
    static constexpr ::std::uintptr_t kRva_OptionsMethod = 0x1E117160u;
    static constexpr ::std::uintptr_t kRva_AtomicStateUpdate = 0x1E117170u;
    static constexpr ::std::uintptr_t kRva_AtomicStateUpdate_2 = 0x1E1171E0u;
    static constexpr ::std::uintptr_t kRva_SetNotificationForWaitCompletion = 0x1E117260u;
    static constexpr ::std::uintptr_t kRva_NotifyDebuggerOfWaitCompletionIfNecessary = 0x1E114C90u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitNotificationEnabledOrNotRanToCompletion = 0x1E117340u;
    static constexpr ::std::uintptr_t kRva_get_ShouldNotifyDebuggerOfWaitCompletion = 0x1E117360u;
    static constexpr int kSlot_get_ShouldNotifyDebuggerOfWaitCompletion = 11;
    static constexpr ::std::uintptr_t kRva_get_IsWaitNotificationEnabled = 0x1E117310u;
    static constexpr ::std::uintptr_t kRva_NotifyDebuggerOfWaitCompletion = 0x1E117320u;
    static constexpr ::std::uintptr_t kRva_MarkStarted = 0x1E117370u;
    static constexpr ::std::uintptr_t kRva_FireTaskScheduledIfNeeded = 0x1E1173E0u;
    static constexpr ::std::uintptr_t kRva_AddNewChild = 0x1E116930u;
    static constexpr ::std::uintptr_t kRva_DisregardChild = 0x1E116DF0u;
    static constexpr ::std::uintptr_t kRva_InternalStartNew = 0x1E117430u;
    static constexpr ::std::uintptr_t kRva_NewId = 0x1E1175E0u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1E114DF0u;
    static constexpr ::std::uintptr_t kRva_get_InternalCurrent = 0x1E117630u;
    static constexpr ::std::uintptr_t kRva_InternalCurrentIfAttached = 0x1E114A40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStackGuard = 0x1E117690u;
    static constexpr ::std::uintptr_t kRva_get_Exception = 0x1E117770u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0x1E117A00u;
    static constexpr ::std::uintptr_t kRva_get_IsCanceled = 0x1E1151B0u;
    static constexpr ::std::uintptr_t kRva_get_IsCancellationRequested = 0x1E117A60u;
    static constexpr ::std::uintptr_t kRva_EnsureContingentPropertiesInitialized = 0x1E116D40u;
    static constexpr ::std::uintptr_t kRva_EnsureContingentPropertiesInitializedCore = 0x1E117AA0u;
    static constexpr ::std::uintptr_t kRva_get_CancellationToken = 0x1E117B10u;
    static constexpr ::std::uintptr_t kRva_get_IsCancellationAcknowledged = 0x1E117B30u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0x1E117B40u;
    static constexpr int kSlot_get_IsCompleted = 6;
    static constexpr ::std::uintptr_t kRva_IsCompletedMethod = 0x1E117B80u;
    static constexpr ::std::uintptr_t kRva_get_IsRanToCompletion = 0x1E115190u;
    static constexpr ::std::uintptr_t kRva_get_CreationOptions = 0x1E116900u;
    static constexpr ::std::uintptr_t kRva_System_IAsyncResult_get_AsyncWaitHandle = 0x1E117B90u;
    static constexpr int kSlot_System_IAsyncResult_get_AsyncWaitHandle = 7;
    static constexpr ::std::uintptr_t kRva_get_AsyncState = 0x1E117E50u;
    static constexpr int kSlot_get_AsyncState = 8;
    static constexpr ::std::uintptr_t kRva_System_IAsyncResult_get_CompletedSynchronously = 0x1E117E60u;
    static constexpr int kSlot_System_IAsyncResult_get_CompletedSynchronously = 9;
    static constexpr ::std::uintptr_t kRva_get_ExecutingTaskScheduler = 0x1E117E70u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0x1E117E80u;
    static constexpr ::std::uintptr_t kRva_get_CompletedTask = 0x1E117EB0u;
    static constexpr ::std::uintptr_t kRva_get_CompletedEvent = 0x1E117C70u;
    static constexpr ::std::uintptr_t kRva_get_IsSelfReplicatingRoot = 0x1E1173F0u;
    static constexpr ::std::uintptr_t kRva_get_IsChildReplica = 0x1E117F40u;
    static constexpr ::std::uintptr_t kRva_get_ExceptionRecorded = 0x1E117F70u;
    static constexpr ::std::uintptr_t kRva_get_IsFaulted = 0x1E117790u;
    static constexpr ::std::uintptr_t kRva_get_CapturedContext = 0x1E117FD0u;
    static constexpr ::std::uintptr_t kRva_set_CapturedContext = 0x1E113B90u;
    static constexpr ::std::uintptr_t kRva_CopyExecutionContext = 0x1E118040u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E1180A0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E118180u;
    static constexpr int kSlot_Dispose_2 = 12;
    static constexpr ::std::uintptr_t kRva_ScheduleAndStart = 0x1E115390u;
    static constexpr ::std::uintptr_t kRva_AddException = 0x1E118370u;
    static constexpr ::std::uintptr_t kRva_AddException_2 = 0x1E118780u;
    static constexpr ::std::uintptr_t kRva_GetExceptions = 0x1E1177A0u;
    static constexpr ::std::uintptr_t kRva_GetExceptionDispatchInfos = 0x1E118E30u;
    static constexpr ::std::uintptr_t kRva_GetCancellationExceptionDispatchInfo = 0x1E118FE0u;
    static constexpr ::std::uintptr_t kRva_ThrowIfExceptional = 0x1E119000u;
    static constexpr ::std::uintptr_t kRva_UpdateExceptionObservedStatus = 0x1E119060u;
    static constexpr ::std::uintptr_t kRva_get_IsExceptionObservedByParent = 0x1E119170u;
    static constexpr ::std::uintptr_t kRva_get_IsDelegateInvoked = 0x1E119180u;
    static constexpr ::std::uintptr_t kRva_Finish = 0x1E118530u;
    static constexpr ::std::uintptr_t kRva_FinishStageTwo = 0x1E119190u;
    static constexpr ::std::uintptr_t kRva_FinishStageThree = 0x1E119940u;
    static constexpr ::std::uintptr_t kRva_ProcessChildCompletion = 0x1E1199C0u;
    static constexpr ::std::uintptr_t kRva_AddExceptionsFromChildren = 0x1E119560u;
    static constexpr ::std::uintptr_t kRva_FinishThreadAbortedTask = 0x1E118380u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E11A460u;
    static constexpr ::std::uintptr_t kRva_ShouldReplicate = 0x1E11A8B0u;
    static constexpr int kSlot_ShouldReplicate = 13;
    static constexpr ::std::uintptr_t kRva_CreateReplicaTask = 0x1E11A8C0u;
    static constexpr int kSlot_CreateReplicaTask = 14;
    static constexpr ::std::uintptr_t kRva_get_SavedStateForNextReplica = 0x1E11A980u;
    static constexpr int kSlot_get_SavedStateForNextReplica = 15;
    static constexpr ::std::uintptr_t kRva_set_SavedStateFromPreviousReplica = 0x1E11A990u;
    static constexpr int kSlot_set_SavedStateFromPreviousReplica = 16;
    static constexpr ::std::uintptr_t kRva_get_HandedOverChildReplica = 0x1E11A9A0u;
    static constexpr int kSlot_get_HandedOverChildReplica = 17;
    static constexpr ::std::uintptr_t kRva_set_HandedOverChildReplica = 0x1E11A9B0u;
    static constexpr int kSlot_set_HandedOverChildReplica = 18;
    static constexpr ::std::uintptr_t kRva_ExecuteSelfReplicating = 0x1E11A630u;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 0x1E11A9D0u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = 4;
    static constexpr ::std::uintptr_t kRva_System_Threading_IThreadPoolWorkItem_MarkAborted = 0x1E11A9E0u;
    static constexpr int kSlot_System_Threading_IThreadPoolWorkItem_MarkAborted = 5;
    static constexpr ::std::uintptr_t kRva_ExecuteEntry = 0x1E1162F0u;
    static constexpr ::std::uintptr_t kRva_ExecuteWithThreadLocal = 0x1E11AA40u;
    static constexpr ::std::uintptr_t kRva_ExecutionContextCallback = 0x1E11AF60u;
    static constexpr ::std::uintptr_t kRva_InnerInvoke = 0x1E11AFB0u;
    static constexpr int kSlot_InnerInvoke = 19;
    static constexpr ::std::uintptr_t kRva_InnerInvokeWithArg = 0x1E11B000u;
    static constexpr ::std::uintptr_t kRva_HandleException = 0x1E11A730u;
    static constexpr ::std::uintptr_t kRva_GetAwaiter = 0x1E11B040u;
    static constexpr ::std::uintptr_t kRva_ConfigureAwait = 0x1E11B050u;
    static constexpr ::std::uintptr_t kRva_SetContinuationForAwait = 0x1E11B070u;
    static constexpr ::std::uintptr_t kRva_Yield_ = 0x1E11B540u;
    static constexpr ::std::uintptr_t kRva_Wait = 0x1E11B550u;
    static constexpr ::std::uintptr_t kRva_Wait_2 = 0x1E11B560u;
    static constexpr ::std::uintptr_t kRva_WrappedTryRunInline = 0x1E11B850u;
    static constexpr ::std::uintptr_t kRva_InternalWait = 0x1E11B740u;
    static constexpr ::std::uintptr_t kRva_SpinThenBlockingWait = 0x1E11BB90u;
    static constexpr ::std::uintptr_t kRva_SpinWait = 0x1E11BE40u;
    static constexpr ::std::uintptr_t kRva_InternalCancel = 0x1E1155F0u;
    static constexpr ::std::uintptr_t kRva_RecordInternalCancellationRequest = 0x1E11C2C0u;
    static constexpr ::std::uintptr_t kRva_RecordInternalCancellationRequest_2 = 0x1E11C330u;
    static constexpr ::std::uintptr_t kRva_RecordInternalCancellationRequest_3 = 0x1E11C420u;
    static constexpr ::std::uintptr_t kRva_CancellationCleanupLogic = 0x1E11AD60u;
    static constexpr ::std::uintptr_t kRva_SetCancellationAcknowledged = 0x1E11B030u;
    static constexpr ::std::uintptr_t kRva_FinishContinuations = 0x1E119BE0u;
    static constexpr ::std::uintptr_t kRva_LogFinishCompletionNotification = 0x1E11C550u;
    static constexpr ::std::uintptr_t kRva_ContinueWith = 0x1E11C560u;
    static constexpr ::std::uintptr_t kRva_ContinueWith_2 = 0x1E11C6F0u;
    static constexpr ::std::uintptr_t kRva_ContinueWith_3 = 0x1E11CB70u;
    static constexpr ::std::uintptr_t kRva_ContinueWith_4 = 0x1E11CD30u;
    static constexpr ::std::uintptr_t kRva_ContinueWith_5 = 0x1E11CBB0u;
    static constexpr ::std::uintptr_t kRva_CreationOptionsFromContinuationOptions = 0x1E11C830u;
    static constexpr ::std::uintptr_t kRva_ContinueWithCore = 0x1E11C910u;
    static constexpr ::std::uintptr_t kRva_AddCompletionAction = 0x1E11CD70u;
    static constexpr ::std::uintptr_t kRva_AddCompletionAction_2 = 0x1E11C120u;
    static constexpr ::std::uintptr_t kRva_AddTaskContinuationComplex = 0x1E11CD80u;
    static constexpr ::std::uintptr_t kRva_AddTaskContinuation = 0x1E11B4C0u;
    static constexpr ::std::uintptr_t kRva_RemoveContinuation = 0x1E116F00u;
    static constexpr ::std::uintptr_t kRva_WaitAll = 0x1E11D120u;
    static constexpr ::std::uintptr_t kRva_WaitAll_2 = 0x1E11D160u;
    static constexpr ::std::uintptr_t kRva_WaitAll_3 = 0x1E11D1F0u;
    static constexpr ::std::uintptr_t kRva_WaitAllBlockingCore = 0x1E11EB40u;
    static constexpr ::std::uintptr_t kRva_AddExceptionsForCompletedTask = 0x1E11EE90u;
    static constexpr ::std::uintptr_t kRva_FromException = 0x1E11F090u;
    static constexpr ::std::uintptr_t kRva_FromCancellation = 0x1E11F0C0u;
    static constexpr ::std::uintptr_t kRva_Run = 0x1E11F180u;
    static constexpr ::std::uintptr_t kRva_Delay = 0x1E11F220u;
    static constexpr ::std::uintptr_t kRva_Delay_2 = 0x1E11F250u;
    static constexpr ::std::uintptr_t kRva_WhenAny = 0x1E11F750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Task_TypeDefinitionIndex = 899u;
#pragma pack(push, 1)
class Task : public ::Il2CppObject {
public:
    using ContingentProperties = ::System::Threading::Tasks::Task__ContingentProperties;
    using SetOnInvokeMres = ::System::Threading::Tasks::Task__SetOnInvokeMres;
    using SetOnCountdownMres = ::System::Threading::Tasks::Task__SetOnCountdownMres;
    using DelayPromise = ::System::Threading::Tasks::Task__DelayPromise;
    using u_u_c_u_DisplayClass178_0 = ::System::Threading::Tasks::Task__u_u_c_u_DisplayClass178_0;
    using u_u_c = ::System::Threading::Tasks::Task__u_u_c;
    ::System::Threading::Tasks::Task* m_parent; // 0x10
    ::Il2CppObject* m_continuationObject; // 0x18
    ::Il2CppObject* m_stateObject; // 0x20
    ::System::Threading::Tasks::TaskScheduler* m_taskScheduler; // 0x28
    ::System::Threading::Tasks::Task__ContingentProperties* m_contingentProperties; // 0x30
    ::Il2CppObject* m_action; // 0x38
    ::System::Int32 m_stateFlags; // 0x40
    ::System::Int32 m_taskId; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_taskCompletionSentinel() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE320u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_createContingentProperties() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE328u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_taskCancelCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE330u));
    }
    [[nodiscard]] static ::System::Threading::Tasks::TaskFactory** StaticGet_s_factory() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::TaskFactory**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE338u));
    }
    [[nodiscard]] static ::System::Threading::ContextCallback** StaticGet_s_ecCallback() noexcept {
        return reinterpret_cast<::System::Threading::ContextCallback**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE340u));
    }
    [[nodiscard]] static ::System::Threading::Tasks::Task** StaticGet_s_completedTask() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::Task**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE348u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_IsExceptionObservedByParentPredicate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE350u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::Threading::Tasks::Task*>** StaticGet_s_currentActiveTasks() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Threading::Tasks::Task*>**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE358u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_activeTasksLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE360u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_IsTaskContinuationNullPredicate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0xE368u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_asyncDebuggingEnabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0x53B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_taskIdCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0x53B4u));
    }
    [[nodiscard]] static ::System::Threading::Tasks::Task** StaticGet_t_currentTask() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::Task**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0x0u));
    }
    [[nodiscard]] static ::System::Threading::Tasks::StackGuard** StaticGet_t_stackGuard() noexcept {
        return reinterpret_cast<::System::Threading::Tasks::StackGuard**>(::Il2CppClass::GetStaticFieldFromIndex(Task_TypeDefinitionIndex, 0x8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E116630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Threading::Tasks::TaskCreationOptions a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1166A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E1166B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppObject* a1, ::System::Threading::Tasks::TaskCreationOptions a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Delegate*, ::Il2CppObject*, ::System::Threading::Tasks::Task*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E113B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Delegate* a1, ::Il2CppObject* a2, ::System::Threading::Tasks::Task* a3, ::System::Threading::CancellationToken a4, ::System::Threading::Tasks::TaskCreationOptions a5, ::System::Threading::Tasks::InternalTaskOptions a6, ::System::Threading::Tasks::TaskScheduler* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Delegate*, ::Il2CppObject*, ::System::Threading::Tasks::Task*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E11FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddToActiveTasks = ::System::Boolean (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_AddToActiveTasks { static constexpr ::std::uintptr_t rva = 0x1E114E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToActiveTasks"; using Fn = Fn_AddToActiveTasks; };
    static ::System::Boolean AddToActiveTasks(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDTOACTIVETASKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDTOACTIVETASKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveFromActiveTasks = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveFromActiveTasks { static constexpr ::std::uintptr_t rva = 0x1E1164F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFromActiveTasks"; using Fn = Fn_RemoveFromActiveTasks; };
    static ::System::Void RemoveFromActiveTasks(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_REMOVEFROMACTIVETASKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_REMOVEFROMACTIVETASKS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TaskConstructorCore = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook_TaskConstructorCore { static constexpr ::std::uintptr_t rva = 0x1E1167B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TaskConstructorCore"; using Fn = Fn_TaskConstructorCore; };
    ::System::Void TaskConstructorCore(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, ::System::Threading::Tasks::TaskCreationOptions a4, ::System::Threading::Tasks::InternalTaskOptions a5, ::System::Threading::Tasks::TaskScheduler* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_TASKCONSTRUCTORCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_TASKCONSTRUCTORCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AssignCancellationToken = ::System::Void (*)(void*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskContinuation*, const ::MethodInfo*);
    struct Hook_AssignCancellationToken { static constexpr ::std::uintptr_t rva = 0x1E116A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignCancellationToken"; using Fn = Fn_AssignCancellationToken; };
    ::System::Void AssignCancellationToken(::System::Threading::CancellationToken a1, ::System::Threading::Tasks::Task* a2, ::System::Threading::Tasks::TaskContinuation* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ASSIGNCANCELLATIONTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskContinuation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ASSIGNCANCELLATIONTOKEN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TaskCancelCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TaskCancelCallback { static constexpr ::std::uintptr_t rva = 0x1E116E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TaskCancelCallback"; using Fn = Fn_TaskCancelCallback; };
    static ::System::Void TaskCancelCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_TASKCANCELCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_TASKCANCELCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PossiblyCaptureContext = ::System::Void (*)(void*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_PossiblyCaptureContext { static constexpr ::std::uintptr_t rva = 0x1E114AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PossiblyCaptureContext"; using Fn = Fn_PossiblyCaptureContext; };
    ::System::Void PossiblyCaptureContext(::System::Threading::StackCrawlMark* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_POSSIBLYCAPTURECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_POSSIBLYCAPTURECONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Options = ::System::Threading::Tasks::TaskCreationOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0x1E116DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::System::Threading::Tasks::TaskCreationOptions get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_OPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskCreationOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OptionsMethod = ::System::Threading::Tasks::TaskCreationOptions (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_OptionsMethod { static constexpr ::std::uintptr_t rva = 0x1E117160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptionsMethod"; using Fn = Fn_OptionsMethod; };
    static ::System::Threading::Tasks::TaskCreationOptions OptionsMethod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_OPTIONSMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskCreationOptions (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_OPTIONSMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AtomicStateUpdate = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AtomicStateUpdate { static constexpr ::std::uintptr_t rva = 0x1E117170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AtomicStateUpdate"; using Fn = Fn_AtomicStateUpdate; };
    ::System::Boolean AtomicStateUpdate(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ATOMICSTATEUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ATOMICSTATEUPDATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AtomicStateUpdate_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AtomicStateUpdate_2 { static constexpr ::std::uintptr_t rva = 0x1E1171E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AtomicStateUpdate"; using Fn = Fn_AtomicStateUpdate_2; };
    ::System::Boolean AtomicStateUpdate_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ATOMICSTATEUPDATE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ATOMICSTATEUPDATE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetNotificationForWaitCompletion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNotificationForWaitCompletion { static constexpr ::std::uintptr_t rva = 0x1E117260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNotificationForWaitCompletion"; using Fn = Fn_SetNotificationForWaitCompletion; };
    ::System::Void SetNotificationForWaitCompletion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SETNOTIFICATIONFORWAITCOMPLETION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SETNOTIFICATIONFORWAITCOMPLETION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyDebuggerOfWaitCompletionIfNecessary = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyDebuggerOfWaitCompletionIfNecessary { static constexpr ::std::uintptr_t rva = 0x1E114C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyDebuggerOfWaitCompletionIfNecessary"; using Fn = Fn_NotifyDebuggerOfWaitCompletionIfNecessary; };
    ::System::Boolean NotifyDebuggerOfWaitCompletionIfNecessary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_NOTIFYDEBUGGEROFWAITCOMPLETIONIFNECESSARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_NOTIFYDEBUGGEROFWAITCOMPLETIONIFNECESSARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaitNotificationEnabledOrNotRanToCompletion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitNotificationEnabledOrNotRanToCompletion { static constexpr ::std::uintptr_t rva = 0x1E117340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitNotificationEnabledOrNotRanToCompletion"; using Fn = Fn_get_IsWaitNotificationEnabledOrNotRanToCompletion; };
    ::System::Boolean get_IsWaitNotificationEnabledOrNotRanToCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISWAITNOTIFICATIONENABLEDORNOTRANTOCOMPLETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISWAITNOTIFICATIONENABLEDORNOTRANTOCOMPLETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldNotifyDebuggerOfWaitCompletion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldNotifyDebuggerOfWaitCompletion { static constexpr ::std::uintptr_t rva = 0x1E117360u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ShouldNotifyDebuggerOfWaitCompletion"; using Fn = Fn_get_ShouldNotifyDebuggerOfWaitCompletion; };
    ::System::Boolean get_ShouldNotifyDebuggerOfWaitCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_SHOULDNOTIFYDEBUGGEROFWAITCOMPLETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_SHOULDNOTIFYDEBUGGEROFWAITCOMPLETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ShouldNotifyDebuggerOfWaitCompletion() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsWaitNotificationEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitNotificationEnabled { static constexpr ::std::uintptr_t rva = 0x1E117310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitNotificationEnabled"; using Fn = Fn_get_IsWaitNotificationEnabled; };
    ::System::Boolean get_IsWaitNotificationEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISWAITNOTIFICATIONENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISWAITNOTIFICATIONENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NotifyDebuggerOfWaitCompletion = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyDebuggerOfWaitCompletion { static constexpr ::std::uintptr_t rva = 0x1E117320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyDebuggerOfWaitCompletion"; using Fn = Fn_NotifyDebuggerOfWaitCompletion; };
    ::System::Void NotifyDebuggerOfWaitCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_NOTIFYDEBUGGEROFWAITCOMPLETION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_NOTIFYDEBUGGEROFWAITCOMPLETION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkStarted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MarkStarted { static constexpr ::std::uintptr_t rva = 0x1E117370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkStarted"; using Fn = Fn_MarkStarted; };
    ::System::Boolean MarkStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_MARKSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_MARKSTARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FireTaskScheduledIfNeeded = ::System::Boolean (*)(void*, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook_FireTaskScheduledIfNeeded { static constexpr ::std::uintptr_t rva = 0x1E1173E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireTaskScheduledIfNeeded"; using Fn = Fn_FireTaskScheduledIfNeeded; };
    ::System::Boolean FireTaskScheduledIfNeeded(::System::Threading::Tasks::TaskScheduler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_FIRETASKSCHEDULEDIFNEEDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_FIRETASKSCHEDULEDIFNEEDED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNewChild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddNewChild { static constexpr ::std::uintptr_t rva = 0x1E116930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNewChild"; using Fn = Fn_AddNewChild; };
    ::System::Void AddNewChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDNEWCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDNEWCHILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisregardChild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisregardChild { static constexpr ::std::uintptr_t rva = 0x1E116DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisregardChild"; using Fn = Fn_DisregardChild; };
    ::System::Void DisregardChild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_DISREGARDCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_DISREGARDCHILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalStartNew = ::System::Threading::Tasks::Task* (*)(::System::Threading::Tasks::Task*, ::System::Delegate*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_InternalStartNew { static constexpr ::std::uintptr_t rva = 0x1E117430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalStartNew"; using Fn = Fn_InternalStartNew; };
    static ::System::Threading::Tasks::Task* InternalStartNew(::System::Threading::Tasks::Task* a1, ::System::Delegate* a2, ::Il2CppObject* a3, ::System::Threading::CancellationToken a4, ::System::Threading::Tasks::TaskScheduler* a5, ::System::Threading::Tasks::TaskCreationOptions a6, ::System::Threading::Tasks::InternalTaskOptions a7, ::System::Threading::StackCrawlMark* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_INTERNALSTARTNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::System::Threading::Tasks::Task*, ::System::Delegate*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_INTERNALSTARTNEW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_NewId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_NewId { static constexpr ::std::uintptr_t rva = 0x1E1175E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewId"; using Fn = Fn_NewId; };
    static ::System::Int32 NewId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_NEWID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_NEWID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Id = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1E114DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::Int32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalCurrent = ::System::Threading::Tasks::Task* (*)(const ::MethodInfo*);
    struct Hook_get_InternalCurrent { static constexpr ::std::uintptr_t rva = 0x1E117630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalCurrent"; using Fn = Fn_get_InternalCurrent; };
    static ::System::Threading::Tasks::Task* get_InternalCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_INTERNALCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_INTERNALCURRENT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InternalCurrentIfAttached = ::System::Threading::Tasks::Task* (*)(::System::Threading::Tasks::TaskCreationOptions, const ::MethodInfo*);
    struct Hook_InternalCurrentIfAttached { static constexpr ::std::uintptr_t rva = 0x1E114A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCurrentIfAttached"; using Fn = Fn_InternalCurrentIfAttached; };
    static ::System::Threading::Tasks::Task* InternalCurrentIfAttached(::System::Threading::Tasks::TaskCreationOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_INTERNALCURRENTIFATTACHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::System::Threading::Tasks::TaskCreationOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_INTERNALCURRENTIFATTACHED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentStackGuard = ::System::Threading::Tasks::StackGuard* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentStackGuard { static constexpr ::std::uintptr_t rva = 0x1E117690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStackGuard"; using Fn = Fn_get_CurrentStackGuard; };
    static ::System::Threading::Tasks::StackGuard* get_CurrentStackGuard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_CURRENTSTACKGUARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::StackGuard* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_CURRENTSTACKGUARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Exception = ::System::AggregateException* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exception { static constexpr ::std::uintptr_t rva = 0x1E117770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Exception"; using Fn = Fn_get_Exception; };
    ::System::AggregateException* get_Exception(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_EXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AggregateException* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_EXCEPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Status = ::System::Threading::Tasks::TaskStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0x1E117A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::System::Threading::Tasks::TaskStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCanceled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanceled { static constexpr ::std::uintptr_t rva = 0x1E1151B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanceled"; using Fn = Fn_get_IsCanceled; };
    ::System::Boolean get_IsCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCancellationRequested = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancellationRequested { static constexpr ::std::uintptr_t rva = 0x1E117A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancellationRequested"; using Fn = Fn_get_IsCancellationRequested; };
    ::System::Boolean get_IsCancellationRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELLATIONREQUESTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELLATIONREQUESTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureContingentPropertiesInitialized = ::System::Threading::Tasks::Task__ContingentProperties* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnsureContingentPropertiesInitialized { static constexpr ::std::uintptr_t rva = 0x1E116D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureContingentPropertiesInitialized"; using Fn = Fn_EnsureContingentPropertiesInitialized; };
    ::System::Threading::Tasks::Task__ContingentProperties* EnsureContingentPropertiesInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ENSURECONTINGENTPROPERTIESINITIALIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task__ContingentProperties* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ENSURECONTINGENTPROPERTIESINITIALIZED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnsureContingentPropertiesInitializedCore = ::System::Threading::Tasks::Task__ContingentProperties* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnsureContingentPropertiesInitializedCore { static constexpr ::std::uintptr_t rva = 0x1E117AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureContingentPropertiesInitializedCore"; using Fn = Fn_EnsureContingentPropertiesInitializedCore; };
    ::System::Threading::Tasks::Task__ContingentProperties* EnsureContingentPropertiesInitializedCore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ENSURECONTINGENTPROPERTIESINITIALIZEDCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task__ContingentProperties* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ENSURECONTINGENTPROPERTIESINITIALIZEDCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CancellationToken = ::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancellationToken { static constexpr ::std::uintptr_t rva = 0x1E117B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancellationToken"; using Fn = Fn_get_CancellationToken; };
    ::System::Threading::CancellationToken get_CancellationToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_CANCELLATIONTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_CANCELLATIONTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCancellationAcknowledged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancellationAcknowledged { static constexpr ::std::uintptr_t rva = 0x1E117B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancellationAcknowledged"; using Fn = Fn_get_IsCancellationAcknowledged; };
    ::System::Boolean get_IsCancellationAcknowledged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELLATIONACKNOWLEDGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISCANCELLATIONACKNOWLEDGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0x1E117B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCompleted() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsCompletedMethod = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsCompletedMethod { static constexpr ::std::uintptr_t rva = 0x1E117B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCompletedMethod"; using Fn = Fn_IsCompletedMethod; };
    static ::System::Boolean IsCompletedMethod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ISCOMPLETEDMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ISCOMPLETEDMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsRanToCompletion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRanToCompletion { static constexpr ::std::uintptr_t rva = 0x1E115190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRanToCompletion"; using Fn = Fn_get_IsRanToCompletion; };
    ::System::Boolean get_IsRanToCompletion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISRANTOCOMPLETION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISRANTOCOMPLETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CreationOptions = ::System::Threading::Tasks::TaskCreationOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreationOptions { static constexpr ::std::uintptr_t rva = 0x1E116900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreationOptions"; using Fn = Fn_get_CreationOptions; };
    ::System::Threading::Tasks::TaskCreationOptions get_CreationOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_CREATIONOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskCreationOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_CREATIONOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_IAsyncResult_get_AsyncWaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_System_IAsyncResult_get_AsyncWaitHandle { static constexpr ::std::uintptr_t rva = 0x1E117B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.IAsyncResult.get_AsyncWaitHandle"; using Fn = Fn_System_IAsyncResult_get_AsyncWaitHandle; };
    ::System::Threading::WaitHandle* System_IAsyncResult_get_AsyncWaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SYSTEM_IASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SYSTEM_IASYNCRESULT_GET_ASYNCWAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::WaitHandle* CallVirtual_System_IAsyncResult_get_AsyncWaitHandle() {
        return ::unitysdk::invoke_virtual<::System::Threading::WaitHandle*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_AsyncState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsyncState { static constexpr ::std::uintptr_t rva = 0x1E117E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AsyncState"; using Fn = Fn_get_AsyncState; };
    ::Il2CppObject* get_AsyncState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ASYNCSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ASYNCSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AsyncState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_IAsyncResult_get_CompletedSynchronously = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_System_IAsyncResult_get_CompletedSynchronously { static constexpr ::std::uintptr_t rva = 0x1E117E60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "System.IAsyncResult.get_CompletedSynchronously"; using Fn = Fn_System_IAsyncResult_get_CompletedSynchronously; };
    ::System::Boolean System_IAsyncResult_get_CompletedSynchronously(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SYSTEM_IASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SYSTEM_IASYNCRESULT_GET_COMPLETEDSYNCHRONOUSLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_System_IAsyncResult_get_CompletedSynchronously() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ExecutingTaskScheduler = ::System::Threading::Tasks::TaskScheduler* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecutingTaskScheduler { static constexpr ::std::uintptr_t rva = 0x1E117E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecutingTaskScheduler"; using Fn = Fn_get_ExecutingTaskScheduler; };
    ::System::Threading::Tasks::TaskScheduler* get_ExecutingTaskScheduler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_EXECUTINGTASKSCHEDULER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskScheduler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_EXECUTINGTASKSCHEDULER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::System::Threading::Tasks::TaskFactory* (*)(const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0x1E117E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    static ::System::Threading::Tasks::TaskFactory* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::TaskFactory* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_FACTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CompletedTask = ::System::Threading::Tasks::Task* (*)(const ::MethodInfo*);
    struct Hook_get_CompletedTask { static constexpr ::std::uintptr_t rva = 0x1E117EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedTask"; using Fn = Fn_get_CompletedTask; };
    static ::System::Threading::Tasks::Task* get_CompletedTask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_COMPLETEDTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_COMPLETEDTASK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CompletedEvent = ::System::Threading::ManualResetEventSlim* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedEvent { static constexpr ::std::uintptr_t rva = 0x1E117C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedEvent"; using Fn = Fn_get_CompletedEvent; };
    ::System::Threading::ManualResetEventSlim* get_CompletedEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_COMPLETEDEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ManualResetEventSlim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_COMPLETEDEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelfReplicatingRoot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelfReplicatingRoot { static constexpr ::std::uintptr_t rva = 0x1E1173F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelfReplicatingRoot"; using Fn = Fn_get_IsSelfReplicatingRoot; };
    ::System::Boolean get_IsSelfReplicatingRoot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISSELFREPLICATINGROOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISSELFREPLICATINGROOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChildReplica = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChildReplica { static constexpr ::std::uintptr_t rva = 0x1E117F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChildReplica"; using Fn = Fn_get_IsChildReplica; };
    ::System::Boolean get_IsChildReplica(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISCHILDREPLICA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISCHILDREPLICA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExceptionRecorded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExceptionRecorded { static constexpr ::std::uintptr_t rva = 0x1E117F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExceptionRecorded"; using Fn = Fn_get_ExceptionRecorded; };
    ::System::Boolean get_ExceptionRecorded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_EXCEPTIONRECORDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_EXCEPTIONRECORDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFaulted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFaulted { static constexpr ::std::uintptr_t rva = 0x1E117790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFaulted"; using Fn = Fn_get_IsFaulted; };
    ::System::Boolean get_IsFaulted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISFAULTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISFAULTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CapturedContext = ::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CapturedContext { static constexpr ::std::uintptr_t rva = 0x1E117FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CapturedContext"; using Fn = Fn_get_CapturedContext; };
    ::System::Threading::ExecutionContext* get_CapturedContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_CAPTUREDCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_CAPTUREDCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CapturedContext = ::System::Void (*)(void*, ::System::Threading::ExecutionContext*, const ::MethodInfo*);
    struct Hook_set_CapturedContext { static constexpr ::std::uintptr_t rva = 0x1E113B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CapturedContext"; using Fn = Fn_set_CapturedContext; };
    ::System::Void set_CapturedContext(::System::Threading::ExecutionContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SET_CAPTUREDCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ExecutionContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SET_CAPTUREDCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyExecutionContext = ::System::Threading::ExecutionContext* (*)(::System::Threading::ExecutionContext*, const ::MethodInfo*);
    struct Hook_CopyExecutionContext { static constexpr ::std::uintptr_t rva = 0x1E118040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyExecutionContext"; using Fn = Fn_CopyExecutionContext; };
    static ::System::Threading::ExecutionContext* CopyExecutionContext(::System::Threading::ExecutionContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_COPYEXECUTIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(::System::Threading::ExecutionContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_COPYEXECUTIONCONTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E1180A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E118180u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ScheduleAndStart = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ScheduleAndStart { static constexpr ::std::uintptr_t rva = 0x1E115390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleAndStart"; using Fn = Fn_ScheduleAndStart; };
    ::System::Void ScheduleAndStart(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SCHEDULEANDSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SCHEDULEANDSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddException = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddException { static constexpr ::std::uintptr_t rva = 0x1E118370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddException"; using Fn = Fn_AddException; };
    ::System::Void AddException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddException_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddException_2 { static constexpr ::std::uintptr_t rva = 0x1E118780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddException"; using Fn = Fn_AddException_2; };
    ::System::Void AddException_2(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTION_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetExceptions = ::System::AggregateException* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetExceptions { static constexpr ::std::uintptr_t rva = 0x1E1177A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExceptions"; using Fn = Fn_GetExceptions; };
    ::System::AggregateException* GetExceptions(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GETEXCEPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::AggregateException* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GETEXCEPTIONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExceptionDispatchInfos = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExceptionDispatchInfos { static constexpr ::std::uintptr_t rva = 0x1E118E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExceptionDispatchInfos"; using Fn = Fn_GetExceptionDispatchInfos; };
    ::Il2CppObject* GetExceptionDispatchInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GETEXCEPTIONDISPATCHINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GETEXCEPTIONDISPATCHINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCancellationExceptionDispatchInfo = ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCancellationExceptionDispatchInfo { static constexpr ::std::uintptr_t rva = 0x1E118FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCancellationExceptionDispatchInfo"; using Fn = Fn_GetCancellationExceptionDispatchInfo; };
    ::System::Runtime::ExceptionServices::ExceptionDispatchInfo* GetCancellationExceptionDispatchInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GETCANCELLATIONEXCEPTIONDISPATCHINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::ExceptionServices::ExceptionDispatchInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GETCANCELLATIONEXCEPTIONDISPATCHINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowIfExceptional = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ThrowIfExceptional { static constexpr ::std::uintptr_t rva = 0x1E119000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfExceptional"; using Fn = Fn_ThrowIfExceptional; };
    ::System::Void ThrowIfExceptional(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_THROWIFEXCEPTIONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_THROWIFEXCEPTIONAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateExceptionObservedStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateExceptionObservedStatus { static constexpr ::std::uintptr_t rva = 0x1E119060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateExceptionObservedStatus"; using Fn = Fn_UpdateExceptionObservedStatus; };
    ::System::Void UpdateExceptionObservedStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_UPDATEEXCEPTIONOBSERVEDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_UPDATEEXCEPTIONOBSERVEDSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExceptionObservedByParent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExceptionObservedByParent { static constexpr ::std::uintptr_t rva = 0x1E119170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExceptionObservedByParent"; using Fn = Fn_get_IsExceptionObservedByParent; };
    ::System::Boolean get_IsExceptionObservedByParent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISEXCEPTIONOBSERVEDBYPARENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISEXCEPTIONOBSERVEDBYPARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDelegateInvoked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDelegateInvoked { static constexpr ::std::uintptr_t rva = 0x1E119180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDelegateInvoked"; using Fn = Fn_get_IsDelegateInvoked; };
    ::System::Boolean get_IsDelegateInvoked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_ISDELEGATEINVOKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_ISDELEGATEINVOKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0x1E118530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_FINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishStageTwo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishStageTwo { static constexpr ::std::uintptr_t rva = 0x1E119190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishStageTwo"; using Fn = Fn_FinishStageTwo; };
    ::System::Void FinishStageTwo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_FINISHSTAGETWO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_FINISHSTAGETWO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishStageThree = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishStageThree { static constexpr ::std::uintptr_t rva = 0x1E119940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishStageThree"; using Fn = Fn_FinishStageThree; };
    ::System::Void FinishStageThree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_FINISHSTAGETHREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_FINISHSTAGETHREE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessChildCompletion = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_ProcessChildCompletion { static constexpr ::std::uintptr_t rva = 0x1E1199C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessChildCompletion"; using Fn = Fn_ProcessChildCompletion; };
    ::System::Void ProcessChildCompletion(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_PROCESSCHILDCOMPLETION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_PROCESSCHILDCOMPLETION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddExceptionsFromChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddExceptionsFromChildren { static constexpr ::std::uintptr_t rva = 0x1E119560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExceptionsFromChildren"; using Fn = Fn_AddExceptionsFromChildren; };
    ::System::Void AddExceptionsFromChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTIONSFROMCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTIONSFROMCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishThreadAbortedTask = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FinishThreadAbortedTask { static constexpr ::std::uintptr_t rva = 0x1E118380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishThreadAbortedTask"; using Fn = Fn_FinishThreadAbortedTask; };
    ::System::Void FinishThreadAbortedTask(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_FINISHTHREADABORTEDTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_FINISHTHREADABORTEDTASK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E11A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldReplicate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldReplicate { static constexpr ::std::uintptr_t rva = 0x1E11A8B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ShouldReplicate"; using Fn = Fn_ShouldReplicate; };
    ::System::Boolean ShouldReplicate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SHOULDREPLICATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SHOULDREPLICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldReplicate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_CreateReplicaTask = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, const ::MethodInfo*);
    struct Hook_CreateReplicaTask { static constexpr ::std::uintptr_t rva = 0x1E11A8C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CreateReplicaTask"; using Fn = Fn_CreateReplicaTask; };
    ::System::Threading::Tasks::Task* CreateReplicaTask(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::Tasks::Task* a3, ::System::Threading::Tasks::TaskScheduler* a4, ::System::Threading::Tasks::TaskCreationOptions a5, ::System::Threading::Tasks::InternalTaskOptions a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CREATEREPLICATASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::Tasks::TaskCreationOptions, ::System::Threading::Tasks::InternalTaskOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CREATEREPLICATASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_CreateReplicaTask(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::Tasks::Task* a3, ::System::Threading::Tasks::TaskScheduler* a4, ::System::Threading::Tasks::TaskCreationOptions a5, ::System::Threading::Tasks::InternalTaskOptions a6) {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6);
    }
    using Fn_get_SavedStateForNextReplica = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SavedStateForNextReplica { static constexpr ::std::uintptr_t rva = 0x1E11A980u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_SavedStateForNextReplica"; using Fn = Fn_get_SavedStateForNextReplica; };
    ::Il2CppObject* get_SavedStateForNextReplica(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_SAVEDSTATEFORNEXTREPLICA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_SAVEDSTATEFORNEXTREPLICA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SavedStateForNextReplica() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_SavedStateFromPreviousReplica = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SavedStateFromPreviousReplica { static constexpr ::std::uintptr_t rva = 0x1E11A990u; static constexpr int slot = 16; static constexpr ::std::string_view name = "set_SavedStateFromPreviousReplica"; using Fn = Fn_set_SavedStateFromPreviousReplica; };
    ::System::Void set_SavedStateFromPreviousReplica(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SET_SAVEDSTATEFROMPREVIOUSREPLICA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SET_SAVEDSTATEFROMPREVIOUSREPLICA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SavedStateFromPreviousReplica(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_HandedOverChildReplica = ::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandedOverChildReplica { static constexpr ::std::uintptr_t rva = 0x1E11A9A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_HandedOverChildReplica"; using Fn = Fn_get_HandedOverChildReplica; };
    ::System::Threading::Tasks::Task* get_HandedOverChildReplica(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GET_HANDEDOVERCHILDREPLICA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GET_HANDEDOVERCHILDREPLICA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Threading::Tasks::Task* CallVirtual_get_HandedOverChildReplica() {
        return ::unitysdk::invoke_virtual<::System::Threading::Tasks::Task*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_HandedOverChildReplica = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_set_HandedOverChildReplica { static constexpr ::std::uintptr_t rva = 0x1E11A9B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "set_HandedOverChildReplica"; using Fn = Fn_set_HandedOverChildReplica; };
    ::System::Void set_HandedOverChildReplica(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SET_HANDEDOVERCHILDREPLICA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SET_HANDEDOVERCHILDREPLICA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_HandedOverChildReplica(::System::Threading::Tasks::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_ExecuteSelfReplicating = ::System::Void (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_ExecuteSelfReplicating { static constexpr ::std::uintptr_t rva = 0x1E11A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteSelfReplicating"; using Fn = Fn_ExecuteSelfReplicating; };
    static ::System::Void ExecuteSelfReplicating(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_EXECUTESELFREPLICATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_EXECUTESELFREPLICATING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem { static constexpr ::std::uintptr_t rva = 0x1E11A9D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.ExecuteWorkItem"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem; };
    ::System::Void System_Threading_IThreadPoolWorkItem_ExecuteWorkItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_ExecuteWorkItem() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Threading_IThreadPoolWorkItem_MarkAborted = ::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*);
    struct Hook_System_Threading_IThreadPoolWorkItem_MarkAborted { static constexpr ::std::uintptr_t rva = 0x1E11A9E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Threading.IThreadPoolWorkItem.MarkAborted"; using Fn = Fn_System_Threading_IThreadPoolWorkItem_MarkAborted; };
    ::System::Void System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadAbortException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ExecuteEntry = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExecuteEntry { static constexpr ::std::uintptr_t rva = 0x1E1162F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteEntry"; using Fn = Fn_ExecuteEntry; };
    ::System::Boolean ExecuteEntry(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_EXECUTEENTRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_EXECUTEENTRY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecuteWithThreadLocal = ::System::Void (*)(void*, ::System::Threading::Tasks::Task**, const ::MethodInfo*);
    struct Hook_ExecuteWithThreadLocal { static constexpr ::std::uintptr_t rva = 0x1E11AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteWithThreadLocal"; using Fn = Fn_ExecuteWithThreadLocal; };
    ::System::Void ExecuteWithThreadLocal(::System::Threading::Tasks::Task** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_EXECUTEWITHTHREADLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_EXECUTEWITHTHREADLOCAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecutionContextCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExecutionContextCallback { static constexpr ::std::uintptr_t rva = 0x1E11AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutionContextCallback"; using Fn = Fn_ExecutionContextCallback; };
    static ::System::Void ExecutionContextCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_EXECUTIONCONTEXTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_EXECUTIONCONTEXTCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InnerInvoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InnerInvoke { static constexpr ::std::uintptr_t rva = 0x1E11AFB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "InnerInvoke"; using Fn = Fn_InnerInvoke; };
    ::System::Void InnerInvoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_INNERINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_INNERINVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InnerInvoke() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_InnerInvokeWithArg = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_InnerInvokeWithArg { static constexpr ::std::uintptr_t rva = 0x1E11B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerInvokeWithArg"; using Fn = Fn_InnerInvokeWithArg; };
    ::System::Void InnerInvokeWithArg(::System::Threading::Tasks::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_INNERINVOKEWITHARG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_INNERINVOKEWITHARG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_HandleException { static constexpr ::std::uintptr_t rva = 0x1E11A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleException"; using Fn = Fn_HandleException; };
    ::System::Void HandleException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_HANDLEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_HANDLEEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAwaiter = ::System::Runtime::CompilerServices::TaskAwaiter (*)(void*, const ::MethodInfo*);
    struct Hook_GetAwaiter { static constexpr ::std::uintptr_t rva = 0x1E11B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAwaiter"; using Fn = Fn_GetAwaiter; };
    ::System::Runtime::CompilerServices::TaskAwaiter GetAwaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_GETAWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::TaskAwaiter (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_GETAWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConfigureAwait = ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConfigureAwait { static constexpr ::std::uintptr_t rva = 0x1E11B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfigureAwait"; using Fn = Fn_ConfigureAwait; };
    ::System::Runtime::CompilerServices::ConfiguredTaskAwaitable ConfigureAwait(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONFIGUREAWAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::ConfiguredTaskAwaitable (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONFIGUREAWAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetContinuationForAwait = ::System::Void (*)(void*, ::System::Action*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_SetContinuationForAwait { static constexpr ::std::uintptr_t rva = 0x1E11B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContinuationForAwait"; using Fn = Fn_SetContinuationForAwait; };
    ::System::Void SetContinuationForAwait(::System::Action* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Threading::StackCrawlMark* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SETCONTINUATIONFORAWAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SETCONTINUATIONFORAWAIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Yield_ = ::System::Runtime::CompilerServices::YieldAwaitable (*)(const ::MethodInfo*);
    struct Hook_Yield_ { static constexpr ::std::uintptr_t rva = 0x1E11B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Yield"; using Fn = Fn_Yield_; };
    static ::System::Runtime::CompilerServices::YieldAwaitable Yield_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_YIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::YieldAwaitable (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_YIELD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Wait = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Wait { static constexpr ::std::uintptr_t rva = 0x1E11B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait; };
    ::System::Void Wait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_WAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_WAIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Wait_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Wait_2 { static constexpr ::std::uintptr_t rva = 0x1E11B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait_2; };
    ::System::Boolean Wait_2(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_WAIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_WAIT_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WrappedTryRunInline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_WrappedTryRunInline { static constexpr ::std::uintptr_t rva = 0x1E11B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WrappedTryRunInline"; using Fn = Fn_WrappedTryRunInline; };
    ::System::Boolean WrappedTryRunInline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_WRAPPEDTRYRUNINLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_WRAPPEDTRYRUNINLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalWait = ::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_InternalWait { static constexpr ::std::uintptr_t rva = 0x1E11B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWait"; using Fn = Fn_InternalWait; };
    ::System::Boolean InternalWait(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_INTERNALWAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_INTERNALWAIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SpinThenBlockingWait = ::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_SpinThenBlockingWait { static constexpr ::std::uintptr_t rva = 0x1E11BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpinThenBlockingWait"; using Fn = Fn_SpinThenBlockingWait; };
    ::System::Boolean SpinThenBlockingWait(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SPINTHENBLOCKINGWAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SPINTHENBLOCKINGWAIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SpinWait = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SpinWait { static constexpr ::std::uintptr_t rva = 0x1E11BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpinWait"; using Fn = Fn_SpinWait; };
    ::System::Boolean SpinWait(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SPINWAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SPINWAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalCancel = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalCancel { static constexpr ::std::uintptr_t rva = 0x1E1155F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCancel"; using Fn = Fn_InternalCancel; };
    ::System::Boolean InternalCancel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_INTERNALCANCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_INTERNALCANCEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordInternalCancellationRequest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordInternalCancellationRequest { static constexpr ::std::uintptr_t rva = 0x1E11C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordInternalCancellationRequest"; using Fn = Fn_RecordInternalCancellationRequest; };
    ::System::Void RecordInternalCancellationRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordInternalCancellationRequest_2 = ::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_RecordInternalCancellationRequest_2 { static constexpr ::std::uintptr_t rva = 0x1E11C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordInternalCancellationRequest"; using Fn = Fn_RecordInternalCancellationRequest_2; };
    ::System::Void RecordInternalCancellationRequest_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordInternalCancellationRequest_3 = ::System::Void (*)(void*, ::System::Threading::CancellationToken, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RecordInternalCancellationRequest_3 { static constexpr ::std::uintptr_t rva = 0x1E11C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordInternalCancellationRequest"; using Fn = Fn_RecordInternalCancellationRequest_3; };
    ::System::Void RecordInternalCancellationRequest_3(::System::Threading::CancellationToken a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_RECORDINTERNALCANCELLATIONREQUEST_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CancellationCleanupLogic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancellationCleanupLogic { static constexpr ::std::uintptr_t rva = 0x1E11AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancellationCleanupLogic"; using Fn = Fn_CancellationCleanupLogic; };
    ::System::Void CancellationCleanupLogic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CANCELLATIONCLEANUPLOGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CANCELLATIONCLEANUPLOGIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCancellationAcknowledged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCancellationAcknowledged { static constexpr ::std::uintptr_t rva = 0x1E11B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCancellationAcknowledged"; using Fn = Fn_SetCancellationAcknowledged; };
    ::System::Void SetCancellationAcknowledged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_SETCANCELLATIONACKNOWLEDGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_SETCANCELLATIONACKNOWLEDGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishContinuations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FinishContinuations { static constexpr ::std::uintptr_t rva = 0x1E119BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishContinuations"; using Fn = Fn_FinishContinuations; };
    ::System::Void FinishContinuations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_FINISHCONTINUATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_FINISHCONTINUATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogFinishCompletionNotification = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LogFinishCompletionNotification { static constexpr ::std::uintptr_t rva = 0x1E11C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogFinishCompletionNotification"; using Fn = Fn_LogFinishCompletionNotification; };
    ::System::Void LogFinishCompletionNotification(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_LOGFINISHCOMPLETIONNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_LOGFINISHCOMPLETIONNOTIFICATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueWith = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ContinueWith { static constexpr ::std::uintptr_t rva = 0x1E11C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueWith"; using Fn = Fn_ContinueWith; };
    ::System::Threading::Tasks::Task* ContinueWith(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContinueWith_2 = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_ContinueWith_2 { static constexpr ::std::uintptr_t rva = 0x1E11C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueWith"; using Fn = Fn_ContinueWith_2; };
    ::System::Threading::Tasks::Task* ContinueWith_2(::Il2CppObject* a1, ::System::Threading::Tasks::TaskScheduler* a2, ::System::Threading::CancellationToken a3, ::System::Threading::Tasks::TaskContinuationOptions a4, ::System::Threading::StackCrawlMark* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ContinueWith_3 = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook_ContinueWith_3 { static constexpr ::std::uintptr_t rva = 0x1E11CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueWith"; using Fn = Fn_ContinueWith_3; };
    ::System::Threading::Tasks::Task* ContinueWith_3(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::Tasks::TaskScheduler* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ContinueWith_4 = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*);
    struct Hook_ContinueWith_4 { static constexpr ::std::uintptr_t rva = 0x1E11CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueWith"; using Fn = Fn_ContinueWith_4; };
    ::System::Threading::Tasks::Task* ContinueWith_4(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, ::System::Threading::Tasks::TaskContinuationOptions a4, ::System::Threading::Tasks::TaskScheduler* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskScheduler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ContinueWith_5 = ::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_ContinueWith_5 { static constexpr ::std::uintptr_t rva = 0x1E11CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueWith"; using Fn = Fn_ContinueWith_5; };
    ::System::Threading::Tasks::Task* ContinueWith_5(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::Tasks::TaskScheduler* a3, ::System::Threading::CancellationToken a4, ::System::Threading::Tasks::TaskContinuationOptions a5, ::System::Threading::StackCrawlMark* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINUEWITH_OFFSET_5);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreationOptionsFromContinuationOptions = ::System::Void (*)(::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskCreationOptions*, ::System::Threading::Tasks::InternalTaskOptions*, const ::MethodInfo*);
    struct Hook_CreationOptionsFromContinuationOptions { static constexpr ::std::uintptr_t rva = 0x1E11C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreationOptionsFromContinuationOptions"; using Fn = Fn_CreationOptionsFromContinuationOptions; };
    static ::System::Void CreationOptionsFromContinuationOptions(::System::Threading::Tasks::TaskContinuationOptions a1, ::System::Threading::Tasks::TaskCreationOptions* a2, ::System::Threading::Tasks::InternalTaskOptions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CREATIONOPTIONSFROMCONTINUATIONOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::Tasks::TaskContinuationOptions, ::System::Threading::Tasks::TaskCreationOptions*, ::System::Threading::Tasks::InternalTaskOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CREATIONOPTIONSFROMCONTINUATIONOPTIONS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ContinueWithCore = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskContinuationOptions, const ::MethodInfo*);
    struct Hook_ContinueWithCore { static constexpr ::std::uintptr_t rva = 0x1E11C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueWithCore"; using Fn = Fn_ContinueWithCore; };
    ::System::Void ContinueWithCore(::System::Threading::Tasks::Task* a1, ::System::Threading::Tasks::TaskScheduler* a2, ::System::Threading::CancellationToken a3, ::System::Threading::Tasks::TaskContinuationOptions a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_CONTINUEWITHCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Threading::Tasks::TaskScheduler*, ::System::Threading::CancellationToken, ::System::Threading::Tasks::TaskContinuationOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_CONTINUEWITHCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddCompletionAction = ::System::Void (*)(void*, ::System::Threading::Tasks::ITaskCompletionAction*, const ::MethodInfo*);
    struct Hook_AddCompletionAction { static constexpr ::std::uintptr_t rva = 0x1E11CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCompletionAction"; using Fn = Fn_AddCompletionAction; };
    ::System::Void AddCompletionAction(::System::Threading::Tasks::ITaskCompletionAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDCOMPLETIONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::ITaskCompletionAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDCOMPLETIONACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddCompletionAction_2 = ::System::Void (*)(void*, ::System::Threading::Tasks::ITaskCompletionAction*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddCompletionAction_2 { static constexpr ::std::uintptr_t rva = 0x1E11C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCompletionAction"; using Fn = Fn_AddCompletionAction_2; };
    ::System::Void AddCompletionAction_2(::System::Threading::Tasks::ITaskCompletionAction* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDCOMPLETIONACTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::ITaskCompletionAction*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDCOMPLETIONACTION_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddTaskContinuationComplex = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddTaskContinuationComplex { static constexpr ::std::uintptr_t rva = 0x1E11CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTaskContinuationComplex"; using Fn = Fn_AddTaskContinuationComplex; };
    ::System::Boolean AddTaskContinuationComplex(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDTASKCONTINUATIONCOMPLEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDTASKCONTINUATIONCOMPLEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddTaskContinuation = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddTaskContinuation { static constexpr ::std::uintptr_t rva = 0x1E11B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTaskContinuation"; using Fn = Fn_AddTaskContinuation; };
    ::System::Boolean AddTaskContinuation(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDTASKCONTINUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDTASKCONTINUATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveContinuation = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveContinuation { static constexpr ::std::uintptr_t rva = 0x1E116F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveContinuation"; using Fn = Fn_RemoveContinuation; };
    ::System::Void RemoveContinuation(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_REMOVECONTINUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_REMOVECONTINUATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaitAll = ::System::Void (*)(::Il2CppArray<::System::Threading::Tasks::Task*>*, const ::MethodInfo*);
    struct Hook_WaitAll { static constexpr ::std::uintptr_t rva = 0x1E11D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAll"; using Fn = Fn_WaitAll; };
    static ::System::Void WaitAll(::Il2CppArray<::System::Threading::Tasks::Task*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Threading::Tasks::Task*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_WaitAll_2 = ::System::Boolean (*)(::Il2CppArray<::System::Threading::Tasks::Task*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WaitAll_2 { static constexpr ::std::uintptr_t rva = 0x1E11D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAll"; using Fn = Fn_WaitAll_2; };
    static ::System::Boolean WaitAll_2(::Il2CppArray<::System::Threading::Tasks::Task*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Threading::Tasks::Task*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WaitAll_3 = ::System::Boolean (*)(::Il2CppArray<::System::Threading::Tasks::Task*>*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WaitAll_3 { static constexpr ::std::uintptr_t rva = 0x1E11D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAll"; using Fn = Fn_WaitAll_3; };
    static ::System::Boolean WaitAll_3(::Il2CppArray<::System::Threading::Tasks::Task*>* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Threading::Tasks::Task*>*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_WAITALL_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WaitAllBlockingCore = ::System::Boolean (*)(::Il2CppList<::System::Threading::Tasks::Task*>*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WaitAllBlockingCore { static constexpr ::std::uintptr_t rva = 0x1E11EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitAllBlockingCore"; using Fn = Fn_WaitAllBlockingCore; };
    static ::System::Boolean WaitAllBlockingCore(::Il2CppList<::System::Threading::Tasks::Task*>* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_WAITALLBLOCKINGCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::System::Threading::Tasks::Task*>*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_WAITALLBLOCKINGCORE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddExceptionsForCompletedTask = ::System::Void (*)(::Il2CppList<::System::Exception*>**, ::System::Threading::Tasks::Task*, const ::MethodInfo*);
    struct Hook_AddExceptionsForCompletedTask { static constexpr ::std::uintptr_t rva = 0x1E11EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExceptionsForCompletedTask"; using Fn = Fn_AddExceptionsForCompletedTask; };
    static ::System::Void AddExceptionsForCompletedTask(::Il2CppList<::System::Exception*>** a1, ::System::Threading::Tasks::Task* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTIONSFORCOMPLETEDTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::Exception*>**, ::System::Threading::Tasks::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_ADDEXCEPTIONSFORCOMPLETEDTASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromException = ::System::Threading::Tasks::Task* (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_FromException { static constexpr ::std::uintptr_t rva = 0x1E11F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromException"; using Fn = Fn_FromException; };
    static ::System::Threading::Tasks::Task* FromException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_FROMEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_FROMEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromCancellation = ::System::Threading::Tasks::Task* (*)(::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FromCancellation { static constexpr ::std::uintptr_t rva = 0x1E11F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCancellation"; using Fn = Fn_FromCancellation; };
    static ::System::Threading::Tasks::Task* FromCancellation(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_FROMCANCELLATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_FROMCANCELLATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Run = ::System::Threading::Tasks::Task* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x1E11F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    static ::System::Threading::Tasks::Task* Run(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_RUN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_RUN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Delay = ::System::Threading::Tasks::Task* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Delay { static constexpr ::std::uintptr_t rva = 0x1E11F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delay"; using Fn = Fn_Delay; };
    static ::System::Threading::Tasks::Task* Delay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_DELAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_DELAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Delay_2 = ::System::Threading::Tasks::Task* (*)(::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Delay_2 { static constexpr ::std::uintptr_t rva = 0x1E11F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Delay"; using Fn = Fn_Delay_2; };
    static ::System::Threading::Tasks::Task* Delay_2(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_DELAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Tasks::Task* (*)(::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_DELAY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WhenAny = ::Il2CppObject* (*)(::Il2CppArray<::System::Threading::Tasks::Task*>*, const ::MethodInfo*);
    struct Hook_WhenAny { static constexpr ::std::uintptr_t rva = 0x1E11F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WhenAny"; using Fn = Fn_WhenAny; };
    static ::Il2CppObject* WhenAny(::Il2CppArray<::System::Threading::Tasks::Task*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_TASK_WHENANY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::Threading::Tasks::Task*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_TASK_WHENANY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Task) == 0x48, "Task size mismatch");
static_assert(offsetof(Task, m_parent) == 0x10, "Task.m_parent offset mismatch");
static_assert(offsetof(Task, m_continuationObject) == 0x18, "Task.m_continuationObject offset mismatch");
static_assert(offsetof(Task, m_stateObject) == 0x20, "Task.m_stateObject offset mismatch");
static_assert(offsetof(Task, m_taskScheduler) == 0x28, "Task.m_taskScheduler offset mismatch");
static_assert(offsetof(Task, m_contingentProperties) == 0x30, "Task.m_contingentProperties offset mismatch");
static_assert(offsetof(Task, m_action) == 0x38, "Task.m_action offset mismatch");
static_assert(offsetof(Task, m_stateFlags) == 0x40, "Task.m_stateFlags offset mismatch");
static_assert(offsetof(Task, m_taskId) == 0x44, "Task.m_taskId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
