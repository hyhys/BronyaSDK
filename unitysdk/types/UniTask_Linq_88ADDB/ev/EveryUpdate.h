#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/pl/PlayerLoopTiming.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_CTOR_OFFSET UNITYSDK_OFFSET(0x212A89F0)
#define CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_GETASYNCENUMERATOR_OFFSET UNITYSDK_OFFSET(0x212A8A00)

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct EveryUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47569u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cancelImmediately = 0x10u;
    static constexpr ::std::size_t kField_updateTiming = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212A89F0u;
    static constexpr ::std::uintptr_t kRva_GetAsyncEnumerator = 0x212A8A00u;
    static constexpr int kSlot_GetAsyncEnumerator = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EveryUpdate_TypeDefinitionIndex = 47569u;
#pragma pack(push, 1)
class EveryUpdate : public ::Il2CppObject {
public:
    using m_EveryUpdate = ::Cysharp::Threading::Tasks::Linq::EveryUpdate__m_EveryUpdate;
    ::System::Boolean cancelImmediately; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::Cysharp::Threading::Tasks::PlayerLoopTiming updateTiming; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212A89F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cysharp::Threading::Tasks::PlayerLoopTiming a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAsyncEnumerator = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetAsyncEnumerator { static constexpr ::std::uintptr_t rva = 0x212A8A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetAsyncEnumerator"; using Fn = Fn_GetAsyncEnumerator; };
    ::Il2CppObject* GetAsyncEnumerator(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_GETASYNCENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_LINQ_EVERYUPDATE_GETASYNCENUMERATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAsyncEnumerator(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EveryUpdate) == 0x18, "EveryUpdate size mismatch");
static_assert(offsetof(EveryUpdate, cancelImmediately) == 0x10, "EveryUpdate.cancelImmediately offset mismatch");
static_assert(offsetof(EveryUpdate, updateTiming) == 0x14, "EveryUpdate.updateTiming offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Linq
