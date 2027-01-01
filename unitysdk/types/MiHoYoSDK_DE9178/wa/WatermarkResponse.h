#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC81CD0)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8994u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_retcode = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC81CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkResponse_TypeDefinitionIndex = 8994u;
#pragma pack(push, 1)
class WatermarkResponse : public ::Il2CppObject {
public:
    ::System::Int32 retcode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* message; // 0x18
    ::MiHoYo::SDK::Watermark::WatermarkResponseData* data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC81CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKRESPONSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkResponse) == 0x28, "WatermarkResponse size mismatch");
static_assert(offsetof(WatermarkResponse, retcode) == 0x10, "WatermarkResponse.retcode offset mismatch");
static_assert(offsetof(WatermarkResponse, message) == 0x18, "WatermarkResponse.message offset mismatch");
static_assert(offsetof(WatermarkResponse, data) == 0x20, "WatermarkResponse.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
