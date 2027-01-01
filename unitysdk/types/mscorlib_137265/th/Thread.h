#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/cr/CriticalFinalizerObject.h"
#include "unitysdk/types/mscorlib_137265/ex/ExecutionContext__Reader.h"

#define SYSTEM_THREADING_THREAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1245C0)
#define SYSTEM_THREADING_THREAD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E123E20)
#define SYSTEM_THREADING_THREAD_START_OFFSET UNITYSDK_OFFSET(0x1E124760)
#define SYSTEM_THREADING_THREAD_START_OFFSET_2 UNITYSDK_OFFSET(0x1E124000)
#define SYSTEM_THREADING_THREAD_START_OFFSET_3 UNITYSDK_OFFSET(0x1E124780)
#define SYSTEM_THREADING_THREAD_GETEXECUTIONCONTEXTREADER_OFFSET UNITYSDK_OFFSET(0x1E1248D0)
#define SYSTEM_THREADING_THREAD_GET_EXECUTIONCONTEXTBELONGSTOCURRENTSCOPE_OFFSET UNITYSDK_OFFSET(0x1E1248E0)
#define SYSTEM_THREADING_THREAD_SET_EXECUTIONCONTEXTBELONGSTOCURRENTSCOPE_OFFSET UNITYSDK_OFFSET(0x1E1248F0)
#define SYSTEM_THREADING_THREAD_GETMUTABLEEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E124900)
#define SYSTEM_THREADING_THREAD_SETEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E124940)
#define SYSTEM_THREADING_THREAD_SETEXECUTIONCONTEXT_OFFSET_2 UNITYSDK_OFFSET(0x1E124950)
#define SYSTEM_THREADING_THREAD_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1E124960)
#define SYSTEM_THREADING_THREAD_SETPRIORITYNATIVE_OFFSET UNITYSDK_OFFSET(0x1E124A20)
#define SYSTEM_THREADING_THREAD_JOININTERNAL_OFFSET UNITYSDK_OFFSET(0x1E124AE0)
#define SYSTEM_THREADING_THREAD_JOIN_OFFSET UNITYSDK_OFFSET(0x1E124AF0)
#define SYSTEM_THREADING_THREAD_JOIN_OFFSET_2 UNITYSDK_OFFSET(0x1E124B00)
#define SYSTEM_THREADING_THREAD_SLEEPINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E124B80)
#define SYSTEM_THREADING_THREAD_SLEEP_OFFSET UNITYSDK_OFFSET(0x1E124B90)
#define SYSTEM_THREADING_THREAD_YIELDINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E124BE0)
#define SYSTEM_THREADING_THREAD_YIELD_OFFSET UNITYSDK_OFFSET(0x1E11C290)
#define SYSTEM_THREADING_THREAD_SETSTARTHELPER_OFFSET UNITYSDK_OFFSET(0x1E124610)
#define SYSTEM_THREADING_THREAD_ALLOCATEDATASLOT_OFFSET UNITYSDK_OFFSET(0x1E124C90)
#define SYSTEM_THREADING_THREAD_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E124D60)
#define SYSTEM_THREADING_THREAD_SETDATA_OFFSET UNITYSDK_OFFSET(0x1E124E80)
#define SYSTEM_THREADING_THREAD_GET_CURRENTUICULTURE_OFFSET UNITYSDK_OFFSET(0x1E124FA0)
#define SYSTEM_THREADING_THREAD_GETCURRENTUICULTURENOAPPX_OFFSET UNITYSDK_OFFSET(0x1E1250C0)
#define SYSTEM_THREADING_THREAD_GET_CURRENTCULTURE_OFFSET UNITYSDK_OFFSET(0x1E1251E0)
#define SYSTEM_THREADING_THREAD_GETCURRENTCULTURENOAPPX_OFFSET UNITYSDK_OFFSET(0x1E125300)
#define SYSTEM_THREADING_THREAD_MEMORYBARRIER_OFFSET UNITYSDK_OFFSET(0x1E125420)
#define SYSTEM_THREADING_THREAD_GET_LOCALDATASTOREMANAGER_OFFSET UNITYSDK_OFFSET(0x1E124D00)
#define SYSTEM_THREADING_THREAD_CONSTRUCTINTERNALTHREAD_OFFSET UNITYSDK_OFFSET(0x1E125430)
#define SYSTEM_THREADING_THREAD_GET_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E125440)
#define SYSTEM_THREADING_THREAD_GET_CURRENTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E125470)
#define SYSTEM_THREADING_THREAD_GETCURRENTTHREAD_OFFSET UNITYSDK_OFFSET(0x1E1254A0)
#define SYSTEM_THREADING_THREAD_GET_CURRENTTHREAD_OFFSET UNITYSDK_OFFSET(0x1E11C460)
#define SYSTEM_THREADING_THREAD_GET_CURRENTTHREADID_OFFSET UNITYSDK_OFFSET(0x1E1254D0)
#define SYSTEM_THREADING_THREAD_GETDOMAINID_OFFSET UNITYSDK_OFFSET(0x1E125550)
#define SYSTEM_THREADING_THREAD_THREAD_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E125590)
#define SYSTEM_THREADING_THREAD_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E1255A0)
#define SYSTEM_THREADING_THREAD_GET_ISTHREADPOOLTHREAD_OFFSET UNITYSDK_OFFSET(0x1E1236D0)
#define SYSTEM_THREADING_THREAD_GET_ISTHREADPOOLTHREADINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E1255B0)
#define SYSTEM_THREADING_THREAD_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0x1E1255F0)
#define SYSTEM_THREADING_THREAD_SET_ISBACKGROUND_OFFSET UNITYSDK_OFFSET(0x1E123EA0)
#define SYSTEM_THREADING_THREAD_SETNAME_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E125850)
#define SYSTEM_THREADING_THREAD_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1E125860)
#define SYSTEM_THREADING_THREAD_GET_THREADSTATE_OFFSET UNITYSDK_OFFSET(0x1E11C4D0)
#define SYSTEM_THREADING_THREAD_ABORT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E125890)
#define SYSTEM_THREADING_THREAD_ABORT_OFFSET UNITYSDK_OFFSET(0x1E1258A0)
#define SYSTEM_THREADING_THREAD_SPINWAIT_NOP_OFFSET UNITYSDK_OFFSET(0x1E1258E0)
#define SYSTEM_THREADING_THREAD_SPINWAIT_OFFSET UNITYSDK_OFFSET(0x1E11C2B0)
#define SYSTEM_THREADING_THREAD_STARTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E124870)
#define SYSTEM_THREADING_THREAD_SETSTATE_OFFSET UNITYSDK_OFFSET(0x1E125780)
#define SYSTEM_THREADING_THREAD_CLRSTATE_OFFSET UNITYSDK_OFFSET(0x1E1257E0)
#define SYSTEM_THREADING_THREAD_GETSTATE_OFFSET UNITYSDK_OFFSET(0x1E125670)
#define SYSTEM_THREADING_THREAD_VOLATILEREAD_OFFSET UNITYSDK_OFFSET(0x1E1258F0)
#define SYSTEM_THREADING_THREAD_SYSTEMMAXSTACKSTIZE_OFFSET UNITYSDK_OFFSET(0x1E125900)
#define SYSTEM_THREADING_THREAD_GETPROCESSDEFAULTSTACKSIZE_OFFSET UNITYSDK_OFFSET(0x1E124C00)
#define SYSTEM_THREADING_THREAD_SETSTART_OFFSET UNITYSDK_OFFSET(0x1E124C50)
#define SYSTEM_THREADING_THREAD_GET_MANAGEDTHREADID_OFFSET UNITYSDK_OFFSET(0x1E125910)
#define SYSTEM_THREADING_THREAD_BEGINCRITICALREGION_OFFSET UNITYSDK_OFFSET(0x1E125950)
#define SYSTEM_THREADING_THREAD_ENDCRITICALREGION_OFFSET UNITYSDK_OFFSET(0x1E1259F0)
#define SYSTEM_THREADING_THREAD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E125A90)
#define SYSTEM_THREADING_THREAD_VALIDATETHREADSTATE_OFFSET UNITYSDK_OFFSET(0x1E1256D0)

