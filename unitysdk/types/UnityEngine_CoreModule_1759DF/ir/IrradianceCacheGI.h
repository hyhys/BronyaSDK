#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_IRRADIANCECACHEGI_SETDEBUGPATHTRACINGINFO_OFFSET UNITYSDK_OFFSET(0x2159C0D0)

namespace UnityEngine {
namespace offsets {
struct IrradianceCacheGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4270u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetDebugPathTracingInfo = 0x2159C0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IrradianceCacheGI_TypeDefinitionIndex = 4270u;
#pragma pack(push, 1)
class IrradianceCacheGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetDebugPathTracingInfo = ::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetDebugPathTracingInfo { static constexpr ::std::uintptr_t rva = 0x2159C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDebugPathTracingInfo"; using Fn = Fn_SetDebugPathTracingInfo; };
    static ::System::Void SetDebugPathTracingInfo(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::ComputeBuffer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IRRADIANCECACHEGI_SETDEBUGPATHTRACINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IRRADIANCECACHEGI_SETDEBUGPATHTRACINGINFO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IrradianceCacheGI) == 0x10, "IrradianceCacheGI size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
