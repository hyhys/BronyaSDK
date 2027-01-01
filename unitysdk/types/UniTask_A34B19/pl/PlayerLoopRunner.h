#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_CTOR_OFFSET UNITYSDK_OFFSET(0x212C7990)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_ADDACTION_OFFSET UNITYSDK_OFFSET(0x212C7B40)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_CLEAR_OFFSET UNITYSDK_OFFSET(0x212C7ED0)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_RUN_OFFSET UNITYSDK_OFFSET(0x212C7FE0)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_INITIALIZATION_OFFSET UNITYSDK_OFFSET(0x212C8950)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTINITIALIZATION_OFFSET UNITYSDK_OFFSET(0x212C8960)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_EARLYUPDATE_OFFSET UNITYSDK_OFFSET(0x212C8970)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTEARLYUPDATE_OFFSET UNITYSDK_OFFSET(0x212C8980)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x212C8990)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x212C89A0)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_PREUPDATE_OFFSET UNITYSDK_OFFSET(0x212C89B0)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPREUPDATE_OFFSET UNITYSDK_OFFSET(0x212C89C0)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_UPDATE_OFFSET UNITYSDK_OFFSET(0x212C89D0)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTUPDATE_OFFSET UNITYSDK_OFFSET(0x212C89E0)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_PRELATEUPDATE_OFFSET UNITYSDK_OFFSET(0x212C89F0)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPRELATEUPDATE_OFFSET UNITYSDK_OFFSET(0x212C8A00)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_POSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x212C8A10)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x212C8A20)
#define CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_RUNCORE_OFFSET UNITYSDK_OFFSET(0x212C7FF0)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct PlayerLoopRunner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40249u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loopItems = 0x10u;
    static constexpr ::std::size_t kField_runningAndQueueLock = 0x18u;
    static constexpr ::std::size_t kField_arrayLock = 0x20u;
    static constexpr ::std::size_t kField_waitQueue = 0x28u;
    static constexpr ::std::size_t kField_unhandledExceptionCallback = 0x30u;
    static constexpr ::std::size_t kField_timing = 0x38u;
    static constexpr ::std::size_t kField_tail = 0x3Cu;
    static constexpr ::std::size_t kField_running = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212C7990u;
    static constexpr ::std::uintptr_t kRva_AddAction = 0x212C7B40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x212C7ED0u;
    static constexpr ::std::uintptr_t kRva_Run = 0x212C7FE0u;
    static constexpr ::std::uintptr_t kRva_Initialization = 0x212C8950u;
    static constexpr ::std::uintptr_t kRva_LastInitialization = 0x212C8960u;
    static constexpr ::std::uintptr_t kRva_EarlyUpdate = 0x212C8970u;
    static constexpr ::std::uintptr_t kRva_LastEarlyUpdate = 0x212C8980u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x212C8990u;
    static constexpr ::std::uintptr_t kRva_LastFixedUpdate = 0x212C89A0u;
    static constexpr ::std::uintptr_t kRva_PreUpdate = 0x212C89B0u;
    static constexpr ::std::uintptr_t kRva_LastPreUpdate = 0x212C89C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x212C89D0u;
    static constexpr ::std::uintptr_t kRva_LastUpdate = 0x212C89E0u;
    static constexpr ::std::uintptr_t kRva_PreLateUpdate = 0x212C89F0u;
    static constexpr ::std::uintptr_t kRva_LastPreLateUpdate = 0x212C8A00u;
    static constexpr ::std::uintptr_t kRva_PostLateUpdate = 0x212C8A10u;
    static constexpr ::std::uintptr_t kRva_LastPostLateUpdate = 0x212C8A20u;
    static constexpr ::std::uintptr_t kRva_RunCore = 0x212C7FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoopRunner_TypeDefinitionIndex = 40249u;
