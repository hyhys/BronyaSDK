#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/sp/SpinLock.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_CTOR_OFFSET UNITYSDK_OFFSET(0x212C3B10)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_ENQUEUE_OFFSET UNITYSDK_OFFSET(0x212C3B60)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_CLEAR_OFFSET UNITYSDK_OFFSET(0x212C3DA0)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_RUN_OFFSET UNITYSDK_OFFSET(0x212C3DF0)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_INITIALIZATION_OFFSET UNITYSDK_OFFSET(0x212C41C0)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x212C41D0)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_EARLYUPDATE_OFFSET UNITYSDK_OFFSET(0x212C41E0)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTEARLYUPDATE_OFFSET UNITYSDK_OFFSET(0x212C41F0)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4200)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4210)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4220)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPREUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4230)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_UPDATE_OFFSET UNITYSDK_OFFSET(0x212C4240)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4250)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_PRELATEUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4260)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPRELATEUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4270)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4280)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x212C4290)
#define CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_RUNCORE_OFFSET UNITYSDK_OFFSET(0x212C3E00)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct ContinuationQueue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40244u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waitingList = 0x10u;
    static constexpr ::std::size_t kField_actionList = 0x18u;
    static constexpr ::std::size_t kField_actionListCount = 0x20u;
    static constexpr ::std::size_t kField_dequing = 0x24u;
    static constexpr ::std::size_t kField_gate = 0x28u;
    static constexpr ::std::size_t kField_waitingListCount = 0x2Cu;
    static constexpr ::std::size_t kField_timing = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212C3B10u;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0x212C3B60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x212C3DA0u;
    static constexpr ::std::uintptr_t kRva_Run = 0x212C3DF0u;
    static constexpr ::std::uintptr_t kRva_Initialization = 0x212C41C0u;
    static constexpr ::std::uintptr_t kRva_LastInitialization = 0x212C41D0u;
    static constexpr ::std::uintptr_t kRva_EarlyUpdate = 0x212C41E0u;
    static constexpr ::std::uintptr_t kRva_LastEarlyUpdate = 0x212C41F0u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x212C4200u;
    static constexpr ::std::uintptr_t kRva_LastFixedUpdate = 0x212C4210u;
    static constexpr ::std::uintptr_t kRva_PreUpdate = 0x212C4220u;
    static constexpr ::std::uintptr_t kRva_LastPreUpdate = 0x212C4230u;
    static constexpr ::std::uintptr_t kRva_Update = 0x212C4240u;
    static constexpr ::std::uintptr_t kRva_LastUpdate = 0x212C4250u;
    static constexpr ::std::uintptr_t kRva_PreLateUpdate = 0x212C4260u;
    static constexpr ::std::uintptr_t kRva_LastPreLateUpdate = 0x212C4270u;
    static constexpr ::std::uintptr_t kRva_PostLateUpdate = 0x212C4280u;
    static constexpr ::std::uintptr_t kRva_LastPostLateUpdate = 0x212C4290u;
    static constexpr ::std::uintptr_t kRva_RunCore = 0x212C3E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContinuationQueue_TypeDefinitionIndex = 40244u;
#pragma pack(push, 1)
class ContinuationQueue : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Action*>* waitingList; // 0x10
    ::Il2CppArray<::System::Action*>* actionList; // 0x18
    ::System::Int32 actionListCount; // 0x20
    ::System::Boolean dequing; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Threading::SpinLock gate; // 0x28
    ::System::Int32 waitingListCount; // 0x2C
    ::Cysharp::Threading::Tasks::PlayerLoopTiming timing; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212C3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Enqueue = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0x212C3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    ::System::Void Enqueue(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_ENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_ENQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x212C3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Int32 Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_CLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_CLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x212C3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_RUN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialization = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialization { static constexpr ::std::uintptr_t rva = 0x212C41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialization"; using Fn = Fn_Initialization; };
    ::System::Void Initialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_INITIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_INITIALIZATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastInitialization = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastInitialization { static constexpr ::std::uintptr_t rva = 0x212C41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastInitialization"; using Fn = Fn_LastInitialization; };
    ::System::Void LastInitialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTINITIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTINITIALIZATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EarlyUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EarlyUpdate { static constexpr ::std::uintptr_t rva = 0x212C41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EarlyUpdate"; using Fn = Fn_EarlyUpdate; };
    ::System::Void EarlyUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_EARLYUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_EARLYUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastEarlyUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastEarlyUpdate { static constexpr ::std::uintptr_t rva = 0x212C41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastEarlyUpdate"; using Fn = Fn_LastEarlyUpdate; };
    ::System::Void LastEarlyUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTEARLYUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTEARLYUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x212C4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastFixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastFixedUpdate { static constexpr ::std::uintptr_t rva = 0x212C4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastFixedUpdate"; using Fn = Fn_LastFixedUpdate; };
    ::System::Void LastFixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTFIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTFIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreUpdate { static constexpr ::std::uintptr_t rva = 0x212C4220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreUpdate"; using Fn = Fn_PreUpdate; };
    ::System::Void PreUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_PREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_PREUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastPreUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastPreUpdate { static constexpr ::std::uintptr_t rva = 0x212C4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastPreUpdate"; using Fn = Fn_LastPreUpdate; };
    ::System::Void LastPreUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPREUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x212C4240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastUpdate { static constexpr ::std::uintptr_t rva = 0x212C4250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastUpdate"; using Fn = Fn_LastUpdate; };
    ::System::Void LastUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreLateUpdate { static constexpr ::std::uintptr_t rva = 0x212C4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLateUpdate"; using Fn = Fn_PreLateUpdate; };
    ::System::Void PreLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_PRELATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_PRELATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastPreLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastPreLateUpdate { static constexpr ::std::uintptr_t rva = 0x212C4270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastPreLateUpdate"; using Fn = Fn_LastPreLateUpdate; };
    ::System::Void LastPreLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPRELATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPRELATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostLateUpdate { static constexpr ::std::uintptr_t rva = 0x212C4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostLateUpdate"; using Fn = Fn_PostLateUpdate; };
    ::System::Void PostLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_POSTLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_POSTLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastPostLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastPostLateUpdate { static constexpr ::std::uintptr_t rva = 0x212C4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastPostLateUpdate"; using Fn = Fn_LastPostLateUpdate; };
    ::System::Void LastPostLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPOSTLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_LASTPOSTLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RunCore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RunCore { static constexpr ::std::uintptr_t rva = 0x212C3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunCore"; using Fn = Fn_RunCore; };
    ::System::Void RunCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_RUNCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_CONTINUATIONQUEUE_RUNCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContinuationQueue) == 0x38, "ContinuationQueue size mismatch");
static_assert(offsetof(ContinuationQueue, waitingList) == 0x10, "ContinuationQueue.waitingList offset mismatch");
static_assert(offsetof(ContinuationQueue, actionList) == 0x18, "ContinuationQueue.actionList offset mismatch");
static_assert(offsetof(ContinuationQueue, actionListCount) == 0x20, "ContinuationQueue.actionListCount offset mismatch");
static_assert(offsetof(ContinuationQueue, dequing) == 0x24, "ContinuationQueue.dequing offset mismatch");
static_assert(offsetof(ContinuationQueue, gate) == 0x28, "ContinuationQueue.gate offset mismatch");
static_assert(offsetof(ContinuationQueue, waitingListCount) == 0x2C, "ContinuationQueue.waitingListCount offset mismatch");
static_assert(offsetof(ContinuationQueue, timing) == 0x30, "ContinuationQueue.timing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
