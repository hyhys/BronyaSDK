#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_PROFILERSERVICESELECTOR_GETPROFILERSERVICETYPE_OFFSET UNITYSDK_OFFSET(0x20EFDDD0)

namespace SRDebugger::Services {
namespace offsets {
struct ProfilerServiceSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39656u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetProfilerServiceType = 0x20EFDDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfilerServiceSelector_TypeDefinitionIndex = 39656u;
#pragma pack(push, 1)
class ProfilerServiceSelector : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetProfilerServiceType = ::System::Type* (*)(const ::MethodInfo*);
    struct Hook_GetProfilerServiceType { static constexpr ::std::uintptr_t rva = 0x20EFDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProfilerServiceType"; using Fn = Fn_GetProfilerServiceType; };
    static ::System::Type* GetProfilerServiceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_PROFILERSERVICESELECTOR_GETPROFILERSERVICETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_PROFILERSERVICESELECTOR_GETPROFILERSERVICETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfilerServiceSelector) == 0x10, "ProfilerServiceSelector size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services
