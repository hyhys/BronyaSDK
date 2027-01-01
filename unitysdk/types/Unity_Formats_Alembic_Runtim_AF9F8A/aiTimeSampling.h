#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AITIMESAMPLING_GET_SAMPLECOUNT_OFFSET UNITYSDK_OFFSET(0x3F00650)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AITIMESAMPLING_GETTIME_OFFSET UNITYSDK_OFFSET(0x3F006D0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiTimeSampling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47681u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_sampleCount = 0x3F00650u;
    static constexpr ::std::uintptr_t kRva_GetTime = 0x3F006D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiTimeSampling_TypeDefinitionIndex = 47681u;
#pragma pack(push, 1)
struct aiTimeSampling {
    ::System::IntPtr self; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_sampleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_sampleCount { static constexpr ::std::uintptr_t rva = 0x3F00650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sampleCount"; using Fn = Fn_get_sampleCount; };
    ::System::Int32 get_sampleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AITIMESAMPLING_GET_SAMPLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AITIMESAMPLING_GET_SAMPLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTime = ::System::Double (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0x3F006D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::Double GetTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AITIMESAMPLING_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AITIMESAMPLING_GETTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiTimeSampling) == 0x8, "aiTimeSampling size mismatch");
static_assert(offsetof(aiTimeSampling, self) == 0x0, "aiTimeSampling.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
