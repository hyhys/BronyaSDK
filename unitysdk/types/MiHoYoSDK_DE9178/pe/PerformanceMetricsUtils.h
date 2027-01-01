#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PERFORMANCEMETRICSUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF50F50)
#define MIHOYO_SDK_PERFORMANCEMETRICSUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF50F60)
#define MIHOYO_SDK_PERFORMANCEMETRICSUTILS_GETTHREADCOUNT_OFFSET UNITYSDK_OFFSET(0x1DF50ED0)
#define MIHOYO_SDK_PERFORMANCEMETRICSUTILS_GETMEMORYSIZE_OFFSET UNITYSDK_OFFSET(0x1DF50F10)

namespace MiHoYo::SDK {
namespace offsets {
struct PerformanceMetricsUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8039u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_processId = 0x4960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF50F50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF50F60u;
    static constexpr ::std::uintptr_t kRva_GetThreadCount = 0x1DF50ED0u;
    static constexpr ::std::uintptr_t kRva_GetMemorySize = 0x1DF50F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceMetricsUtils_TypeDefinitionIndex = 8039u;
#pragma pack(push, 1)
class PerformanceMetricsUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_processId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceMetricsUtils_TypeDefinitionIndex, 0x4960u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF50F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PERFORMANCEMETRICSUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PERFORMANCEMETRICSUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF50F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PERFORMANCEMETRICSUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PERFORMANCEMETRICSUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetThreadCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetThreadCount { static constexpr ::std::uintptr_t rva = 0x1DF50ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetThreadCount"; using Fn = Fn_GetThreadCount; };
    static ::System::Int32 GetThreadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PERFORMANCEMETRICSUTILS_GETTHREADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PERFORMANCEMETRICSUTILS_GETTHREADCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMemorySize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetMemorySize { static constexpr ::std::uintptr_t rva = 0x1DF50F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemorySize"; using Fn = Fn_GetMemorySize; };
    static ::System::Int32 GetMemorySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PERFORMANCEMETRICSUTILS_GETMEMORYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PERFORMANCEMETRICSUTILS_GETMEMORYSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceMetricsUtils) == 0x10, "PerformanceMetricsUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
