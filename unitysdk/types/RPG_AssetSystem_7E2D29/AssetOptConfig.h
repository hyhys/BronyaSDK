#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASSETSYSTEM_ASSETOPTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E493710)
#define RPG_CLIENT_ASSETSYSTEM_ASSETOPTCONFIG_LOGINFO_OFFSET UNITYSDK_OFFSET(0x1E493730)

namespace RPG::Client::AssetSystem {
namespace offsets {
struct AssetOptConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43209u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableHighBundleOptThreadPriority = 0x10u;
    static constexpr ::std::size_t kField_IsEnableLimitMaxAsyncLoadCount = 0x11u;
    static constexpr ::std::size_t kField_EnableLimitFrameUnload = 0x12u;
    static constexpr ::std::size_t kField_EnableHighAssetOptThreadPriority = 0x13u;
    static constexpr ::std::size_t kField_BgJobQueueMaximumActiveThreadCount = 0x14u;
    static constexpr ::std::size_t kField_CustomUpdatePreloadTimeMs = 0x18u;
    static constexpr ::std::size_t kField_AllowEnableAssetInEachBatch = 0x1Cu;
    static constexpr ::std::size_t kField_ChangeBgJobQueueMaximumActiveThreadCount = 0x1Du;
    static constexpr ::std::size_t kField_EnableLoadAssetOneTime = 0x1Eu;
    static constexpr ::std::size_t kField_EnablePrecache = 0x1Fu;
    static constexpr ::std::size_t kField_EnableHighBackgroundThreadPriority = 0x20u;
    static constexpr ::std::size_t kField_EnableAssetRef = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E493710u;
    static constexpr ::std::uintptr_t kRva_LogInfo = 0x1E493730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetOptConfig_TypeDefinitionIndex = 43209u;
#pragma pack(push, 1)
class AssetOptConfig : public ::Il2CppObject {
public:
    ::System::Boolean EnableHighBundleOptThreadPriority; // 0x10
    ::System::Boolean IsEnableLimitMaxAsyncLoadCount; // 0x11
    ::System::Boolean EnableLimitFrameUnload; // 0x12
    ::System::Boolean EnableHighAssetOptThreadPriority; // 0x13
    ::System::Int32 BgJobQueueMaximumActiveThreadCount; // 0x14
    ::System::Int32 CustomUpdatePreloadTimeMs; // 0x18
    ::System::Boolean AllowEnableAssetInEachBatch; // 0x1C
    ::System::Boolean ChangeBgJobQueueMaximumActiveThreadCount; // 0x1D
    ::System::Boolean EnableLoadAssetOneTime; // 0x1E
    ::System::Boolean EnablePrecache; // 0x1F
    ::System::Boolean EnableHighBackgroundThreadPriority; // 0x20
    ::System::Boolean EnableAssetRef; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E493710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOPTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOPTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LogInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LogInfo { static constexpr ::std::uintptr_t rva = 0x1E493730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogInfo"; using Fn = Fn_LogInfo; };
    ::System::Void LogInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSYSTEM_ASSETOPTCONFIG_LOGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSYSTEM_ASSETOPTCONFIG_LOGINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetOptConfig) == 0x28, "AssetOptConfig size mismatch");
static_assert(offsetof(AssetOptConfig, EnableHighBundleOptThreadPriority) == 0x10, "AssetOptConfig.EnableHighBundleOptThreadPriority offset mismatch");
static_assert(offsetof(AssetOptConfig, IsEnableLimitMaxAsyncLoadCount) == 0x11, "AssetOptConfig.IsEnableLimitMaxAsyncLoadCount offset mismatch");
static_assert(offsetof(AssetOptConfig, EnableLimitFrameUnload) == 0x12, "AssetOptConfig.EnableLimitFrameUnload offset mismatch");
static_assert(offsetof(AssetOptConfig, EnableHighAssetOptThreadPriority) == 0x13, "AssetOptConfig.EnableHighAssetOptThreadPriority offset mismatch");
static_assert(offsetof(AssetOptConfig, BgJobQueueMaximumActiveThreadCount) == 0x14, "AssetOptConfig.BgJobQueueMaximumActiveThreadCount offset mismatch");
static_assert(offsetof(AssetOptConfig, CustomUpdatePreloadTimeMs) == 0x18, "AssetOptConfig.CustomUpdatePreloadTimeMs offset mismatch");
static_assert(offsetof(AssetOptConfig, AllowEnableAssetInEachBatch) == 0x1C, "AssetOptConfig.AllowEnableAssetInEachBatch offset mismatch");
static_assert(offsetof(AssetOptConfig, ChangeBgJobQueueMaximumActiveThreadCount) == 0x1D, "AssetOptConfig.ChangeBgJobQueueMaximumActiveThreadCount offset mismatch");
static_assert(offsetof(AssetOptConfig, EnableLoadAssetOneTime) == 0x1E, "AssetOptConfig.EnableLoadAssetOneTime offset mismatch");
static_assert(offsetof(AssetOptConfig, EnablePrecache) == 0x1F, "AssetOptConfig.EnablePrecache offset mismatch");
static_assert(offsetof(AssetOptConfig, EnableHighBackgroundThreadPriority) == 0x20, "AssetOptConfig.EnableHighBackgroundThreadPriority offset mismatch");
static_assert(offsetof(AssetOptConfig, EnableAssetRef) == 0x21, "AssetOptConfig.EnableAssetRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AssetSystem
