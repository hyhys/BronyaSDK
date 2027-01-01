#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC81980)
#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC81990)
#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_SETWATERMARKENABLE_OFFSET UNITYSDK_OFFSET(0x1DC80270)
#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_SETWATERMARKCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC80450)
#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DC810B0)
#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_GETSCREENSHOTWATERMARKIMAGE_OFFSET UNITYSDK_OFFSET(0x1DC81340)
#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_GETSCREENSHOTWATERMARKIMAGEDIRECT_OFFSET UNITYSDK_OFFSET(0x1DC81500)
#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CHECKWATERMARKCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC81330)
#define MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CHECKSCREENSHOTWATERMARKCONFIG_OFFSET UNITYSDK_OFFSET(0x1DC816C0)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8989u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x18C10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC81980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC81990u;
    static constexpr ::std::uintptr_t kRva_SetWatermarkEnable = 0x1DC80270u;
    static constexpr ::std::uintptr_t kRva_SetWatermarkConfig = 0x1DC80450u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DC810B0u;
    static constexpr ::std::uintptr_t kRva_GetScreenShotWatermarkImage = 0x1DC81340u;
    static constexpr ::std::uintptr_t kRva_GetScreenShotWatermarkImageDirect = 0x1DC81500u;
    static constexpr ::std::uintptr_t kRva_CheckWatermarkConfig = 0x1DC81330u;
    static constexpr ::std::uintptr_t kRva_CheckScreenshotWatermarkConfig = 0x1DC816C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkManager_TypeDefinitionIndex = 8989u;
#pragma pack(push, 1)
class WatermarkManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Watermark::WatermarkManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Watermark::WatermarkManager**>(::Il2CppClass::GetStaticFieldFromIndex(WatermarkManager_TypeDefinitionIndex, 0x18C10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC81980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC81990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetWatermarkEnable = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetWatermarkEnable { static constexpr ::std::uintptr_t rva = 0x1DC80270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWatermarkEnable"; using Fn = Fn_SetWatermarkEnable; };
    ::System::Void SetWatermarkEnable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_SETWATERMARKENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_SETWATERMARKENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWatermarkConfig = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetWatermarkConfig { static constexpr ::std::uintptr_t rva = 0x1DC80450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWatermarkConfig"; using Fn = Fn_SetWatermarkConfig; };
    ::System::Void SetWatermarkConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_SETWATERMARKCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_SETWATERMARKCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DC810B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetScreenShotWatermarkImage = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetScreenShotWatermarkImage { static constexpr ::std::uintptr_t rva = 0x1DC81340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenShotWatermarkImage"; using Fn = Fn_GetScreenShotWatermarkImage; };
    ::System::Void GetScreenShotWatermarkImage(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_GETSCREENSHOTWATERMARKIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_GETSCREENSHOTWATERMARKIMAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetScreenShotWatermarkImageDirect = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetScreenShotWatermarkImageDirect { static constexpr ::std::uintptr_t rva = 0x1DC81500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenShotWatermarkImageDirect"; using Fn = Fn_GetScreenShotWatermarkImageDirect; };
    ::System::Void GetScreenShotWatermarkImageDirect(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_GETSCREENSHOTWATERMARKIMAGEDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_GETSCREENSHOTWATERMARKIMAGEDIRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckWatermarkConfig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckWatermarkConfig { static constexpr ::std::uintptr_t rva = 0x1DC81330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWatermarkConfig"; using Fn = Fn_CheckWatermarkConfig; };
    ::System::Boolean CheckWatermarkConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CHECKWATERMARKCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CHECKWATERMARKCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckScreenshotWatermarkConfig = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckScreenshotWatermarkConfig { static constexpr ::std::uintptr_t rva = 0x1DC816C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckScreenshotWatermarkConfig"; using Fn = Fn_CheckScreenshotWatermarkConfig; };
    ::System::Boolean CheckScreenshotWatermarkConfig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CHECKSCREENSHOTWATERMARKCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKMANAGER_CHECKSCREENSHOTWATERMARKCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkManager) == 0x10, "WatermarkManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
