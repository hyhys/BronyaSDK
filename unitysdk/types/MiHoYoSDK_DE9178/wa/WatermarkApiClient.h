#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7BA00)
#define MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_REQUESTWATERMARKINFO_OFFSET UNITYSDK_OFFSET(0x1DC7B8F0)
#define MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_DOWNLOADWATERMARKIMAGE_OFFSET UNITYSDK_OFFSET(0x1DC7B980)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkApiClient_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8977u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7BA00u;
    static constexpr ::std::uintptr_t kRva_RequestWatermarkInfo = 0x1DC7B8F0u;
    static constexpr ::std::uintptr_t kRva_DownloadWatermarkImage = 0x1DC7B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkApiClient_TypeDefinitionIndex = 8977u;
#pragma pack(push, 1)
class WatermarkApiClient : public ::Il2CppObject {
public:
    using m_RequestWatermarkInfo_d_u_1 = ::MiHoYo::SDK::Watermark::WatermarkApiClient__m_RequestWatermarkInfo_d_u_1;
    using m_DownloadWatermarkImage_d_u_2 = ::MiHoYo::SDK::Watermark::WatermarkApiClient__m_DownloadWatermarkImage_d_u_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestWatermarkInfo = ::System::Collections::IEnumerator* (*)(::MiHoYo::SDK::Watermark::WatermarkRequest*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_RequestWatermarkInfo { static constexpr ::std::uintptr_t rva = 0x1DC7B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestWatermarkInfo"; using Fn = Fn_RequestWatermarkInfo; };
    static ::System::Collections::IEnumerator* RequestWatermarkInfo(::MiHoYo::SDK::Watermark::WatermarkRequest* a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, ::Il2CppObject* a3, ::System::Action* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_REQUESTWATERMARKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::MiHoYo::SDK::Watermark::WatermarkRequest*, ::Il2CppDictionary<::System::String*, ::System::String*>*, ::Il2CppObject*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_REQUESTWATERMARKINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DownloadWatermarkImage = ::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_DownloadWatermarkImage { static constexpr ::std::uintptr_t rva = 0x1DC7B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownloadWatermarkImage"; using Fn = Fn_DownloadWatermarkImage; };
    static ::System::Collections::IEnumerator* DownloadWatermarkImage(::System::String* a1, ::Il2CppObject* a2, ::System::Action* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_DOWNLOADWATERMARKIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::String*, ::Il2CppObject*, ::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKAPICLIENT_DOWNLOADWATERMARKIMAGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkApiClient) == 0x10, "WatermarkApiClient size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
