#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x212D2690)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREAD_OFFSET UNITYSDK_OFFSET(0x212D2170)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_GETONAUDIOFILTERREADASYNCHANDLER_OFFSET UNITYSDK_OFFSET(0x212D21F0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_GETONAUDIOFILTERREADASYNCHANDLER_OFFSET_2 UNITYSDK_OFFSET(0x212D22D0)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREADASYNC_OFFSET UNITYSDK_OFFSET(0x212D2330)
#define CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREADASYNC_OFFSET_2 UNITYSDK_OFFSET(0x212D2510)

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct AsyncAudioFilterReadTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40107u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212D2690u;
    static constexpr ::std::uintptr_t kRva_OnAudioFilterRead = 0x212D2170u;
    static constexpr ::std::uintptr_t kRva_GetOnAudioFilterReadAsyncHandler = 0x212D21F0u;
    static constexpr ::std::uintptr_t kRva_GetOnAudioFilterReadAsyncHandler_2 = 0x212D22D0u;
    static constexpr ::std::uintptr_t kRva_OnAudioFilterReadAsync = 0x212D2330u;
    static constexpr ::std::uintptr_t kRva_OnAudioFilterReadAsync_2 = 0x212D2510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncAudioFilterReadTrigger_TypeDefinitionIndex = 40107u;
#pragma pack(push, 1)
class AsyncAudioFilterReadTrigger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212D2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAudioFilterRead = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnAudioFilterRead { static constexpr ::std::uintptr_t rva = 0x212D2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAudioFilterRead"; using Fn = Fn_OnAudioFilterRead; };
    ::System::Void OnAudioFilterRead(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOnAudioFilterReadAsyncHandler = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnAudioFilterReadHandler* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOnAudioFilterReadAsyncHandler { static constexpr ::std::uintptr_t rva = 0x212D21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnAudioFilterReadAsyncHandler"; using Fn = Fn_GetOnAudioFilterReadAsyncHandler; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnAudioFilterReadHandler* GetOnAudioFilterReadAsyncHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_GETONAUDIOFILTERREADASYNCHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnAudioFilterReadHandler* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_GETONAUDIOFILTERREADASYNCHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOnAudioFilterReadAsyncHandler_2 = ::Cysharp::Threading::Tasks::Triggers::IAsyncOnAudioFilterReadHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GetOnAudioFilterReadAsyncHandler_2 { static constexpr ::std::uintptr_t rva = 0x212D22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOnAudioFilterReadAsyncHandler"; using Fn = Fn_GetOnAudioFilterReadAsyncHandler_2; };
    ::Cysharp::Threading::Tasks::Triggers::IAsyncOnAudioFilterReadHandler* GetOnAudioFilterReadAsyncHandler_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_GETONAUDIOFILTERREADASYNCHANDLER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::Triggers::IAsyncOnAudioFilterReadHandler* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_GETONAUDIOFILTERREADASYNCHANDLER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAudioFilterReadAsync = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OnAudioFilterReadAsync { static constexpr ::std::uintptr_t rva = 0x212D2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAudioFilterReadAsync"; using Fn = Fn_OnAudioFilterReadAsync; };
    ::Il2CppObject* OnAudioFilterReadAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREADASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREADASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAudioFilterReadAsync_2 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OnAudioFilterReadAsync_2 { static constexpr ::std::uintptr_t rva = 0x212D2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAudioFilterReadAsync"; using Fn = Fn_OnAudioFilterReadAsync_2; };
    ::Il2CppObject* OnAudioFilterReadAsync_2(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREADASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TRIGGERS_ASYNCAUDIOFILTERREADTRIGGER_ONAUDIOFILTERREADASYNC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Triggers
