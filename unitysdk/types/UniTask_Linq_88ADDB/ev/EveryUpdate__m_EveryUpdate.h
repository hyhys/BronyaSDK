#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUnit.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_CTOR_OFFSET UNITYSDK_OFFSET(0x212A8A60)
#define CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x212A8C10)
#define CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_MOVENEXTASYNC_OFFSET UNITYSDK_OFFSET(0x212A8C20)
#define CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_DISPOSEASYNC_OFFSET UNITYSDK_OFFSET(0x212A8CF0)
#define CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x212A8D40)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct EveryUpdate__m_EveryUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47570u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancellationTokenRegistration = 0x30u;
    static constexpr ::std::size_t kField_cancellationToken = 0x48u;
    static constexpr ::std::size_t kField_updateTiming = 0x50u;
    static constexpr ::std::size_t kField_disposed = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212A8A60u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x212A8C10u;
    static constexpr int kSlot_get_Current = 9;
    static constexpr ::std::uintptr_t kRva_MoveNextAsync = 0x212A8C20u;
    static constexpr int kSlot_MoveNextAsync = 10;
    static constexpr ::std::uintptr_t kRva_DisposeAsync = 0x212A8CF0u;
    static constexpr int kSlot_DisposeAsync = 11;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x212A8D40u;
    static constexpr int kSlot_MoveNext = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EveryUpdate__m_EveryUpdate_TypeDefinitionIndex = 47570u;
#pragma pack(push, 1)
class EveryUpdate__m_EveryUpdate : public ::Il2CppObject {
public:
    using u_u_c = ::Cysharp::Threading::Tasks::Linq::EveryUpdate__m_EveryUpdate__u_u_c;
    [[nodiscard]] ::Cysharp::Threading::Tasks::MoveNextSource* as_base() noexcept { return reinterpret_cast<::Cysharp::Threading::Tasks::MoveNextSource*>(this); }
    [[nodiscard]] const ::Cysharp::Threading::Tasks::MoveNextSource* as_base() const noexcept { return reinterpret_cast<const ::Cysharp::Threading::Tasks::MoveNextSource*>(this); }
    ::std::uint8_t _pad_0x10[0x20];
    ::std::uint8_t cancellationTokenRegistration[0x18]; // 0x30 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::Threading::CancellationToken cancellationToken; // 0x48
    ::Cysharp::Threading::Tasks::PlayerLoopTiming updateTiming; // 0x50
    ::System::Boolean disposed; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212A8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Threading::CancellationToken a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Current = ::Cysharp::Threading::Tasks::AsyncUnit (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x212A8C10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Cysharp::Threading::Tasks::AsyncUnit get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::AsyncUnit (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::AsyncUnit CallVirtual_get_Current() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::AsyncUnit>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MoveNextAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNextAsync { static constexpr ::std::uintptr_t rva = 0x212A8C20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MoveNextAsync"; using Fn = Fn_MoveNextAsync; };
    ::Il2CppObject* MoveNextAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_MOVENEXTASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_MOVENEXTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MoveNextAsync() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DisposeAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeAsync { static constexpr ::std::uintptr_t rva = 0x212A8CF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DisposeAsync"; using Fn = Fn_DisposeAsync; };
    ::Cysharp::Threading::Tasks::UniTask DisposeAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_DISPOSEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_DISPOSEASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_DisposeAsync() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x212A8D40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_M_EVERYUPDATE_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EveryUpdate__m_EveryUpdate) == 0x58, "EveryUpdate__m_EveryUpdate size mismatch");
static_assert(offsetof(EveryUpdate__m_EveryUpdate, cancellationTokenRegistration) == 0x30, "EveryUpdate__m_EveryUpdate.cancellationTokenRegistration offset mismatch");
static_assert(offsetof(EveryUpdate__m_EveryUpdate, cancellationToken) == 0x48, "EveryUpdate__m_EveryUpdate.cancellationToken offset mismatch");
static_assert(offsetof(EveryUpdate__m_EveryUpdate, updateTiming) == 0x50, "EveryUpdate__m_EveryUpdate.updateTiming offset mismatch");
static_assert(offsetof(EveryUpdate__m_EveryUpdate, disposed) == 0x54, "EveryUpdate__m_EveryUpdate.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
