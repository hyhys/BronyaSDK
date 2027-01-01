#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC7FD20)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC7FD40)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_REQUESTSCREENSHOTWATERMARK_OFFSET UNITYSDK_OFFSET(0x1DC7C5A0)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFORESPONSE_OFFSET UNITYSDK_OFFSET(0x1DC7D310)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADSCREENSHOTWATERMARK_OFFSET UNITYSDK_OFFSET(0x1DC7D7C0)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFOTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DC7DEF0)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFOERROR_OFFSET UNITYSDK_OFFSET(0x1DC7DE20)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_GETSCREENSHOTWATERMARKTIMER_OFFSET UNITYSDK_OFFSET(0x1DC7D2B0)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_EXECUTESCREENSHOTWATERMARKCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC7CE70)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_BUILDSCREENSHOTWATERMARKCACHEKEY_OFFSET UNITYSDK_OFFSET(0x1DC7CFA0)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_REMOVESCREENSHOTWATERMARK_OFFSET UNITYSDK_OFFSET(0x1DC7DF40)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_SCHEDULEDISPLAYWATERMARKUPDATE_OFFSET UNITYSDK_OFFSET(0x1DC7DF70)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_DELAYREQUESTDISPLAYWATERMARKINFO_OFFSET UNITYSDK_OFFSET(0x1DC7E430)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CHECKNEWERDISPLAYWATERMARKREQUEST_OFFSET UNITYSDK_OFFSET(0x1DC7E4A0)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ASYNCREQUESTDISPLAYWATERMARKINFO_OFFSET UNITYSDK_OFFSET(0x1DC7E4D0)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDISPLAYWATERMARKINFORESPONSE_OFFSET UNITYSDK_OFFSET(0x1DC7EA50)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDISPLAYWATERMARKINFOTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DC7F470)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADDISPLAYWATERMARK_OFFSET UNITYSDK_OFFSET(0x1DC7F4D0)
#define MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADDISPLAYWATERMARKTIMEOUT_OFFSET UNITYSDK_OFFSET(0x1DC7FCC0)

