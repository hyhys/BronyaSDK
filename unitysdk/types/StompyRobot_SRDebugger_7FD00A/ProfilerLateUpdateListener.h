#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SRDEBUGGER_PROFILER_PROFILERLATEUPDATELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE7380)
#define SRDEBUGGER_PROFILER_PROFILERLATEUPDATELISTENER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EE7360)

namespace SRDebugger::Profiler {
namespace offsets {
struct ProfilerLateUpdateListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLateUpdate = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE7380u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x20EE7360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerLateUpdateListener_TypeDefinitionIndex = 39680u;
#pragma pack(push, 1)
class ProfilerLateUpdateListener : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Action* OnLateUpdate; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_PROFILERLATEUPDATELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_PROFILERLATEUPDATELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x20EE7360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_PROFILERLATEUPDATELISTENER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_PROFILERLATEUPDATELISTENER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerLateUpdateListener) == 0x20, "ProfilerLateUpdateListener size mismatch");
static_assert(offsetof(ProfilerLateUpdateListener, OnLateUpdate) == 0x18, "ProfilerLateUpdateListener.OnLateUpdate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Profiler
