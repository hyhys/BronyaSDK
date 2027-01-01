#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_PIPEPARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE5D4B0)

namespace MiHoYo::SDK::MiHoYoCloud {
namespace offsets {
struct CloudPipe__PipeParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_f = 0x10u;
    static constexpr ::std::size_t kField_p = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE5D4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudPipe__PipeParameters_TypeDefinitionIndex = 9265u;
#pragma pack(push, 1)
class CloudPipe__PipeParameters : public ::Il2CppObject {
public:
    ::System::String* f; // 0x10
    ::System::String* p; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE5D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_PIPEPARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOCLOUD_CLOUDPIPE_PIPEPARAMETERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudPipe__PipeParameters) == 0x20, "CloudPipe__PipeParameters size mismatch");
static_assert(offsetof(CloudPipe__PipeParameters, f) == 0x10, "CloudPipe__PipeParameters.f offset mismatch");
static_assert(offsetof(CloudPipe__PipeParameters, p) == 0x18, "CloudPipe__PipeParameters.p offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MiHoYoCloud
