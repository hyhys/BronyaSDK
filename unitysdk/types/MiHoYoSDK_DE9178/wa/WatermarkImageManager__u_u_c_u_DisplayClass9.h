#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7D790)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS9_0_ONSCREENSHOTWATERMARKINFORESPONSE_B_0_OFFSET UNITYSDK_OFFSET(0x1DC7FDB0)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkImageManager__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8985u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_requestCacheKey = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7D790u;
    static constexpr ::std::uintptr_t kRva_m_OnScreenshotWatermarkInfoResponse_b_u_0 = 0x1DC7FDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkImageManager__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 8985u;
#pragma pack(push, 1)
class WatermarkImageManager__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::Watermark::WatermarkImageManager* u_u_4_u_this; // 0x18
    ::System::String* requestCacheKey; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScreenshotWatermarkInfoResponse_b_u_0 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnScreenshotWatermarkInfoResponse_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC7FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnScreenshotWatermarkInfoResponse>b__0"; using Fn = Fn_m_OnScreenshotWatermarkInfoResponse_b_u_0; };
    ::System::Void m_OnScreenshotWatermarkInfoResponse_b_u_0(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS9_0_ONSCREENSHOTWATERMARKINFORESPONSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_U_U_C_U_DISPLAYCLASS9_0_ONSCREENSHOTWATERMARKINFORESPONSE_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkImageManager__u_u_c_u_DisplayClass9_0) == 0x28, "WatermarkImageManager__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(WatermarkImageManager__u_u_c_u_DisplayClass9_0, callback) == 0x10, "WatermarkImageManager__u_u_c_u_DisplayClass9_0.callback offset mismatch");
static_assert(offsetof(WatermarkImageManager__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x18, "WatermarkImageManager__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(WatermarkImageManager__u_u_c_u_DisplayClass9_0, requestCacheKey) == 0x20, "WatermarkImageManager__u_u_c_u_DisplayClass9_0.requestCacheKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
