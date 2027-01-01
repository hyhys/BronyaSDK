#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7C1B0)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8992u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app_id = 0x10u;
    static constexpr ::std::size_t kField_content = 0x18u;
    static constexpr ::std::size_t kField_height = 0x20u;
    static constexpr ::std::size_t kField_width = 0x24u;
    static constexpr ::std::size_t kField_tile_mode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7C1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkRequest_TypeDefinitionIndex = 8992u;
#pragma pack(push, 1)
class WatermarkRequest : public ::Il2CppObject {
public:
    ::System::String* app_id; // 0x10
    ::System::String* content; // 0x18
    ::System::Int32 height; // 0x20
    ::System::Int32 width; // 0x24
    ::System::Boolean tile_mode; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkRequest) == 0x30, "WatermarkRequest size mismatch");
static_assert(offsetof(WatermarkRequest, app_id) == 0x10, "WatermarkRequest.app_id offset mismatch");
static_assert(offsetof(WatermarkRequest, content) == 0x18, "WatermarkRequest.content offset mismatch");
static_assert(offsetof(WatermarkRequest, height) == 0x20, "WatermarkRequest.height offset mismatch");
static_assert(offsetof(WatermarkRequest, width) == 0x24, "WatermarkRequest.width offset mismatch");
static_assert(offsetof(WatermarkRequest, tile_mode) == 0x28, "WatermarkRequest.tile_mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
