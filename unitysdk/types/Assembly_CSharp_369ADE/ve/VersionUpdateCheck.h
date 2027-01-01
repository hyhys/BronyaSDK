#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_VERSIONUPDATECHECK_GETSTREAMASBVERSION_OFFSET UNITYSDK_OFFSET(0xF8F0140)
#define RPG_CLIENT_VERSIONUPDATECHECK_GETASSETBUNDLERUNTIMEVERSION_OFFSET UNITYSDK_OFFSET(0xF8F01D0)
#define RPG_CLIENT_VERSIONUPDATECHECK_GETDESIGNDATABUNDLERUNTIMEVERSION_OFFSET UNITYSDK_OFFSET(0xF8F0210)
#define RPG_CLIENT_VERSIONUPDATECHECK_GETLUABUNDLERUNTIMEVERSION_OFFSET UNITYSDK_OFFSET(0xF8F0250)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISIOSSUBPACK_OFFSET UNITYSDK_OFFSET(0xF8F0290)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISPSSUBPACKPROMISED_OFFSET UNITYSDK_OFFSET(0xF8F02D0)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISONLYDESIGNDATANEEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF8F0510)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISLUAASSETAUDIOVIDEONEEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF8F0780)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISDESIGNDATANEEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF8F06C0)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISLUANEEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF8F0A90)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISASBNEEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF8F0B50)
#define RPG_CLIENT_VERSIONUPDATECHECK_CLEARPERSISTENTDATAPATHASSET_OFFSET UNITYSDK_OFFSET(0xF8F0C20)
#define RPG_CLIENT_VERSIONUPDATECHECK_CLEARREGISTRY_OFFSET UNITYSDK_OFFSET(0xF8F15D0)
#define RPG_CLIENT_VERSIONUPDATECHECK_ENABLESKDLOGIN_OFFSET UNITYSDK_OFFSET(0xF8F1610)
#define RPG_CLIENT_VERSIONUPDATECHECK_RELOADSERVERBUNDLEINFO_OFFSET UNITYSDK_OFFSET(0xF8F1650)
#define RPG_CLIENT_VERSIONUPDATECHECK_RELOADSTARTLUAENV_OFFSET UNITYSDK_OFFSET(0xF8F16D0)
#define RPG_CLIENT_VERSIONUPDATECHECK_STARTAFTERVERSIONUPDATE_OFFSET UNITYSDK_OFFSET(0xF8F18B0)
#define RPG_CLIENT_VERSIONUPDATECHECK_STARTASYNCLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xF8F1920)
#define RPG_CLIENT_VERSIONUPDATECHECK_STARTAFTERLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xF8F1A00)
#define RPG_CLIENT_VERSIONUPDATECHECK_ONLOCALPAKUPDATEEND_OFFSET UNITYSDK_OFFSET(0xF8F1BC0)
#define RPG_CLIENT_VERSIONUPDATECHECK_STARTLOCALPAKUPDATE_OFFSET UNITYSDK_OFFSET(0xF8F1DD0)
#define RPG_CLIENT_VERSIONUPDATECHECK_STARTLOCALASSETVERIFY_OFFSET UNITYSDK_OFFSET(0xF8F2330)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDERUNTIMEBASEASSET_OFFSET UNITYSDK_OFFSET(0xF8F2160)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISNEEDDOWNLOADFULLASSET_OFFSET UNITYSDK_OFFSET(0xF8F26A0)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDEFULLASSET_OFFSET UNITYSDK_OFFSET(0xF8F2790)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDEFULLDESIGNDATA_OFFSET UNITYSDK_OFFSET(0xF8F28A0)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISONLYINCLUDESTARTDESIGNDATA_OFFSET UNITYSDK_OFFSET(0xF8F29B0)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISWIFILOCALAREANETWORK_OFFSET UNITYSDK_OFFSET(0xF8F2AC0)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISNEEDTIPSASSETDOWNLOADIFNOWIFILOCALAREANETWORK_OFFSET UNITYSDK_OFFSET(0xF8F2B30)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISTHISAPPIDENTITY_OFFSET UNITYSDK_OFFSET(0xF8F2B70)
#define RPG_CLIENT_VERSIONUPDATECHECK_WRITETHISAPPIDENTITYTOLOCAL_OFFSET UNITYSDK_OFFSET(0xF8F2C80)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISDOWNLOADEDFULLASSETS_OFFSET UNITYSDK_OFFSET(0xF8F2EA0)
#define RPG_CLIENT_VERSIONUPDATECHECK_HAVEDOWNLOADEDFULLASSETS_OFFSET UNITYSDK_OFFSET(0xF8F2FB0)
#define RPG_CLIENT_VERSIONUPDATECHECK_WRITEDOWNLOADEDFULLASSETS_OFFSET UNITYSDK_OFFSET(0xF8F3020)
#define RPG_CLIENT_VERSIONUPDATECHECK_ISANDROIDASSETMIDPACKSTATE_OFFSET UNITYSDK_OFFSET(0xF8F3210)