#pragma pack(push, 1)
class PlayerLoopRunner : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::Internal::PlayerLoopRunner__u_u_c;
    ::Il2CppArray<::Cysharp::Threading::Tasks::IPlayerLoopItem*>* loopItems; // 0x10
    ::Il2CppObject* runningAndQueueLock; // 0x18
    ::Il2CppObject* arrayLock; // 0x20
    ::Il2CppObject* waitQueue; // 0x28
    ::Il2CppObject* unhandledExceptionCallback; // 0x30
    ::Cysharp::Threading::Tasks::PlayerLoopTiming timing; // 0x38
    ::System::Int32 tail; // 0x3C
    ::System::Boolean running; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212C7990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAction = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::IPlayerLoopItem*, const ::MethodInfo*);
    struct Hook_AddAction { static constexpr ::std::uintptr_t rva = 0x212C7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAction"; using Fn = Fn_AddAction; };
    ::System::Void AddAction(::Cysharp::Threading::Tasks::IPlayerLoopItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_ADDACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::IPlayerLoopItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_ADDACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x212C7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Int32 Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_CLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_CLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x212C7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_RUN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialization = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialization { static constexpr ::std::uintptr_t rva = 0x212C8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialization"; using Fn = Fn_Initialization; };
    ::System::Void Initialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_INITIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_INITIALIZATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastInitialization = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastInitialization { static constexpr ::std::uintptr_t rva = 0x212C8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastInitialization"; using Fn = Fn_LastInitialization; };
    ::System::Void LastInitialization(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTINITIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTINITIALIZATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EarlyUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EarlyUpdate { static constexpr ::std::uintptr_t rva = 0x212C8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EarlyUpdate"; using Fn = Fn_EarlyUpdate; };
    ::System::Void EarlyUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_EARLYUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_EARLYUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastEarlyUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastEarlyUpdate { static constexpr ::std::uintptr_t rva = 0x212C8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastEarlyUpdate"; using Fn = Fn_LastEarlyUpdate; };
    ::System::Void LastEarlyUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTEARLYUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTEARLYUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x212C8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastFixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastFixedUpdate { static constexpr ::std::uintptr_t rva = 0x212C89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastFixedUpdate"; using Fn = Fn_LastFixedUpdate; };
    ::System::Void LastFixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTFIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTFIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreUpdate { static constexpr ::std::uintptr_t rva = 0x212C89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreUpdate"; using Fn = Fn_PreUpdate; };
    ::System::Void PreUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_PREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_PREUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastPreUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastPreUpdate { static constexpr ::std::uintptr_t rva = 0x212C89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastPreUpdate"; using Fn = Fn_LastPreUpdate; };
    ::System::Void LastPreUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPREUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x212C89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastUpdate { static constexpr ::std::uintptr_t rva = 0x212C89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastUpdate"; using Fn = Fn_LastUpdate; };
    ::System::Void LastUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreLateUpdate { static constexpr ::std::uintptr_t rva = 0x212C89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreLateUpdate"; using Fn = Fn_PreLateUpdate; };
    ::System::Void PreLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_PRELATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_PRELATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastPreLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastPreLateUpdate { static constexpr ::std::uintptr_t rva = 0x212C8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastPreLateUpdate"; using Fn = Fn_LastPreLateUpdate; };
    ::System::Void LastPreLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPRELATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPRELATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PostLateUpdate { static constexpr ::std::uintptr_t rva = 0x212C8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostLateUpdate"; using Fn = Fn_PostLateUpdate; };
    ::System::Void PostLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_POSTLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_POSTLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LastPostLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LastPostLateUpdate { static constexpr ::std::uintptr_t rva = 0x212C8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LastPostLateUpdate"; using Fn = Fn_LastPostLateUpdate; };
    ::System::Void LastPostLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPOSTLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_LASTPOSTLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RunCore = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RunCore { static constexpr ::std::uintptr_t rva = 0x212C7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunCore"; using Fn = Fn_RunCore; };
    ::System::Void RunCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_RUNCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_PLAYERLOOPRUNNER_RUNCORE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoopRunner) == 0x48, "PlayerLoopRunner size mismatch");
static_assert(offsetof(PlayerLoopRunner, loopItems) == 0x10, "PlayerLoopRunner.loopItems offset mismatch");
static_assert(offsetof(PlayerLoopRunner, runningAndQueueLock) == 0x18, "PlayerLoopRunner.runningAndQueueLock offset mismatch");
static_assert(offsetof(PlayerLoopRunner, arrayLock) == 0x20, "PlayerLoopRunner.arrayLock offset mismatch");
static_assert(offsetof(PlayerLoopRunner, waitQueue) == 0x28, "PlayerLoopRunner.waitQueue offset mismatch");
static_assert(offsetof(PlayerLoopRunner, unhandledExceptionCallback) == 0x30, "PlayerLoopRunner.unhandledExceptionCallback offset mismatch");
static_assert(offsetof(PlayerLoopRunner, timing) == 0x38, "PlayerLoopRunner.timing offset mismatch");
static_assert(offsetof(PlayerLoopRunner, tail) == 0x3C, "PlayerLoopRunner.tail offset mismatch");
static_assert(offsetof(PlayerLoopRunner, running) == 0x40, "PlayerLoopRunner.running offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
