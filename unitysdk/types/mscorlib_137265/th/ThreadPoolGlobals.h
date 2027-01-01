#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_THREADPOOLGLOBALS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E126A70)

namespace System::Threading {
namespace offsets {
struct ThreadPoolGlobals_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 857u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_workQueue = 0x2A800u;
    static constexpr ::std::uint32_t kStatic_enableWorkerTracking = 0x8CA0u;
    static constexpr ::std::uint32_t kStatic_vmTpInitialized = 0x8CA1u;
    static constexpr ::std::uint32_t kStatic_tpHosted = 0x8CA2u;
    static constexpr ::std::uint32_t kStatic_processorCount = 0x8CA4u;
    static constexpr ::std::uint32_t kStatic_tpQuantum = 0x8CA8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E126A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadPoolGlobals_TypeDefinitionIndex = 857u;
#pragma pack(push, 1)
class ThreadPoolGlobals : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ThreadPoolWorkQueue** StaticGet_workQueue() noexcept {
        return reinterpret_cast<::System::Threading::ThreadPoolWorkQueue**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolGlobals_TypeDefinitionIndex, 0x2A800u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_enableWorkerTracking() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolGlobals_TypeDefinitionIndex, 0x8CA0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_vmTpInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolGlobals_TypeDefinitionIndex, 0x8CA1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_tpHosted() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolGlobals_TypeDefinitionIndex, 0x8CA2u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_processorCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolGlobals_TypeDefinitionIndex, 0x8CA4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_tpQuantum() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(ThreadPoolGlobals_TypeDefinitionIndex, 0x8CA8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E126A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADPOOLGLOBALS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADPOOLGLOBALS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadPoolGlobals) == 0x10, "ThreadPoolGlobals size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
