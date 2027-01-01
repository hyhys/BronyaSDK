#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MHYSDKC_CTOR_OFFSET UNITYSDK_OFFSET(0xB959B30)

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB959B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHYSDKC_TypeDefinitionIndex = 47998u;
#pragma pack(push, 1)
class MHYSDKC : public ::Il2CppObject {
public:
    using Code = ::MiHoYo::SDK::MHYSDKC__Code;
    using Login = ::MiHoYo::SDK::MHYSDKC__Login;
    using Info = ::MiHoYo::SDK::MHYSDKC__Info;
    using PS = ::MiHoYo::SDK::MHYSDKC__PS;
    using Console = ::MiHoYo::SDK::MHYSDKC__Console;
    using Web = ::MiHoYo::SDK::MHYSDKC__Web;
    using Cloud = ::MiHoYo::SDK::MHYSDKC__Cloud;
    using Push = ::MiHoYo::SDK::MHYSDKC__Push;
    using Download = ::MiHoYo::SDK::MHYSDKC__Download;
    using Share = ::MiHoYo::SDK::MHYSDKC__Share;
    using Launch = ::MiHoYo::SDK::MHYSDKC__Launch;
    using LaunchInfo = ::MiHoYo::SDK::MHYSDKC__LaunchInfo;
    using VibrationInfo = ::MiHoYo::SDK::MHYSDKC__VibrationInfo;
    using PermissionInfo = ::MiHoYo::SDK::MHYSDKC__PermissionInfo;
    using Special = ::MiHoYo::SDK::MHYSDKC__Special;
    using Adjust = ::MiHoYo::SDK::MHYSDKC__Adjust;
    using Report = ::MiHoYo::SDK::MHYSDKC__Report;
    using Ad = ::MiHoYo::SDK::MHYSDKC__Ad;
    using Crash = ::MiHoYo::SDK::MHYSDKC__Crash;
    using APM = ::MiHoYo::SDK::MHYSDKC__APM;
    using H5LOG = ::MiHoYo::SDK::MHYSDKC__H5LOG;
    using Watermark = ::MiHoYo::SDK::MHYSDKC__Watermark;
    using Camera = ::MiHoYo::SDK::MHYSDKC__Camera;
    using UGC = ::MiHoYo::SDK::MHYSDKC__UGC;
    using Widget = ::MiHoYo::SDK::MHYSDKC__Widget;
    using EnvType = ::MiHoYo::SDK::MHYSDKC__EnvType;
    using Bool = ::MiHoYo::SDK::MHYSDKC__Bool;
    using LoginType = ::MiHoYo::SDK::MHYSDKC__LoginType;
    using ComboConfig = ::MiHoYo::SDK::MHYSDKC__ComboConfig;
    using ChannelConfig = ::MiHoYo::SDK::MHYSDKC__ChannelConfig;
    using GameParameters = ::MiHoYo::SDK::MHYSDKC__GameParameters;
    using AntiAddictionMessage = ::MiHoYo::SDK::MHYSDKC__AntiAddictionMessage;
    using RoleInfo = ::MiHoYo::SDK::MHYSDKC__RoleInfo;
    using PayInfo = ::MiHoYo::SDK::MHYSDKC__PayInfo;
    using ProductInfo = ::MiHoYo::SDK::MHYSDKC__ProductInfo;
    using GoodsPlatformInfo = ::MiHoYo::SDK::MHYSDKC__GoodsPlatformInfo;
    using AccountInfo = ::MiHoYo::SDK::MHYSDKC__AccountInfo;
    using PushInfo = ::MiHoYo::SDK::MHYSDKC__PushInfo;
    using DownloadInfo = ::MiHoYo::SDK::MHYSDKC__DownloadInfo;
    using ShareInfo = ::MiHoYo::SDK::MHYSDKC__ShareInfo;
    using SharePlatform = ::MiHoYo::SDK::MHYSDKC__SharePlatform;
    using ShareType = ::MiHoYo::SDK::MHYSDKC__ShareType;
    using ShareCode = ::MiHoYo::SDK::MHYSDKC__ShareCode;
    using PsStoreIconPosition = ::MiHoYo::SDK::MHYSDKC__PsStoreIconPosition;
    using JoyPadType = ::MiHoYo::SDK::MHYSDKC__JoyPadType;
    using AdjustConfigInfo = ::MiHoYo::SDK::MHYSDKC__AdjustConfigInfo;
    using AdjustEventInfo = ::MiHoYo::SDK::MHYSDKC__AdjustEventInfo;
    using AdjustAttributionInfo = ::MiHoYo::SDK::MHYSDKC__AdjustAttributionInfo;
    using AdjustEventResultInfo = ::MiHoYo::SDK::MHYSDKC__AdjustEventResultInfo;
    using AdjustSessionResultInfo = ::MiHoYo::SDK::MHYSDKC__AdjustSessionResultInfo;
    using AdjustDeepLinkResultInfo = ::MiHoYo::SDK::MHYSDKC__AdjustDeepLinkResultInfo;
    using Attribution = ::MiHoYo::SDK::MHYSDKC__Attribution;
    using Net = ::MiHoYo::SDK::MHYSDKC__Net;
    using OutPutPortType = ::MiHoYo::SDK::MHYSDKC__OutPutPortType;
    using HotfixAndroid = ::MiHoYo::SDK::MHYSDKC__HotfixAndroid;
    using GameService = ::MiHoYo::SDK::MHYSDKC__GameService;
    using Notification = ::MiHoYo::SDK::MHYSDKC__Notification;
    using Model = ::MiHoYo::SDK::MHYSDKC__Model;
    using ReportInfo = ::MiHoYo::SDK::MHYSDKC__ReportInfo;
    using AdInfo = ::MiHoYo::SDK::MHYSDKC__AdInfo;
    using CrashInfo = ::MiHoYo::SDK::MHYSDKC__CrashInfo;
    using UserAgreementParameters = ::MiHoYo::SDK::MHYSDKC__UserAgreementParameters;
    using ConsentBannerParameters = ::MiHoYo::SDK::MHYSDKC__ConsentBannerParameters;
    using ConsentBannerLevels = ::MiHoYo::SDK::MHYSDKC__ConsentBannerLevels;
    using NoticeInfo = ::MiHoYo::SDK::MHYSDKC__NoticeInfo;
    using CustomNoticeType = ::MiHoYo::SDK::MHYSDKC__CustomNoticeType;
    using APMInfo = ::MiHoYo::SDK::MHYSDKC__APMInfo;
    using PSInfo = ::MiHoYo::SDK::MHYSDKC__PSInfo;
    using PSHttpStatus = ::MiHoYo::SDK::MHYSDKC__PSHttpStatus;
    using ListGoodsInfo = ::MiHoYo::SDK::MHYSDKC__ListGoodsInfo;
    using VolumeConfig = ::MiHoYo::SDK::MHYSDKC__VolumeConfig;
    using ProtocolType = ::MiHoYo::SDK::MHYSDKC__ProtocolType;
    using ProtocolWebViewInfo = ::MiHoYo::SDK::MHYSDKC__ProtocolWebViewInfo;
    using SafeArea = ::MiHoYo::SDK::MHYSDKC__SafeArea;
    using UGCParameters = ::MiHoYo::SDK::MHYSDKC__UGCParameters;
    using XBoxInputMethod = ::MiHoYo::SDK::MHYSDKC__XBoxInputMethod;
    using VOX = ::MiHoYo::SDK::MHYSDKC__VOX;
    using VOXQualityLevel = ::MiHoYo::SDK::MHYSDKC__VOXQualityLevel;
    using VOXInfo = ::MiHoYo::SDK::MHYSDKC__VOXInfo;
    using VOXTeamMode = ::MiHoYo::SDK::MHYSDKC__VOXTeamMode;
    using VOXLogLevel = ::MiHoYo::SDK::MHYSDKC__VOXLogLevel;
    using VOXErrorCode = ::MiHoYo::SDK::MHYSDKC__VOXErrorCode;
    using Installation = ::MiHoYo::SDK::MHYSDKC__Installation;
    using InstallationInfo = ::MiHoYo::SDK::MHYSDKC__InstallationInfo;
    using Inner = ::MiHoYo::SDK::MHYSDKC__Inner;
    using GameServiceParameters = ::MiHoYo::SDK::MHYSDKC__GameServiceParameters;
    using GameAchievementInfo = ::MiHoYo::SDK::MHYSDKC__GameAchievementInfo;
    using GameAchievementType = ::MiHoYo::SDK::MHYSDKC__GameAchievementType;
    using GameAchievementState = ::MiHoYo::SDK::MHYSDKC__GameAchievementState;
    using Translate = ::MiHoYo::SDK::MHYSDKC__Translate;
    using TranslateErrorCode = ::MiHoYo::SDK::MHYSDKC__TranslateErrorCode;
    using TranslateInfo = ::MiHoYo::SDK::MHYSDKC__TranslateInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB959B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MHYSDKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MHYSDKC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHYSDKC) == 0x10, "MHYSDKC size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
