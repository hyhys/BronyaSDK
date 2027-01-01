#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_PLATFORMHELPER_GET_PROCESSORCOUNT_OFFSET UNITYSDK_OFFSET(0x1E10A2C0)
#define SYSTEM_THREADING_PLATFORMHELPER_GET_ISSINGLEPROCESSOR_OFFSET UNITYSDK_OFFSET(0x1E10D6E0)

namespace System::Threading {
namespace offsets {
struct PlatformHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_processorCount = 0x89F0u;
    static constexpr ::std::uint32_t kStatic_s_lastProcessorCountRefreshTicks = 0x89F4u;
    static constexpr ::std::uintptr_t kRva_get_ProcessorCount = 0x1E10A2C0u;
    static constexpr ::std::uintptr_t kRva_get_IsSingleProcessor = 0x1E10D6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlatformHelper_TypeDefinitionIndex = 814u;
#pragma pack(push, 1)
class PlatformHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_s_processorCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PlatformHelper_TypeDefinitionIndex, 0x89F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_lastProcessorCountRefreshTicks() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PlatformHelper_TypeDefinitionIndex, 0x89F4u));
    }
    using Fn_get_ProcessorCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_ProcessorCount { static constexpr ::std::uintptr_t rva = 0x1E10A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProcessorCount"; using Fn = Fn_get_ProcessorCount; };
    static ::System::Int32 get_ProcessorCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_PLATFORMHELPER_GET_PROCESSORCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_PLATFORMHELPER_GET_PROCESSORCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsSingleProcessor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsSingleProcessor { static constexpr ::std::uintptr_t rva = 0x1E10D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSingleProcessor"; using Fn = Fn_get_IsSingleProcessor; };
    static ::System::Boolean get_IsSingleProcessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_PLATFORMHELPER_GET_ISSINGLEPROCESSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_PLATFORMHELPER_GET_ISSINGLEPROCESSOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlatformHelper) == 0x10, "PlatformHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
