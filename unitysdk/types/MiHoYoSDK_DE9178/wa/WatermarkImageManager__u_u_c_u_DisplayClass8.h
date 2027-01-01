#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7CE60)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS8_0_REQUESTSCREENSHOTWATERMARK_B_0_OFFSET UNITYSDK_OFFSET(0x1DC7FD80)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkImageManager__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8984u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_requestCacheKey = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7CE60u;
    static constexpr ::std::uintptr_t kRva_m_RequestScreenshotWatermark_b_u_0 = 0x1DC7FD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkImageManager__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 8984u;
#pragma pack(push, 1)
class WatermarkImageManager__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::String* requestCacheKey; // 0x18
    ::MiHoYo::SDK::Watermark::WatermarkImageManager* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestScreenshotWatermark_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_RequestScreenshotWatermark_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC7FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestScreenshotWatermark>b__0"; using Fn = Fn_m_RequestScreenshotWatermark_b_u_0; };
    ::System::Void m_RequestScreenshotWatermark_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS8_0_REQUESTSCREENSHOTWATERMARK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS8_0_REQUESTSCREENSHOTWATERMARK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkImageManager__u_u_c_u_DisplayClass8_0) == 0x28, "WatermarkImageManager__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(WatermarkImageManager__u_u_c_u_DisplayClass8_0, callback) == 0x10, "WatermarkImageManager__u_u_c_u_DisplayClass8_0.callback offset mismatch");
static_assert(offsetof(WatermarkImageManager__u_u_c_u_DisplayClass8_0, requestCacheKey) == 0x18, "WatermarkImageManager__u_u_c_u_DisplayClass8_0.requestCacheKey offset mismatch");
static_assert(offsetof(WatermarkImageManager__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x20, "WatermarkImageManager__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
