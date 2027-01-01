#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKREPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC81CC0)
#define MIHOYO_SDK_WATERMARK_WATERMARKREPORT_INFO_OFFSET UNITYSDK_OFFSET(0x1DC7D1A0)
#define MIHOYO_SDK_WATERMARK_WATERMARKREPORT_ERROR_OFFSET UNITYSDK_OFFSET(0x1DC7D090)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkReport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC81CC0u;
    static constexpr ::std::uintptr_t kRva_Info = 0x1DC7D1A0u;
    static constexpr ::std::uintptr_t kRva_Error = 0x1DC7D090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkReport_TypeDefinitionIndex = 8995u;
#pragma pack(push, 1)
class WatermarkReport : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC81CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKREPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKREPORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Info = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Info { static constexpr ::std::uintptr_t rva = 0x1DC7D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Info"; using Fn = Fn_Info; };
    static ::System::Void Info(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKREPORT_INFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKREPORT_INFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Error = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Error { static constexpr ::std::uintptr_t rva = 0x1DC7D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Error"; using Fn = Fn_Error; };
    static ::System::Void Error(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKREPORT_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKREPORT_ERROR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkReport) == 0x10, "WatermarkReport size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
