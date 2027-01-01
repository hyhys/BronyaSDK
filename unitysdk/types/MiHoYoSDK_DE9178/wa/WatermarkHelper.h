#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7C590)
#define MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETWATERMARKREQUESTBODY_OFFSET UNITYSDK_OFFSET(0x1DC7BD90)
#define MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETWATERMARKREQUESTHEADER_OFFSET UNITYSDK_OFFSET(0x1DC7C1E0)
#define MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETAPPID_OFFSET UNITYSDK_OFFSET(0x1DC7C070)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_appId = 0x14AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7C590u;
    static constexpr ::std::uintptr_t kRva_GetWatermarkRequestBody = 0x1DC7BD90u;
    static constexpr ::std::uintptr_t kRva_GetWatermarkRequestHeader = 0x1DC7C1E0u;
    static constexpr ::std::uintptr_t kRva_GetAppId = 0x1DC7C070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkHelper_TypeDefinitionIndex = 8982u;
#pragma pack(push, 1)
class WatermarkHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_appId() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(WatermarkHelper_TypeDefinitionIndex, 0x14AC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWatermarkRequestBody = ::MiHoYo::SDK::Watermark::WatermarkRequest* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetWatermarkRequestBody { static constexpr ::std::uintptr_t rva = 0x1DC7BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWatermarkRequestBody"; using Fn = Fn_GetWatermarkRequestBody; };
    static ::MiHoYo::SDK::Watermark::WatermarkRequest* GetWatermarkRequestBody(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETWATERMARKREQUESTBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Watermark::WatermarkRequest* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETWATERMARKREQUESTBODY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWatermarkRequestHeader = ::Il2CppDictionary<::System::String*, ::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetWatermarkRequestHeader { static constexpr ::std::uintptr_t rva = 0x1DC7C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWatermarkRequestHeader"; using Fn = Fn_GetWatermarkRequestHeader; };
    static ::Il2CppDictionary<::System::String*, ::System::String*>* GetWatermarkRequestHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETWATERMARKREQUESTHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETWATERMARKREQUESTHEADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAppId = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAppId { static constexpr ::std::uintptr_t rva = 0x1DC7C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAppId"; using Fn = Fn_GetAppId; };
    static ::System::String* GetAppId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETAPPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKHELPER_GETAPPID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkHelper) == 0x10, "WatermarkHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