namespace System::Threading {
namespace offsets {
struct Thread_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 850u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_internal_thread = 0x10u;
    static constexpr ::std::size_t kField_m_ThreadStartArg = 0x18u;
    static constexpr ::std::size_t kField_pending_exception = 0x20u;
    static constexpr ::std::size_t kField_principal = 0x28u;
    static constexpr ::std::size_t kField_principal_version = 0x30u;
    static constexpr ::std::size_t kField_m_Delegate = 0x38u;
    static constexpr ::std::size_t kField_m_ExecutionContext = 0x40u;
    static constexpr ::std::size_t kField_m_ExecutionContextBelongsToOuterScope = 0x48u;
    static constexpr ::std::uint32_t kStatic_s_LocalDataStoreMgr = 0x2A6F0u;
    static constexpr ::std::uint32_t kStatic_s_asyncLocalCurrentCulture = 0x2A6F8u;
    static constexpr ::std::uint32_t kStatic_s_asyncLocalCurrentUICulture = 0x2A700u;
    static constexpr ::std::uint32_t kStatic_m_CurrentUICulture = 0x0u;
    static constexpr ::std::uint32_t kStatic_s_LocalDataStore = 0x8u;
    static constexpr ::std::uint32_t kStatic_current_thread = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_CurrentCulture = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1245C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E123E20u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E124760u;
    static constexpr ::std::uintptr_t kRva_Start_2 = 0x1E124000u;
    static constexpr ::std::uintptr_t kRva_Start_3 = 0x1E124780u;
    static constexpr ::std::uintptr_t kRva_GetExecutionContextReader = 0x1E1248D0u;
    static constexpr ::std::uintptr_t kRva_get_ExecutionContextBelongsToCurrentScope = 0x1E1248E0u;
    static constexpr ::std::uintptr_t kRva_set_ExecutionContextBelongsToCurrentScope = 0x1E1248F0u;
    static constexpr ::std::uintptr_t kRva_GetMutableExecutionContext = 0x1E124900u;
    static constexpr ::std::uintptr_t kRva_SetExecutionContext = 0x1E124940u;
    static constexpr ::std::uintptr_t kRva_SetExecutionContext_2 = 0x1E124950u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x1E124960u;
    static constexpr ::std::uintptr_t kRva_SetPriorityNative = 0x1E124A20u;
    static constexpr ::std::uintptr_t kRva_JoinInternal = 0x1E124AE0u;
    static constexpr ::std::uintptr_t kRva_Join = 0x1E124AF0u;
    static constexpr ::std::uintptr_t kRva_Join_2 = 0x1E124B00u;
    static constexpr ::std::uintptr_t kRva_SleepInternal = 0x1E124B80u;
    static constexpr ::std::uintptr_t kRva_Sleep_ = 0x1E124B90u;
    static constexpr ::std::uintptr_t kRva_YieldInternal = 0x1E124BE0u;
    static constexpr ::std::uintptr_t kRva_Yield_ = 0x1E11C290u;
    static constexpr ::std::uintptr_t kRva_SetStartHelper = 0x1E124610u;
    static constexpr ::std::uintptr_t kRva_AllocateDataSlot = 0x1E124C90u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1E124D60u;
    static constexpr ::std::uintptr_t kRva_SetData = 0x1E124E80u;
    static constexpr ::std::uintptr_t kRva_get_CurrentUICulture = 0x1E124FA0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentUICultureNoAppX = 0x1E1250C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCulture = 0x1E1251E0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentCultureNoAppX = 0x1E125300u;
    static constexpr ::std::uintptr_t kRva_MemoryBarrier_ = 0x1E125420u;
    static constexpr ::std::uintptr_t kRva_get_LocalDataStoreManager = 0x1E124D00u;
    static constexpr ::std::uintptr_t kRva_ConstructInternalThread = 0x1E125430u;
    static constexpr ::std::uintptr_t kRva_get_Internal = 0x1E125440u;
    static constexpr ::std::uintptr_t kRva_get_CurrentContext = 0x1E125470u;
    static constexpr ::std::uintptr_t kRva_GetCurrentThread_ = 0x1E1254A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentThread = 0x1E11C460u;
    static constexpr ::std::uintptr_t kRva_get_CurrentThreadId = 0x1E1254D0u;
    static constexpr ::std::uintptr_t kRva_GetDomainID = 0x1E125550u;
    static constexpr ::std::uintptr_t kRva_Thread_internal = 0x1E125590u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E1255A0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_IsThreadPoolThread = 0x1E1236D0u;
    static constexpr ::std::uintptr_t kRva_get_IsThreadPoolThreadInternal = 0x1E1255B0u;
    static constexpr ::std::uintptr_t kRva_get_IsAlive = 0x1E1255F0u;
    static constexpr ::std::uintptr_t kRva_set_IsBackground = 0x1E123EA0u;
    static constexpr ::std::uintptr_t kRva_SetName_internal = 0x1E125850u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1E125860u;
    static constexpr ::std::uintptr_t kRva_get_ThreadState = 0x1E11C4D0u;
    static constexpr ::std::uintptr_t kRva_Abort_internal = 0x1E125890u;
    static constexpr ::std::uintptr_t kRva_Abort = 0x1E1258A0u;
    static constexpr ::std::uintptr_t kRva_SpinWait_nop = 0x1E1258E0u;
    static constexpr ::std::uintptr_t kRva_SpinWait = 0x1E11C2B0u;
    static constexpr ::std::uintptr_t kRva_StartInternal = 0x1E124870u;
    static constexpr ::std::uintptr_t kRva_SetState = 0x1E125780u;
    static constexpr ::std::uintptr_t kRva_ClrState = 0x1E1257E0u;
    static constexpr ::std::uintptr_t kRva_GetState = 0x1E125670u;
    static constexpr ::std::uintptr_t kRva_VolatileRead = 0x1E1258F0u;
    static constexpr ::std::uintptr_t kRva_SystemMaxStackStize = 0x1E125900u;
    static constexpr ::std::uintptr_t kRva_GetProcessDefaultStackSize = 0x1E124C00u;
    static constexpr ::std::uintptr_t kRva_SetStart = 0x1E124C50u;
    static constexpr ::std::uintptr_t kRva_get_ManagedThreadId = 0x1E125910u;
    static constexpr ::std::uintptr_t kRva_BeginCriticalRegion = 0x1E125950u;
    static constexpr ::std::uintptr_t kRva_EndCriticalRegion = 0x1E1259F0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E125A90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ValidateThreadState = 0x1E1256D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Thread_TypeDefinitionIndex = 850u;
#pragma pack(push, 1)
class Thread : public ::System::Runtime::ConstrainedExecution::CriticalFinalizerObject {
public:
    ::System::Threading::InternalThread* internal_thread; // 0x10
    ::Il2CppObject* m_ThreadStartArg; // 0x18
    ::Il2CppObject* pending_exception; // 0x20
    ::System::Security::Principal::IPrincipal* principal; // 0x28
    ::System::Int32 principal_version; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::MulticastDelegate* m_Delegate; // 0x38
    ::System::Threading::ExecutionContext* m_ExecutionContext; // 0x40
    ::System::Boolean m_ExecutionContextBelongsToOuterScope; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::LocalDataStoreMgr** StaticGet_s_LocalDataStoreMgr() noexcept {
        return reinterpret_cast<::System::LocalDataStoreMgr**>(::Il2CppClass::GetStaticFieldFromIndex(Thread_TypeDefinitionIndex, 0x2A6F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_asyncLocalCurrentCulture() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Thread_TypeDefinitionIndex, 0x2A6F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_asyncLocalCurrentUICulture() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Thread_TypeDefinitionIndex, 0x2A700u));
    }
    [[nodiscard]] static ::System::Globalization::CultureInfo** StaticGet_m_CurrentUICulture() noexcept {
        return reinterpret_cast<::System::Globalization::CultureInfo**>(::Il2CppClass::GetStaticFieldFromIndex(Thread_TypeDefinitionIndex, 0x0u));
    }
    [[nodiscard]] static ::System::LocalDataStoreHolder** StaticGet_s_LocalDataStore() noexcept {
        return reinterpret_cast<::System::LocalDataStoreHolder**>(::Il2CppClass::GetStaticFieldFromIndex(Thread_TypeDefinitionIndex, 0x8u));
    }
    [[nodiscard]] static ::System::Threading::Thread** StaticGet_current_thread() noexcept {
        return reinterpret_cast<::System::Threading::Thread**>(::Il2CppClass::GetStaticFieldFromIndex(Thread_TypeDefinitionIndex, 0x10u));
    }
    [[nodiscard]] static ::System::Globalization::CultureInfo** StaticGet_m_CurrentCulture() noexcept {
        return reinterpret_cast<::System::Globalization::CultureInfo**>(::Il2CppClass::GetStaticFieldFromIndex(Thread_TypeDefinitionIndex, 0x18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::ThreadStart*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1245C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::ThreadStart* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadStart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Threading::ParameterizedThreadStart*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E123E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Threading::ParameterizedThreadStart* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ParameterizedThreadStart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E124760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Start_2 { static constexpr ::std::uintptr_t rva = 0x1E124000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start_2; };
    ::System::Void Start_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_START_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_START_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start_3 = ::System::Void (*)(void*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_Start_3 { static constexpr ::std::uintptr_t rva = 0x1E124780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start_3; };
    ::System::Void Start_3(::System::Threading::StackCrawlMark* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_START_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_START_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetExecutionContextReader = ::System::Threading::ExecutionContext__Reader (*)(void*, const ::MethodInfo*);
    struct Hook_GetExecutionContextReader { static constexpr ::std::uintptr_t rva = 0x1E1248D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExecutionContextReader"; using Fn = Fn_GetExecutionContextReader; };
    ::System::Threading::ExecutionContext__Reader GetExecutionContextReader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETEXECUTIONCONTEXTREADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext__Reader (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETEXECUTIONCONTEXTREADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExecutionContextBelongsToCurrentScope = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecutionContextBelongsToCurrentScope { static constexpr ::std::uintptr_t rva = 0x1E1248E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecutionContextBelongsToCurrentScope"; using Fn = Fn_get_ExecutionContextBelongsToCurrentScope; };
    ::System::Boolean get_ExecutionContextBelongsToCurrentScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_EXECUTIONCONTEXTBELONGSTOCURRENTSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_EXECUTIONCONTEXTBELONGSTOCURRENTSCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExecutionContextBelongsToCurrentScope = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ExecutionContextBelongsToCurrentScope { static constexpr ::std::uintptr_t rva = 0x1E1248F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExecutionContextBelongsToCurrentScope"; using Fn = Fn_set_ExecutionContextBelongsToCurrentScope; };
    ::System::Void set_ExecutionContextBelongsToCurrentScope(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SET_EXECUTIONCONTEXTBELONGSTOCURRENTSCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SET_EXECUTIONCONTEXTBELONGSTOCURRENTSCOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMutableExecutionContext = ::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMutableExecutionContext { static constexpr ::std::uintptr_t rva = 0x1E124900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMutableExecutionContext"; using Fn = Fn_GetMutableExecutionContext; };
    ::System::Threading::ExecutionContext* GetMutableExecutionContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETMUTABLEEXECUTIONCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ExecutionContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETMUTABLEEXECUTIONCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetExecutionContext = ::System::Void (*)(void*, ::System::Threading::ExecutionContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetExecutionContext { static constexpr ::std::uintptr_t rva = 0x1E124940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExecutionContext"; using Fn = Fn_SetExecutionContext; };
    ::System::Void SetExecutionContext(::System::Threading::ExecutionContext* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SETEXECUTIONCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ExecutionContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SETEXECUTIONCONTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetExecutionContext_2 = ::System::Void (*)(void*, ::System::Threading::ExecutionContext__Reader, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetExecutionContext_2 { static constexpr ::std::uintptr_t rva = 0x1E124950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExecutionContext"; using Fn = Fn_SetExecutionContext_2; };
    ::System::Void SetExecutionContext_2(::System::Threading::ExecutionContext__Reader a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SETEXECUTIONCONTEXT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ExecutionContext__Reader, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SETEXECUTIONCONTEXT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Threading::ThreadPriority, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x1E124960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Threading::ThreadPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ThreadPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPriorityNative = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPriorityNative { static constexpr ::std::uintptr_t rva = 0x1E124A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPriorityNative"; using Fn = Fn_SetPriorityNative; };
    ::System::Void SetPriorityNative(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SETPRIORITYNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SETPRIORITYNATIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JoinInternal = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JoinInternal { static constexpr ::std::uintptr_t rva = 0x1E124AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinInternal"; using Fn = Fn_JoinInternal; };
    ::System::Boolean JoinInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_JOININTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_JOININTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Join = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Join { static constexpr ::std::uintptr_t rva = 0x1E124AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Join"; using Fn = Fn_Join; };
    ::System::Void Join(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_JOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_JOIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Join_2 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Join_2 { static constexpr ::std::uintptr_t rva = 0x1E124B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Join"; using Fn = Fn_Join_2; };
    ::System::Boolean Join_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_JOIN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_JOIN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SleepInternal = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SleepInternal { static constexpr ::std::uintptr_t rva = 0x1E124B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SleepInternal"; using Fn = Fn_SleepInternal; };
    static ::System::Void SleepInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SLEEPINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SLEEPINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sleep_ = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Sleep_ { static constexpr ::std::uintptr_t rva = 0x1E124B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sleep"; using Fn = Fn_Sleep_; };
    static ::System::Void Sleep_(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SLEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SLEEP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_YieldInternal = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_YieldInternal { static constexpr ::std::uintptr_t rva = 0x1E124BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YieldInternal"; using Fn = Fn_YieldInternal; };
    static ::System::Boolean YieldInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_YIELDINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_YIELDINTERNAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Yield_ = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Yield_ { static constexpr ::std::uintptr_t rva = 0x1E11C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Yield"; using Fn = Fn_Yield_; };
    static ::System::Boolean Yield_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_YIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_YIELD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetStartHelper = ::System::Void (*)(void*, ::System::Delegate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStartHelper { static constexpr ::std::uintptr_t rva = 0x1E124610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStartHelper"; using Fn = Fn_SetStartHelper; };
    ::System::Void SetStartHelper(::System::Delegate* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SETSTARTHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Delegate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SETSTARTHELPER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AllocateDataSlot = ::System::LocalDataStoreSlot* (*)(const ::MethodInfo*);
    struct Hook_AllocateDataSlot { static constexpr ::std::uintptr_t rva = 0x1E124C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocateDataSlot"; using Fn = Fn_AllocateDataSlot; };
    static ::System::LocalDataStoreSlot* AllocateDataSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_ALLOCATEDATASLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreSlot* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_ALLOCATEDATASLOT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::Il2CppObject* (*)(::System::LocalDataStoreSlot*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1E124D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::Il2CppObject* GetData(::System::LocalDataStoreSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::LocalDataStoreSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetData = ::System::Void (*)(::System::LocalDataStoreSlot*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetData { static constexpr ::std::uintptr_t rva = 0x1E124E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetData"; using Fn = Fn_SetData; };
    static ::System::Void SetData(::System::LocalDataStoreSlot* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::LocalDataStoreSlot*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SETDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentUICulture = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentUICulture { static constexpr ::std::uintptr_t rva = 0x1E124FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentUICulture"; using Fn = Fn_get_CurrentUICulture; };
    ::System::Globalization::CultureInfo* get_CurrentUICulture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_CURRENTUICULTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_CURRENTUICULTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentUICultureNoAppX = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentUICultureNoAppX { static constexpr ::std::uintptr_t rva = 0x1E1250C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentUICultureNoAppX"; using Fn = Fn_GetCurrentUICultureNoAppX; };
    ::System::Globalization::CultureInfo* GetCurrentUICultureNoAppX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETCURRENTUICULTURENOAPPX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETCURRENTUICULTURENOAPPX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentCulture = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCulture { static constexpr ::std::uintptr_t rva = 0x1E1251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCulture"; using Fn = Fn_get_CurrentCulture; };
    ::System::Globalization::CultureInfo* get_CurrentCulture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_CURRENTCULTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_CURRENTCULTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentCultureNoAppX = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentCultureNoAppX { static constexpr ::std::uintptr_t rva = 0x1E125300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentCultureNoAppX"; using Fn = Fn_GetCurrentCultureNoAppX; };
    ::System::Globalization::CultureInfo* GetCurrentCultureNoAppX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETCURRENTCULTURENOAPPX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETCURRENTCULTURENOAPPX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MemoryBarrier_ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MemoryBarrier_ { static constexpr ::std::uintptr_t rva = 0x1E125420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemoryBarrier"; using Fn = Fn_MemoryBarrier_; };
    static ::System::Void MemoryBarrier_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_MEMORYBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_MEMORYBARRIER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_LocalDataStoreManager = ::System::LocalDataStoreMgr* (*)(const ::MethodInfo*);
    struct Hook_get_LocalDataStoreManager { static constexpr ::std::uintptr_t rva = 0x1E124D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalDataStoreManager"; using Fn = Fn_get_LocalDataStoreManager; };
    static ::System::LocalDataStoreMgr* get_LocalDataStoreManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_LOCALDATASTOREMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::LocalDataStoreMgr* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_LOCALDATASTOREMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ConstructInternalThread = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConstructInternalThread { static constexpr ::std::uintptr_t rva = 0x1E125430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConstructInternalThread"; using Fn = Fn_ConstructInternalThread; };
    ::System::Void ConstructInternalThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_CONSTRUCTINTERNALTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_CONSTRUCTINTERNALTHREAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Internal = ::System::Threading::InternalThread* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Internal { static constexpr ::std::uintptr_t rva = 0x1E125440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Internal"; using Fn = Fn_get_Internal; };
    ::System::Threading::InternalThread* get_Internal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_INTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::InternalThread* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_INTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentContext = ::System::Runtime::Remoting::Contexts::Context* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentContext { static constexpr ::std::uintptr_t rva = 0x1E125470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentContext"; using Fn = Fn_get_CurrentContext; };
    static ::System::Runtime::Remoting::Contexts::Context* get_CurrentContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_CURRENTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_CURRENTCONTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentThread_ = ::System::Threading::Thread* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentThread_ { static constexpr ::std::uintptr_t rva = 0x1E1254A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentThread"; using Fn = Fn_GetCurrentThread_; };
    static ::System::Threading::Thread* GetCurrentThread_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETCURRENTTHREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Thread* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETCURRENTTHREAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentThread = ::System::Threading::Thread* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentThread { static constexpr ::std::uintptr_t rva = 0x1E11C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentThread"; using Fn = Fn_get_CurrentThread; };
    static ::System::Threading::Thread* get_CurrentThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_CURRENTTHREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::Thread* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_CURRENTTHREAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CurrentThreadId = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_CurrentThreadId { static constexpr ::std::uintptr_t rva = 0x1E1254D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentThreadId"; using Fn = Fn_get_CurrentThreadId; };
    static ::System::Int32 get_CurrentThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_CURRENTTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_CURRENTTHREADID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDomainID = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetDomainID { static constexpr ::std::uintptr_t rva = 0x1E125550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDomainID"; using Fn = Fn_GetDomainID; };
    static ::System::Int32 GetDomainID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETDOMAINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETDOMAINID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Thread_internal = ::System::IntPtr (*)(void*, ::System::MulticastDelegate*, const ::MethodInfo*);
    struct Hook_Thread_internal { static constexpr ::std::uintptr_t rva = 0x1E125590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Thread_internal"; using Fn = Fn_Thread_internal; };
    ::System::IntPtr Thread_internal(::System::MulticastDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_THREAD_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::MulticastDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_THREAD_INTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E1255A0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_IsThreadPoolThread = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsThreadPoolThread { static constexpr ::std::uintptr_t rva = 0x1E1236D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsThreadPoolThread"; using Fn = Fn_get_IsThreadPoolThread; };
    ::System::Boolean get_IsThreadPoolThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_ISTHREADPOOLTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_ISTHREADPOOLTHREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsThreadPoolThreadInternal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsThreadPoolThreadInternal { static constexpr ::std::uintptr_t rva = 0x1E1255B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsThreadPoolThreadInternal"; using Fn = Fn_get_IsThreadPoolThreadInternal; };
    ::System::Boolean get_IsThreadPoolThreadInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_ISTHREADPOOLTHREADINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_ISTHREADPOOLTHREADINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlive { static constexpr ::std::uintptr_t rva = 0x1E1255F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlive"; using Fn = Fn_get_IsAlive; };
    ::System::Boolean get_IsAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_ISALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBackground = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBackground { static constexpr ::std::uintptr_t rva = 0x1E123EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBackground"; using Fn = Fn_set_IsBackground; };
    ::System::Void set_IsBackground(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SET_ISBACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SET_ISBACKGROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetName_internal = ::System::Void (*)(::System::Threading::InternalThread*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetName_internal { static constexpr ::std::uintptr_t rva = 0x1E125850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetName_internal"; using Fn = Fn_SetName_internal; };
    static ::System::Void SetName_internal(::System::Threading::InternalThread* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SETNAME_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::InternalThread*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SETNAME_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1E125860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThreadState = ::System::Threading::ThreadState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreadState { static constexpr ::std::uintptr_t rva = 0x1E11C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThreadState"; using Fn = Fn_get_ThreadState; };
    ::System::Threading::ThreadState get_ThreadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_THREADSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ThreadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_THREADSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Abort_internal = ::System::Void (*)(::System::Threading::InternalThread*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Abort_internal { static constexpr ::std::uintptr_t rva = 0x1E125890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abort_internal"; using Fn = Fn_Abort_internal; };
    static ::System::Void Abort_internal(::System::Threading::InternalThread* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_ABORT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::InternalThread*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_ABORT_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Abort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Abort { static constexpr ::std::uintptr_t rva = 0x1E1258A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abort"; using Fn = Fn_Abort; };
    ::System::Void Abort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_ABORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_ABORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SpinWait_nop = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SpinWait_nop { static constexpr ::std::uintptr_t rva = 0x1E1258E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpinWait_nop"; using Fn = Fn_SpinWait_nop; };
    static ::System::Void SpinWait_nop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SPINWAIT_NOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SPINWAIT_NOP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SpinWait = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SpinWait { static constexpr ::std::uintptr_t rva = 0x1E11C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SpinWait"; using Fn = Fn_SpinWait; };
    static ::System::Void SpinWait(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SPINWAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SPINWAIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartInternal = ::System::Void (*)(void*, ::System::Security::Principal::IPrincipal*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_StartInternal { static constexpr ::std::uintptr_t rva = 0x1E124870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartInternal"; using Fn = Fn_StartInternal; };
    ::System::Void StartInternal(::System::Security::Principal::IPrincipal* a1, ::System::Threading::StackCrawlMark* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_STARTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Principal::IPrincipal*, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_STARTINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(::System::Threading::InternalThread*, ::System::Threading::ThreadState, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0x1E125780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    static ::System::Void SetState(::System::Threading::InternalThread* a1, ::System::Threading::ThreadState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::InternalThread*, ::System::Threading::ThreadState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SETSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClrState = ::System::Void (*)(::System::Threading::InternalThread*, ::System::Threading::ThreadState, const ::MethodInfo*);
    struct Hook_ClrState { static constexpr ::std::uintptr_t rva = 0x1E1257E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClrState"; using Fn = Fn_ClrState; };
    static ::System::Void ClrState(::System::Threading::InternalThread* a1, ::System::Threading::ThreadState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_CLRSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::InternalThread*, ::System::Threading::ThreadState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_CLRSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetState = ::System::Threading::ThreadState (*)(::System::Threading::InternalThread*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x1E125670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    static ::System::Threading::ThreadState GetState(::System::Threading::InternalThread* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ThreadState (*)(::System::Threading::InternalThread*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VolatileRead = ::Il2CppObject* (*)(::Il2CppObject**, const ::MethodInfo*);
    struct Hook_VolatileRead { static constexpr ::std::uintptr_t rva = 0x1E1258F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VolatileRead"; using Fn = Fn_VolatileRead; };
    static ::Il2CppObject* VolatileRead(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_VOLATILEREAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_VOLATILEREAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SystemMaxStackStize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_SystemMaxStackStize { static constexpr ::std::uintptr_t rva = 0x1E125900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SystemMaxStackStize"; using Fn = Fn_SystemMaxStackStize; };
    static ::System::Int32 SystemMaxStackStize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SYSTEMMAXSTACKSTIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SYSTEMMAXSTACKSTIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetProcessDefaultStackSize = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetProcessDefaultStackSize { static constexpr ::std::uintptr_t rva = 0x1E124C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProcessDefaultStackSize"; using Fn = Fn_GetProcessDefaultStackSize; };
    static ::System::Int32 GetProcessDefaultStackSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETPROCESSDEFAULTSTACKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETPROCESSDEFAULTSTACKSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetStart = ::System::Void (*)(void*, ::System::MulticastDelegate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStart { static constexpr ::std::uintptr_t rva = 0x1E124C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStart"; using Fn = Fn_SetStart; };
    ::System::Void SetStart(::System::MulticastDelegate* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_SETSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::MulticastDelegate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_SETSTART_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ManagedThreadId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManagedThreadId { static constexpr ::std::uintptr_t rva = 0x1E125910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManagedThreadId"; using Fn = Fn_get_ManagedThreadId; };
    ::System::Int32 get_ManagedThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GET_MANAGEDTHREADID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GET_MANAGEDTHREADID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginCriticalRegion = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BeginCriticalRegion { static constexpr ::std::uintptr_t rva = 0x1E125950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginCriticalRegion"; using Fn = Fn_BeginCriticalRegion; };
    static ::System::Void BeginCriticalRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_BEGINCRITICALREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_BEGINCRITICALREGION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EndCriticalRegion = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndCriticalRegion { static constexpr ::std::uintptr_t rva = 0x1E1259F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndCriticalRegion"; using Fn = Fn_EndCriticalRegion; };
    static ::System::Void EndCriticalRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_ENDCRITICALREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_ENDCRITICALREGION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E125A90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ValidateThreadState = ::System::Threading::ThreadState (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateThreadState { static constexpr ::std::uintptr_t rva = 0x1E1256D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateThreadState"; using Fn = Fn_ValidateThreadState; };
    ::System::Threading::ThreadState ValidateThreadState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREAD_VALIDATETHREADSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ThreadState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREAD_VALIDATETHREADSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Thread) == 0x50, "Thread size mismatch");
static_assert(offsetof(Thread, internal_thread) == 0x10, "Thread.internal_thread offset mismatch");
static_assert(offsetof(Thread, m_ThreadStartArg) == 0x18, "Thread.m_ThreadStartArg offset mismatch");
static_assert(offsetof(Thread, pending_exception) == 0x20, "Thread.pending_exception offset mismatch");
static_assert(offsetof(Thread, principal) == 0x28, "Thread.principal offset mismatch");
static_assert(offsetof(Thread, principal_version) == 0x30, "Thread.principal_version offset mismatch");
static_assert(offsetof(Thread, m_Delegate) == 0x38, "Thread.m_Delegate offset mismatch");
static_assert(offsetof(Thread, m_ExecutionContext) == 0x40, "Thread.m_ExecutionContext offset mismatch");
static_assert(offsetof(Thread, m_ExecutionContextBelongsToOuterScope) == 0x48, "Thread.m_ExecutionContextBelongsToOuterScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
