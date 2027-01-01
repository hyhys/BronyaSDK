#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_POOLED_SPINLOCKWITHNOCRITICALREGION_ENTER_OFFSET UNITYSDK_OFFSET(0x3EC3960)
#define UNITYENGINE_POOLED_SPINLOCKWITHNOCRITICALREGION_EXIT_OFFSET UNITYSDK_OFFSET(0x3F0F200)

namespace UnityEngine::Pooled {
namespace offsets {
struct SpinLockWithNoCriticalRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4535u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__isRunning = 0x0u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x3EC3960u;
    static constexpr ::std::uintptr_t kRva_Exit = 0x3F0F200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpinLockWithNoCriticalRegion_TypeDefinitionIndex = 4535u;
#pragma pack(push, 1)
struct SpinLockWithNoCriticalRegion {
    ::System::Int32 _isRunning; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Enter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x3EC3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_SPINLOCKWITHNOCRITICALREGION_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_SPINLOCKWITHNOCRITICALREGION_ENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x3F0F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_POOLED_SPINLOCKWITHNOCRITICALREGION_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_POOLED_SPINLOCKWITHNOCRITICALREGION_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpinLockWithNoCriticalRegion) == 0x4, "SpinLockWithNoCriticalRegion size mismatch");
static_assert(offsetof(SpinLockWithNoCriticalRegion, _isRunning) == 0x0, "SpinLockWithNoCriticalRegion._isRunning offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Pooled