namespace MiHoYo::SDK::Watermark {
namespace offsets {
struct WatermarkImageManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8983u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_screenshotWatermarkCacheKey = 0x10u;
    static constexpr ::std::size_t kField_screenshotWatermarkImage = 0x18u;
    static constexpr ::std::size_t kField_displayWatermarkRequestCoroutine = 0x20u;
    static constexpr ::std::size_t kField_screenshotWatermarkTimeoutCoroutine = 0x28u;
    static constexpr ::std::size_t kField_displayWatermarkAlpha = 0x30u;
    static constexpr ::std::size_t kField_screenshotWatermarkImageWidth = 0x34u;
    static constexpr ::std::size_t kField_screenshotWatermarkImageHeight = 0x38u;
    static constexpr ::std::size_t kField_isDisplayWatermarkRequestInProgress = 0x3Cu;
    static constexpr ::std::size_t kField_isWatermarkEnabled = 0x3Du;
    static constexpr ::std::size_t kField_hasNewerDisplayWatermarkRequest = 0x3Eu;
    static constexpr ::std::uint32_t kStatic_Instance = 0x18B20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC7FD20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC7FD40u;
    static constexpr ::std::uintptr_t kRva_RequestScreenshotWatermark = 0x1DC7C5A0u;
    static constexpr ::std::uintptr_t kRva_OnScreenshotWatermarkInfoResponse = 0x1DC7D310u;
    static constexpr ::std::uintptr_t kRva_OnDownloadScreenshotWatermark = 0x1DC7D7C0u;
    static constexpr ::std::uintptr_t kRva_OnScreenshotWatermarkInfoTimeout = 0x1DC7DEF0u;
    static constexpr ::std::uintptr_t kRva_OnScreenshotWatermarkInfoError = 0x1DC7DE20u;
    static constexpr ::std::uintptr_t kRva_GetScreenshotWatermarkTimer = 0x1DC7D2B0u;
    static constexpr ::std::uintptr_t kRva_ExecuteScreenshotWatermarkCallback = 0x1DC7CE70u;
    static constexpr ::std::uintptr_t kRva_BuildScreenshotWatermarkCacheKey = 0x1DC7CFA0u;
    static constexpr ::std::uintptr_t kRva_RemoveScreenshotWatermark = 0x1DC7DF40u;
    static constexpr ::std::uintptr_t kRva_ScheduleDisplayWatermarkUpdate = 0x1DC7DF70u;
    static constexpr ::std::uintptr_t kRva_DelayRequestDisplayWatermarkInfo = 0x1DC7E430u;
    static constexpr ::std::uintptr_t kRva_CheckNewerDisplayWatermarkRequest = 0x1DC7E4A0u;
    static constexpr ::std::uintptr_t kRva_AsyncRequestDisplayWatermarkInfo = 0x1DC7E4D0u;
    static constexpr ::std::uintptr_t kRva_OnDisplayWatermarkInfoResponse = 0x1DC7EA50u;
    static constexpr ::std::uintptr_t kRva_OnDisplayWatermarkInfoTimeout = 0x1DC7F470u;
    static constexpr ::std::uintptr_t kRva_OnDownloadDisplayWatermark = 0x1DC7F4D0u;
    static constexpr ::std::uintptr_t kRva_OnDownloadDisplayWatermarkTimeout = 0x1DC7FCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WatermarkImageManager_TypeDefinitionIndex = 8983u;
#pragma pack(push, 1)
class WatermarkImageManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::Watermark::WatermarkImageManager__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::Watermark::WatermarkImageManager__u_u_c_u_DisplayClass9_0;
    using m_GetScreenshotWatermarkTimer_d_u_13 = ::MiHoYo::SDK::Watermark::WatermarkImageManager__m_GetScreenshotWatermarkTimer_d_u_13;
    using m_DelayRequestDisplayWatermarkInfo_d_u_23 = ::MiHoYo::SDK::Watermark::WatermarkImageManager__m_DelayRequestDisplayWatermarkInfo_d_u_23;
    ::System::String* screenshotWatermarkCacheKey; // 0x10
    ::UnityEngine::Texture2D* screenshotWatermarkImage; // 0x18
    ::UnityEngine::Coroutine* displayWatermarkRequestCoroutine; // 0x20
    ::UnityEngine::Coroutine* screenshotWatermarkTimeoutCoroutine; // 0x28
    ::System::Single displayWatermarkAlpha; // 0x30
    ::System::Int32 screenshotWatermarkImageWidth; // 0x34
    ::System::Int32 screenshotWatermarkImageHeight; // 0x38
    ::System::Boolean isDisplayWatermarkRequestInProgress; // 0x3C
    ::System::Boolean isWatermarkEnabled; // 0x3D
    ::System::Boolean hasNewerDisplayWatermarkRequest; // 0x3E
    ::std::uint8_t _tail_pad_0x3F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Watermark::WatermarkImageManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Watermark::WatermarkImageManager**>(::Il2CppClass::GetStaticFieldFromIndex(WatermarkImageManager_TypeDefinitionIndex, 0x18B20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC7FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC7FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RequestScreenshotWatermark = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RequestScreenshotWatermark { static constexpr ::std::uintptr_t rva = 0x1DC7C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestScreenshotWatermark"; using Fn = Fn_RequestScreenshotWatermark; };
    ::System::Void RequestScreenshotWatermark(::System::Int32 a1, ::System::Int32 a2, ::Il2CppObject* a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_REQUESTSCREENSHOTWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_REQUESTSCREENSHOTWATERMARK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnScreenshotWatermarkInfoResponse = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnScreenshotWatermarkInfoResponse { static constexpr ::std::uintptr_t rva = 0x1DC7D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScreenshotWatermarkInfoResponse"; using Fn = Fn_OnScreenshotWatermarkInfoResponse; };
    ::System::Void OnScreenshotWatermarkInfoResponse(::System::String* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFORESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFORESPONSE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDownloadScreenshotWatermark = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnDownloadScreenshotWatermark { static constexpr ::std::uintptr_t rva = 0x1DC7D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDownloadScreenshotWatermark"; using Fn = Fn_OnDownloadScreenshotWatermark; };
    ::System::Void OnDownloadScreenshotWatermark(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADSCREENSHOTWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADSCREENSHOTWATERMARK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OnScreenshotWatermarkInfoTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnScreenshotWatermarkInfoTimeout { static constexpr ::std::uintptr_t rva = 0x1DC7DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScreenshotWatermarkInfoTimeout"; using Fn = Fn_OnScreenshotWatermarkInfoTimeout; };
    ::System::Void OnScreenshotWatermarkInfoTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFOTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFOTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnScreenshotWatermarkInfoError = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnScreenshotWatermarkInfoError { static constexpr ::std::uintptr_t rva = 0x1DC7DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScreenshotWatermarkInfoError"; using Fn = Fn_OnScreenshotWatermarkInfoError; };
    ::System::Void OnScreenshotWatermarkInfoError(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFOERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONSCREENSHOTWATERMARKINFOERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScreenshotWatermarkTimer = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetScreenshotWatermarkTimer { static constexpr ::std::uintptr_t rva = 0x1DC7D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenshotWatermarkTimer"; using Fn = Fn_GetScreenshotWatermarkTimer; };
    ::System::Collections::IEnumerator* GetScreenshotWatermarkTimer(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_GETSCREENSHOTWATERMARKTIMER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_GETSCREENSHOTWATERMARKTIMER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExecuteScreenshotWatermarkCallback = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExecuteScreenshotWatermarkCallback { static constexpr ::std::uintptr_t rva = 0x1DC7CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteScreenshotWatermarkCallback"; using Fn = Fn_ExecuteScreenshotWatermarkCallback; };
    ::System::Void ExecuteScreenshotWatermarkCallback(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_EXECUTESCREENSHOTWATERMARKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_EXECUTESCREENSHOTWATERMARKCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuildScreenshotWatermarkCacheKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_BuildScreenshotWatermarkCacheKey { static constexpr ::std::uintptr_t rva = 0x1DC7CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildScreenshotWatermarkCacheKey"; using Fn = Fn_BuildScreenshotWatermarkCacheKey; };
    static ::System::String* BuildScreenshotWatermarkCacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_BUILDSCREENSHOTWATERMARKCACHEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_BUILDSCREENSHOTWATERMARKCACHEKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RemoveScreenshotWatermark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveScreenshotWatermark { static constexpr ::std::uintptr_t rva = 0x1DC7DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveScreenshotWatermark"; using Fn = Fn_RemoveScreenshotWatermark; };
    ::System::Void RemoveScreenshotWatermark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_REMOVESCREENSHOTWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_REMOVESCREENSHOTWATERMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScheduleDisplayWatermarkUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScheduleDisplayWatermarkUpdate { static constexpr ::std::uintptr_t rva = 0x1DC7DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleDisplayWatermarkUpdate"; using Fn = Fn_ScheduleDisplayWatermarkUpdate; };
    ::System::Void ScheduleDisplayWatermarkUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_SCHEDULEDISPLAYWATERMARKUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_SCHEDULEDISPLAYWATERMARKUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayRequestDisplayWatermarkInfo = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayRequestDisplayWatermarkInfo { static constexpr ::std::uintptr_t rva = 0x1DC7E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayRequestDisplayWatermarkInfo"; using Fn = Fn_DelayRequestDisplayWatermarkInfo; };
    ::System::Collections::IEnumerator* DelayRequestDisplayWatermarkInfo(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_DELAYREQUESTDISPLAYWATERMARKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_DELAYREQUESTDISPLAYWATERMARKINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckNewerDisplayWatermarkRequest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckNewerDisplayWatermarkRequest { static constexpr ::std::uintptr_t rva = 0x1DC7E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNewerDisplayWatermarkRequest"; using Fn = Fn_CheckNewerDisplayWatermarkRequest; };
    ::System::Boolean CheckNewerDisplayWatermarkRequest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CHECKNEWERDISPLAYWATERMARKREQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_CHECKNEWERDISPLAYWATERMARKREQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AsyncRequestDisplayWatermarkInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AsyncRequestDisplayWatermarkInfo { static constexpr ::std::uintptr_t rva = 0x1DC7E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncRequestDisplayWatermarkInfo"; using Fn = Fn_AsyncRequestDisplayWatermarkInfo; };
    ::System::Void AsyncRequestDisplayWatermarkInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ASYNCREQUESTDISPLAYWATERMARKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ASYNCREQUESTDISPLAYWATERMARKINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisplayWatermarkInfoResponse = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnDisplayWatermarkInfoResponse { static constexpr ::std::uintptr_t rva = 0x1DC7EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisplayWatermarkInfoResponse"; using Fn = Fn_OnDisplayWatermarkInfoResponse; };
    ::System::Void OnDisplayWatermarkInfoResponse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDISPLAYWATERMARKINFORESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDISPLAYWATERMARKINFORESPONSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisplayWatermarkInfoTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisplayWatermarkInfoTimeout { static constexpr ::std::uintptr_t rva = 0x1DC7F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisplayWatermarkInfoTimeout"; using Fn = Fn_OnDisplayWatermarkInfoTimeout; };
    ::System::Void OnDisplayWatermarkInfoTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDISPLAYWATERMARKINFOTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDISPLAYWATERMARKINFOTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDownloadDisplayWatermark = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnDownloadDisplayWatermark { static constexpr ::std::uintptr_t rva = 0x1DC7F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDownloadDisplayWatermark"; using Fn = Fn_OnDownloadDisplayWatermark; };
    ::System::Void OnDownloadDisplayWatermark(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADDISPLAYWATERMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADDISPLAYWATERMARK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDownloadDisplayWatermarkTimeout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDownloadDisplayWatermarkTimeout { static constexpr ::std::uintptr_t rva = 0x1DC7FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDownloadDisplayWatermarkTimeout"; using Fn = Fn_OnDownloadDisplayWatermarkTimeout; };
    ::System::Void OnDownloadDisplayWatermarkTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADDISPLAYWATERMARKTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WATERMARK_WATERMARKIMAGEMANAGER_ONDOWNLOADDISPLAYWATERMARKTIMEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WatermarkImageManager) == 0x40, "WatermarkImageManager size mismatch");
static_assert(offsetof(WatermarkImageManager, screenshotWatermarkCacheKey) == 0x10, "WatermarkImageManager.screenshotWatermarkCacheKey offset mismatch");
static_assert(offsetof(WatermarkImageManager, screenshotWatermarkImage) == 0x18, "WatermarkImageManager.screenshotWatermarkImage offset mismatch");
static_assert(offsetof(WatermarkImageManager, displayWatermarkRequestCoroutine) == 0x20, "WatermarkImageManager.displayWatermarkRequestCoroutine offset mismatch");
static_assert(offsetof(WatermarkImageManager, screenshotWatermarkTimeoutCoroutine) == 0x28, "WatermarkImageManager.screenshotWatermarkTimeoutCoroutine offset mismatch");
static_assert(offsetof(WatermarkImageManager, displayWatermarkAlpha) == 0x30, "WatermarkImageManager.displayWatermarkAlpha offset mismatch");
static_assert(offsetof(WatermarkImageManager, screenshotWatermarkImageWidth) == 0x34, "WatermarkImageManager.screenshotWatermarkImageWidth offset mismatch");
static_assert(offsetof(WatermarkImageManager, screenshotWatermarkImageHeight) == 0x38, "WatermarkImageManager.screenshotWatermarkImageHeight offset mismatch");
static_assert(offsetof(WatermarkImageManager, isDisplayWatermarkRequestInProgress) == 0x3C, "WatermarkImageManager.isDisplayWatermarkRequestInProgress offset mismatch");
static_assert(offsetof(WatermarkImageManager, isWatermarkEnabled) == 0x3D, "WatermarkImageManager.isWatermarkEnabled offset mismatch");
static_assert(offsetof(WatermarkImageManager, hasNewerDisplayWatermarkRequest) == 0x3E, "WatermarkImageManager.hasNewerDisplayWatermarkRequest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Watermark