namespace RPG::Client {
namespace offsets {
struct VersionUpdateCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_msCallback = 0x48260u;
    static constexpr ::std::uint32_t kStatic_m_LocalAssetVerify = 0x48268u;
    static constexpr ::std::uint32_t kStatic_m_LocalPakUpdate = 0x48270u;
    static constexpr ::std::uintptr_t kRva_GetStreamAsbVersion = 0xF8F0140u;
    static constexpr ::std::uintptr_t kRva_GetAssetBundleRuntimeVersion = 0xF8F01D0u;
    static constexpr ::std::uintptr_t kRva_GetDesignDataBundleRuntimeVersion = 0xF8F0210u;
    static constexpr ::std::uintptr_t kRva_GetLuaBundleRuntimeVersion = 0xF8F0250u;
    static constexpr ::std::uintptr_t kRva_IsIOSSubpack = 0xF8F0290u;
    static constexpr ::std::uintptr_t kRva_IsPSSubpackPromised = 0xF8F02D0u;
    static constexpr ::std::uintptr_t kRva_IsOnlyDesignDataNeedUpdate = 0xF8F0510u;
    static constexpr ::std::uintptr_t kRva_IsLuaAssetAudioVideoNeedUpdate = 0xF8F0780u;
    static constexpr ::std::uintptr_t kRva_IsDesignDataNeedUpdate = 0xF8F06C0u;
    static constexpr ::std::uintptr_t kRva_IsLuaNeedUpdate = 0xF8F0A90u;
    static constexpr ::std::uintptr_t kRva_IsAsbNeedUpdate = 0xF8F0B50u;
    static constexpr ::std::uintptr_t kRva_ClearPersistentDataPathAsset = 0xF8F0C20u;
    static constexpr ::std::uintptr_t kRva_ClearRegistry = 0xF8F15D0u;
    static constexpr ::std::uintptr_t kRva_EnableSKDLogin = 0xF8F1610u;
    static constexpr ::std::uintptr_t kRva_ReloadServerBundleInfo = 0xF8F1650u;
    static constexpr ::std::uintptr_t kRva_ReloadStartLuaEnv = 0xF8F16D0u;
    static constexpr ::std::uintptr_t kRva_StartAfterVersionUpdate = 0xF8F18B0u;
    static constexpr ::std::uintptr_t kRva_StartAsyncLoadAllConfig = 0xF8F1920u;
    static constexpr ::std::uintptr_t kRva_StartAfterLoadAllConfig = 0xF8F1A00u;
    static constexpr ::std::uintptr_t kRva_OnLocalPakUpdateEnd = 0xF8F1BC0u;
    static constexpr ::std::uintptr_t kRva_StartLocalPakUpdate = 0xF8F1DD0u;
    static constexpr ::std::uintptr_t kRva_StartLocalAssetVerify = 0xF8F2330u;
    static constexpr ::std::uintptr_t kRva_IsIncludeRuntimeBaseAsset = 0xF8F2160u;
    static constexpr ::std::uintptr_t kRva_IsNeedDownloadFullAsset = 0xF8F26A0u;
    static constexpr ::std::uintptr_t kRva_IsIncludeFullAsset = 0xF8F2790u;
    static constexpr ::std::uintptr_t kRva_IsIncludeFullDesignData = 0xF8F28A0u;
    static constexpr ::std::uintptr_t kRva_IsOnlyIncludeStartDesignData = 0xF8F29B0u;
    static constexpr ::std::uintptr_t kRva_IsWifiLocalAreaNetwork = 0xF8F2AC0u;
    static constexpr ::std::uintptr_t kRva_IsNeedTipsAssetDownloadIfNoWifiLocalAreaNetwork = 0xF8F2B30u;
    static constexpr ::std::uintptr_t kRva_IsThisAppIdentity = 0xF8F2B70u;
    static constexpr ::std::uintptr_t kRva_WriteThisAppIdentityToLocal = 0xF8F2C80u;
    static constexpr ::std::uintptr_t kRva_IsDownloadedFullAssets = 0xF8F2EA0u;
    static constexpr ::std::uintptr_t kRva_HaveDownloadedFullAssets = 0xF8F2FB0u;
    static constexpr ::std::uintptr_t kRva_WriteDownloadedFullAssets = 0xF8F3020u;
    static constexpr ::std::uintptr_t kRva_IsAndroidAssetMidPackState = 0xF8F3210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VersionUpdateCheck_TypeDefinitionIndex = 63803u;
#pragma pack(push, 1)
class VersionUpdateCheck : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::VersionUpdateCheck__u_u_O;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::VersionUpdateCheck__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass22_1 = ::RPG::Client::VersionUpdateCheck__u_u_c_u_DisplayClass22_1;
    using u_u_c_u_DisplayClass22_2 = ::RPG::Client::VersionUpdateCheck__u_u_c_u_DisplayClass22_2;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::VersionUpdateCheck__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_msCallback() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateCheck_TypeDefinitionIndex, 0x48260u));
    }
    [[nodiscard]] static ::OHBNCJLLEPK** StaticGet_m_LocalAssetVerify() noexcept {
        return reinterpret_cast<::OHBNCJLLEPK**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateCheck_TypeDefinitionIndex, 0x48268u));
    }
    [[nodiscard]] static ::OHENNKMBFND** StaticGet_m_LocalPakUpdate() noexcept {
        return reinterpret_cast<::OHENNKMBFND**>(::Il2CppClass::GetStaticFieldFromIndex(VersionUpdateCheck_TypeDefinitionIndex, 0x48270u));
    }
    using Fn_GetStreamAsbVersion = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetStreamAsbVersion { static constexpr ::std::uintptr_t rva = 0xF8F0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStreamAsbVersion"; using Fn = Fn_GetStreamAsbVersion; };
    static ::System::UInt32 GetStreamAsbVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_GETSTREAMASBVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_GETSTREAMASBVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAssetBundleRuntimeVersion = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetAssetBundleRuntimeVersion { static constexpr ::std::uintptr_t rva = 0xF8F01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetBundleRuntimeVersion"; using Fn = Fn_GetAssetBundleRuntimeVersion; };
    static ::System::UInt32 GetAssetBundleRuntimeVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_GETASSETBUNDLERUNTIMEVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_GETASSETBUNDLERUNTIMEVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDesignDataBundleRuntimeVersion = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetDesignDataBundleRuntimeVersion { static constexpr ::std::uintptr_t rva = 0xF8F0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesignDataBundleRuntimeVersion"; using Fn = Fn_GetDesignDataBundleRuntimeVersion; };
    static ::System::UInt32 GetDesignDataBundleRuntimeVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_GETDESIGNDATABUNDLERUNTIMEVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_GETDESIGNDATABUNDLERUNTIMEVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLuaBundleRuntimeVersion = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetLuaBundleRuntimeVersion { static constexpr ::std::uintptr_t rva = 0xF8F0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLuaBundleRuntimeVersion"; using Fn = Fn_GetLuaBundleRuntimeVersion; };
    static ::System::UInt32 GetLuaBundleRuntimeVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_GETLUABUNDLERUNTIMEVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_GETLUABUNDLERUNTIMEVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsIOSSubpack = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsIOSSubpack { static constexpr ::std::uintptr_t rva = 0xF8F0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIOSSubpack"; using Fn = Fn_IsIOSSubpack; };
    static ::System::Boolean IsIOSSubpack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISIOSSUBPACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISIOSSUBPACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPSSubpackPromised = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_IsPSSubpackPromised { static constexpr ::std::uintptr_t rva = 0xF8F02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPSSubpackPromised"; using Fn = Fn_IsPSSubpackPromised; };
    static ::Il2CppObject* IsPSSubpackPromised(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISPSSUBPACKPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISPSSUBPACKPROMISED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsOnlyDesignDataNeedUpdate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsOnlyDesignDataNeedUpdate { static constexpr ::std::uintptr_t rva = 0xF8F0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlyDesignDataNeedUpdate"; using Fn = Fn_IsOnlyDesignDataNeedUpdate; };
    static ::System::Boolean IsOnlyDesignDataNeedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISONLYDESIGNDATANEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISONLYDESIGNDATANEEDUPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsLuaAssetAudioVideoNeedUpdate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLuaAssetAudioVideoNeedUpdate { static constexpr ::std::uintptr_t rva = 0xF8F0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLuaAssetAudioVideoNeedUpdate"; using Fn = Fn_IsLuaAssetAudioVideoNeedUpdate; };
    static ::System::Boolean IsLuaAssetAudioVideoNeedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISLUAASSETAUDIOVIDEONEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISLUAASSETAUDIOVIDEONEEDUPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsDesignDataNeedUpdate = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDesignDataNeedUpdate { static constexpr ::std::uintptr_t rva = 0xF8F06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDesignDataNeedUpdate"; using Fn = Fn_IsDesignDataNeedUpdate; };
    static ::System::Boolean IsDesignDataNeedUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISDESIGNDATANEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISDESIGNDATANEEDUPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLuaNeedUpdate = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLuaNeedUpdate { static constexpr ::std::uintptr_t rva = 0xF8F0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLuaNeedUpdate"; using Fn = Fn_IsLuaNeedUpdate; };
    static ::System::Boolean IsLuaNeedUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISLUANEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISLUANEEDUPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAsbNeedUpdate = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAsbNeedUpdate { static constexpr ::std::uintptr_t rva = 0xF8F0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAsbNeedUpdate"; using Fn = Fn_IsAsbNeedUpdate; };
    static ::System::Boolean IsAsbNeedUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISASBNEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISASBNEEDUPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearPersistentDataPathAsset = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearPersistentDataPathAsset { static constexpr ::std::uintptr_t rva = 0xF8F0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPersistentDataPathAsset"; using Fn = Fn_ClearPersistentDataPathAsset; };
    static ::System::Void ClearPersistentDataPathAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_CLEARPERSISTENTDATAPATHASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_CLEARPERSISTENTDATAPATHASSET_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearRegistry = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearRegistry { static constexpr ::std::uintptr_t rva = 0xF8F15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRegistry"; using Fn = Fn_ClearRegistry; };
    static ::System::Void ClearRegistry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_CLEARREGISTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_CLEARREGISTRY_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EnableSKDLogin = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableSKDLogin { static constexpr ::std::uintptr_t rva = 0xF8F1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableSKDLogin"; using Fn = Fn_EnableSKDLogin; };
    static ::System::Void EnableSKDLogin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ENABLESKDLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ENABLESKDLOGIN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReloadServerBundleInfo = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReloadServerBundleInfo { static constexpr ::std::uintptr_t rva = 0xF8F1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadServerBundleInfo"; using Fn = Fn_ReloadServerBundleInfo; };
    static ::System::Void ReloadServerBundleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_RELOADSERVERBUNDLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_RELOADSERVERBUNDLEINFO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReloadStartLuaEnv = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReloadStartLuaEnv { static constexpr ::std::uintptr_t rva = 0xF8F16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadStartLuaEnv"; using Fn = Fn_ReloadStartLuaEnv; };
    static ::System::Void ReloadStartLuaEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_RELOADSTARTLUAENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_RELOADSTARTLUAENV_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartAfterVersionUpdate = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_StartAfterVersionUpdate { static constexpr ::std::uintptr_t rva = 0xF8F18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAfterVersionUpdate"; using Fn = Fn_StartAfterVersionUpdate; };
    static ::RPG::Client::Promises::IPromise* StartAfterVersionUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_STARTAFTERVERSIONUPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_STARTAFTERVERSIONUPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartAsyncLoadAllConfig = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_StartAsyncLoadAllConfig { static constexpr ::std::uintptr_t rva = 0xF8F1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAsyncLoadAllConfig"; using Fn = Fn_StartAsyncLoadAllConfig; };
    static ::RPG::Client::Promises::IPromise* StartAsyncLoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_STARTASYNCLOADALLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_STARTASYNCLOADALLCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartAfterLoadAllConfig = ::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*);
    struct Hook_StartAfterLoadAllConfig { static constexpr ::std::uintptr_t rva = 0xF8F1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAfterLoadAllConfig"; using Fn = Fn_StartAfterLoadAllConfig; };
    static ::RPG::Client::Promises::IPromise* StartAfterLoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_STARTAFTERLOADALLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_STARTAFTERLOADALLCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnLocalPakUpdateEnd = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnLocalPakUpdateEnd { static constexpr ::std::uintptr_t rva = 0xF8F1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLocalPakUpdateEnd"; using Fn = Fn_OnLocalPakUpdateEnd; };
    static ::System::Void OnLocalPakUpdateEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ONLOCALPAKUPDATEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ONLOCALPAKUPDATEEND_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartLocalPakUpdate = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_StartLocalPakUpdate { static constexpr ::std::uintptr_t rva = 0xF8F1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLocalPakUpdate"; using Fn = Fn_StartLocalPakUpdate; };
    static ::System::Void StartLocalPakUpdate(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_STARTLOCALPAKUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_STARTLOCALPAKUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartLocalAssetVerify = ::System::Void (*)(::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StartLocalAssetVerify { static constexpr ::std::uintptr_t rva = 0xF8F2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLocalAssetVerify"; using Fn = Fn_StartLocalAssetVerify; };
    static ::System::Void StartLocalAssetVerify(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_STARTLOCALASSETVERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_STARTLOCALASSETVERIFY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsIncludeRuntimeBaseAsset = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsIncludeRuntimeBaseAsset { static constexpr ::std::uintptr_t rva = 0xF8F2160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIncludeRuntimeBaseAsset"; using Fn = Fn_IsIncludeRuntimeBaseAsset; };
    static ::System::Boolean IsIncludeRuntimeBaseAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDERUNTIMEBASEASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDERUNTIMEBASEASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsNeedDownloadFullAsset = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsNeedDownloadFullAsset { static constexpr ::std::uintptr_t rva = 0xF8F26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedDownloadFullAsset"; using Fn = Fn_IsNeedDownloadFullAsset; };
    static ::System::Boolean IsNeedDownloadFullAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISNEEDDOWNLOADFULLASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISNEEDDOWNLOADFULLASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsIncludeFullAsset = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsIncludeFullAsset { static constexpr ::std::uintptr_t rva = 0xF8F2790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIncludeFullAsset"; using Fn = Fn_IsIncludeFullAsset; };
    static ::System::Boolean IsIncludeFullAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDEFULLASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDEFULLASSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsIncludeFullDesignData = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsIncludeFullDesignData { static constexpr ::std::uintptr_t rva = 0xF8F28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIncludeFullDesignData"; using Fn = Fn_IsIncludeFullDesignData; };
    static ::System::Boolean IsIncludeFullDesignData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDEFULLDESIGNDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISINCLUDEFULLDESIGNDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsOnlyIncludeStartDesignData = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsOnlyIncludeStartDesignData { static constexpr ::std::uintptr_t rva = 0xF8F29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlyIncludeStartDesignData"; using Fn = Fn_IsOnlyIncludeStartDesignData; };
    static ::System::Boolean IsOnlyIncludeStartDesignData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISONLYINCLUDESTARTDESIGNDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISONLYINCLUDESTARTDESIGNDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsWifiLocalAreaNetwork = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsWifiLocalAreaNetwork { static constexpr ::std::uintptr_t rva = 0xF8F2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWifiLocalAreaNetwork"; using Fn = Fn_IsWifiLocalAreaNetwork; };
    static ::System::Boolean IsWifiLocalAreaNetwork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISWIFILOCALAREANETWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISWIFILOCALAREANETWORK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsNeedTipsAssetDownloadIfNoWifiLocalAreaNetwork = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsNeedTipsAssetDownloadIfNoWifiLocalAreaNetwork { static constexpr ::std::uintptr_t rva = 0xF8F2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedTipsAssetDownloadIfNoWifiLocalAreaNetwork"; using Fn = Fn_IsNeedTipsAssetDownloadIfNoWifiLocalAreaNetwork; };
    static ::System::Boolean IsNeedTipsAssetDownloadIfNoWifiLocalAreaNetwork(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISNEEDTIPSASSETDOWNLOADIFNOWIFILOCALAREANETWORK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISNEEDTIPSASSETDOWNLOADIFNOWIFILOCALAREANETWORK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsThisAppIdentity = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsThisAppIdentity { static constexpr ::std::uintptr_t rva = 0xF8F2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsThisAppIdentity"; using Fn = Fn_IsThisAppIdentity; };
    static ::System::Boolean IsThisAppIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISTHISAPPIDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISTHISAPPIDENTITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WriteThisAppIdentityToLocal = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_WriteThisAppIdentityToLocal { static constexpr ::std::uintptr_t rva = 0xF8F2C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteThisAppIdentityToLocal"; using Fn = Fn_WriteThisAppIdentityToLocal; };
    static ::System::Void WriteThisAppIdentityToLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_WRITETHISAPPIDENTITYTOLOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_WRITETHISAPPIDENTITYTOLOCAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsDownloadedFullAssets = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDownloadedFullAssets { static constexpr ::std::uintptr_t rva = 0xF8F2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDownloadedFullAssets"; using Fn = Fn_IsDownloadedFullAssets; };
    static ::System::Boolean IsDownloadedFullAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISDOWNLOADEDFULLASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISDOWNLOADEDFULLASSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HaveDownloadedFullAssets = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HaveDownloadedFullAssets { static constexpr ::std::uintptr_t rva = 0xF8F2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HaveDownloadedFullAssets"; using Fn = Fn_HaveDownloadedFullAssets; };
    static ::System::Boolean HaveDownloadedFullAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_HAVEDOWNLOADEDFULLASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_HAVEDOWNLOADEDFULLASSETS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WriteDownloadedFullAssets = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_WriteDownloadedFullAssets { static constexpr ::std::uintptr_t rva = 0xF8F3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteDownloadedFullAssets"; using Fn = Fn_WriteDownloadedFullAssets; };
    static ::System::Void WriteDownloadedFullAssets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_WRITEDOWNLOADEDFULLASSETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_WRITEDOWNLOADEDFULLASSETS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsAndroidAssetMidPackState = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAndroidAssetMidPackState { static constexpr ::std::uintptr_t rva = 0xF8F3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAndroidAssetMidPackState"; using Fn = Fn_IsAndroidAssetMidPackState; };
    static ::System::Boolean IsAndroidAssetMidPackState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VERSIONUPDATECHECK_ISANDROIDASSETMIDPACKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VERSIONUPDATECHECK_ISANDROIDASSETMIDPACKSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VersionUpdateCheck) == 0x10, "VersionUpdateCheck size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
