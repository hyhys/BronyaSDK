#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB4910)
#define MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_DISPATCHTOMAINTHREAD_OFFSET UNITYSDK_OFFSET(0x1DFB4790)
#define MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DFB4960)
#define MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DFB4B80)

namespace MiHoYo::SDK {
namespace offsets {
struct ThreadDispatcher__MainThreadDispatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8083u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_locker = 0x18u;
    static constexpr ::std::size_t kField_actions = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB4910u;
    static constexpr ::std::uintptr_t kRva_DispatchToMainThread = 0x1DFB4790u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DFB4960u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DFB4B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadDispatcher__MainThreadDispatcher_TypeDefinitionIndex = 8083u;
#pragma pack(push, 1)
class ThreadDispatcher__MainThreadDispatcher : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* locker; // 0x18
    ::Il2CppList<::System::Action*>* actions; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DispatchToMainThread = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DispatchToMainThread { static constexpr ::std::uintptr_t rva = 0x1DFB4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchToMainThread"; using Fn = Fn_DispatchToMainThread; };
    ::System::Void DispatchToMainThread(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_DISPATCHTOMAINTHREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_DISPATCHTOMAINTHREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DFB4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DFB4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THREADDISPATCHER_MAINTHREADDISPATCHER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadDispatcher__MainThreadDispatcher) == 0x28, "ThreadDispatcher__MainThreadDispatcher size mismatch");
static_assert(offsetof(ThreadDispatcher__MainThreadDispatcher, locker) == 0x18, "ThreadDispatcher__MainThreadDispatcher.locker offset mismatch");
static_assert(offsetof(ThreadDispatcher__MainThreadDispatcher, actions) == 0x20, "ThreadDispatcher__MainThreadDispatcher.actions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
