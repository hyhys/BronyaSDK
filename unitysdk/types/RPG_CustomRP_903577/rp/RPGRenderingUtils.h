#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGRENDERINGUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC8EA30)
#define RPGRENDERINGUTILS_ISCURRENTGLESCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC8D5D0)
#define RPGRENDERINGUTILS_MAKEFORCEGLESCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8D8C0)
#define RPGRENDERINGUTILS_ISCURRENTVULKANCONFIG_OFFSET UNITYSDK_OFFSET(0x1EC8DBA0)
#define RPGRENDERINGUTILS_SETINVULKANWHITELIST_OFFSET UNITYSDK_OFFSET(0x1EC8DE90)
#define RPGRENDERINGUTILS_MAKEFORCEVULKANCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8DEC0)
#define RPGRENDERINGUTILS_MAKEVULKANFEATURESCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E450)
#define RPGRENDERINGUTILS_ISVULKANFEATURESCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E460)
#define RPGRENDERINGUTILS_MAKEVULKANRBACONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E470)
#define RPGRENDERINGUTILS_MAKEVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E4B0)
#define RPGRENDERINGUTILS_ISVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E4F0)
#define RPGRENDERINGUTILS_MAKEVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E530)
#define RPGRENDERINGUTILS_ISVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E570)
#define RPGRENDERINGUTILS_MAKECLOSEVKPRETRANSFORMCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E5B0)
#define RPGRENDERINGUTILS_ISCLOSEVKPRETRANSFORMCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E5F0)
#define RPGRENDERINGUTILS_MAKEENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E630)
#define RPGRENDERINGUTILS_ISENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E670)
#define RPGRENDERINGUTILS_MAKEENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E6B0)
#define RPGRENDERINGUTILS_ISENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E6F0)
#define RPGRENDERINGUTILS_MAKEENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E730)
#define RPGRENDERINGUTILS_ISENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E770)
#define RPGRENDERINGUTILS_MAKEENABLEVKMEMORYREPORTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E7B0)
#define RPGRENDERINGUTILS_ISENABLEVKMEMORYREPORTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E7F0)
#define RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E830)
#define RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E870)
#define RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E8B0)
#define RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E8F0)
#define RPGRENDERINGUTILS_MAKEDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E930)
#define RPGRENDERINGUTILS_ISDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E970)
#define RPGRENDERINGUTILS_MAKEENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E9B0)
#define RPGRENDERINGUTILS_ISENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET UNITYSDK_OFFSET(0x1EC8E9F0)

namespace offsets {
struct RPGRenderingUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39068u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_vkCapsFilePath = 0x7D20u;
    static constexpr ::std::uint32_t kStatic_ActiveStageName = 0x7D28u;
    static constexpr ::std::uint32_t kStatic_customVkCapsFilePath = 0x7D30u;
    static constexpr ::std::uint32_t kStatic_isGlesConfig = 0x3D90u;
    static constexpr ::std::uint32_t kStatic_isInVulkanWhitelist = 0x3D91u;
    static constexpr ::std::uint32_t kStatic_vulkanForceGlesFlag = 0x3D92u;
    static constexpr ::std::uint32_t kStatic_customFlag = 0x3D93u;
    static constexpr ::std::uint32_t kStatic_glesConfigDirty = 0x3D94u;
    static constexpr ::std::uint32_t kStatic_isVulkanConfig = 0x3D95u;
    static constexpr ::std::uint32_t kStatic_glesForceVulkanFlag = 0x3D96u;
    static constexpr ::std::uint32_t kStatic_glesForceGlesFlag = 0x3D97u;
    static constexpr ::std::uint32_t kStatic_vulkanConfigDirty = 0x3D98u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC8EA30u;
    static constexpr ::std::uintptr_t kRva_IsCurrentGlesConfig = 0x1EC8D5D0u;
    static constexpr ::std::uintptr_t kRva_MakeForceGlesConfigFile = 0x1EC8D8C0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentVulkanConfig = 0x1EC8DBA0u;
    static constexpr ::std::uintptr_t kRva_SetInVulkanWhitelist = 0x1EC8DE90u;
    static constexpr ::std::uintptr_t kRva_MakeForceVulkanConfigFile = 0x1EC8DEC0u;
    static constexpr ::std::uintptr_t kRva_MakeVulkanFeaturesConfigFile = 0x1EC8E450u;
    static constexpr ::std::uintptr_t kRva_IsVulkanFeaturesConfigFile = 0x1EC8E460u;
    static constexpr ::std::uintptr_t kRva_MakeVulkanRBAConfigFile = 0x1EC8E470u;
    static constexpr ::std::uintptr_t kRva_MakeVulkanDynamicVertexStateConfigFile = 0x1EC8E4B0u;
    static constexpr ::std::uintptr_t kRva_IsVulkanDynamicVertexStateConfigFile = 0x1EC8E4F0u;
    static constexpr ::std::uintptr_t kRva_MakeVulkanIndirectDrawCountConfigFile = 0x1EC8E530u;
    static constexpr ::std::uintptr_t kRva_IsVulkanIndirectDrawCountConfigFile = 0x1EC8E570u;
    static constexpr ::std::uintptr_t kRva_MakeCloseVkPreTransformConfigFile = 0x1EC8E5B0u;
    static constexpr ::std::uintptr_t kRva_IsCloseVkPreTransformConfigFile = 0x1EC8E5F0u;
    static constexpr ::std::uintptr_t kRva_MakeEnableVKGPUCrashCheckConfigFile = 0x1EC8E630u;
    static constexpr ::std::uintptr_t kRva_IsEnableVKGPUCrashCheckConfigFile = 0x1EC8E670u;
    static constexpr ::std::uintptr_t kRva_MakeEnableVKShaderModuleCacheConfigFile = 0x1EC8E6B0u;
    static constexpr ::std::uintptr_t kRva_IsEnableVKShaderModuleCacheConfigFile = 0x1EC8E6F0u;
    static constexpr ::std::uintptr_t kRva_MakeEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile = 0x1EC8E730u;
    static constexpr ::std::uintptr_t kRva_IsEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile = 0x1EC8E770u;
    static constexpr ::std::uintptr_t kRva_MakeEnableVKMemoryReportConfigFile = 0x1EC8E7B0u;
    static constexpr ::std::uintptr_t kRva_IsEnableVKMemoryReportConfigFile = 0x1EC8E7F0u;
    static constexpr ::std::uintptr_t kRva_MakeDisableVKTileMemoryHeapConfigFile = 0x1EC8E830u;
    static constexpr ::std::uintptr_t kRva_IsDisableVKTileMemoryHeapConfigFile = 0x1EC8E870u;
    static constexpr ::std::uintptr_t kRva_MakeDisableVKTileMemoryHeapAllGBufferConfigFile = 0x1EC8E8B0u;
    static constexpr ::std::uintptr_t kRva_IsDisableVKTileMemoryHeapAllGBufferConfigFile = 0x1EC8E8F0u;
    static constexpr ::std::uintptr_t kRva_MakeDisableClearAttachmentOptConfigFile = 0x1EC8E930u;
    static constexpr ::std::uintptr_t kRva_IsDisableClearAttachmentOptConfigFile = 0x1EC8E970u;
    static constexpr ::std::uintptr_t kRva_MakeEnableDynamicRenderingConfigFile = 0x1EC8E9B0u;
    static constexpr ::std::uintptr_t kRva_IsEnableDynamicRenderingConfigFile = 0x1EC8E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGRenderingUtils_TypeDefinitionIndex = 39068u;
#pragma pack(push, 1)
class RPGRenderingUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_vkCapsFilePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x7D20u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ActiveStageName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x7D28u));
    }
    [[nodiscard]] static ::System::String** StaticGet_customVkCapsFilePath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x7D30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isGlesConfig() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D90u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isInVulkanWhitelist() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D91u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_vulkanForceGlesFlag() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D92u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_customFlag() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D93u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_glesConfigDirty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D94u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isVulkanConfig() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D95u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_glesForceVulkanFlag() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D96u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_glesForceGlesFlag() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D97u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_vulkanConfigDirty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RPGRenderingUtils_TypeDefinitionIndex, 0x3D98u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC8EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsCurrentGlesConfig = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCurrentGlesConfig { static constexpr ::std::uintptr_t rva = 0x1EC8D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentGlesConfig"; using Fn = Fn_IsCurrentGlesConfig; };
    static ::System::Boolean IsCurrentGlesConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISCURRENTGLESCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISCURRENTGLESCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeForceGlesConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeForceGlesConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeForceGlesConfigFile"; using Fn = Fn_MakeForceGlesConfigFile; };
    static ::System::Void MakeForceGlesConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEFORCEGLESCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEFORCEGLESCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCurrentVulkanConfig = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCurrentVulkanConfig { static constexpr ::std::uintptr_t rva = 0x1EC8DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentVulkanConfig"; using Fn = Fn_IsCurrentVulkanConfig; };
    static ::System::Boolean IsCurrentVulkanConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISCURRENTVULKANCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISCURRENTVULKANCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetInVulkanWhitelist = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInVulkanWhitelist { static constexpr ::std::uintptr_t rva = 0x1EC8DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInVulkanWhitelist"; using Fn = Fn_SetInVulkanWhitelist; };
    static ::System::Void SetInVulkanWhitelist(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_SETINVULKANWHITELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_SETINVULKANWHITELIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeForceVulkanConfigFile = ::System::Void (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeForceVulkanConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeForceVulkanConfigFile"; using Fn = Fn_MakeForceVulkanConfigFile; };
    static ::System::Void MakeForceVulkanConfigFile(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEFORCEVULKANCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEFORCEVULKANCONFIGFILE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MakeVulkanFeaturesConfigFile = ::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeVulkanFeaturesConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeVulkanFeaturesConfigFile"; using Fn = Fn_MakeVulkanFeaturesConfigFile; };
    static ::System::Void MakeVulkanFeaturesConfigFile(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEVULKANFEATURESCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEVULKANFEATURESCONFIGFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsVulkanFeaturesConfigFile = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsVulkanFeaturesConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVulkanFeaturesConfigFile"; using Fn = Fn_IsVulkanFeaturesConfigFile; };
    static ::System::Boolean IsVulkanFeaturesConfigFile(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISVULKANFEATURESCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISVULKANFEATURESCONFIGFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeVulkanRBAConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeVulkanRBAConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeVulkanRBAConfigFile"; using Fn = Fn_MakeVulkanRBAConfigFile; };
    static ::System::Void MakeVulkanRBAConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEVULKANRBACONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEVULKANRBACONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeVulkanDynamicVertexStateConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeVulkanDynamicVertexStateConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeVulkanDynamicVertexStateConfigFile"; using Fn = Fn_MakeVulkanDynamicVertexStateConfigFile; };
    static ::System::Void MakeVulkanDynamicVertexStateConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsVulkanDynamicVertexStateConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsVulkanDynamicVertexStateConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVulkanDynamicVertexStateConfigFile"; using Fn = Fn_IsVulkanDynamicVertexStateConfigFile; };
    static ::System::Boolean IsVulkanDynamicVertexStateConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISVULKANDYNAMICVERTEXSTATECONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeVulkanIndirectDrawCountConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeVulkanIndirectDrawCountConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeVulkanIndirectDrawCountConfigFile"; using Fn = Fn_MakeVulkanIndirectDrawCountConfigFile; };
    static ::System::Void MakeVulkanIndirectDrawCountConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsVulkanIndirectDrawCountConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsVulkanIndirectDrawCountConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsVulkanIndirectDrawCountConfigFile"; using Fn = Fn_IsVulkanIndirectDrawCountConfigFile; };
    static ::System::Boolean IsVulkanIndirectDrawCountConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISVULKANINDIRECTDRAWCOUNTCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeCloseVkPreTransformConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeCloseVkPreTransformConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeCloseVkPreTransformConfigFile"; using Fn = Fn_MakeCloseVkPreTransformConfigFile; };
    static ::System::Void MakeCloseVkPreTransformConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKECLOSEVKPRETRANSFORMCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKECLOSEVKPRETRANSFORMCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCloseVkPreTransformConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCloseVkPreTransformConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCloseVkPreTransformConfigFile"; using Fn = Fn_IsCloseVkPreTransformConfigFile; };
    static ::System::Boolean IsCloseVkPreTransformConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISCLOSEVKPRETRANSFORMCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISCLOSEVKPRETRANSFORMCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeEnableVKGPUCrashCheckConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeEnableVKGPUCrashCheckConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeEnableVKGPUCrashCheckConfigFile"; using Fn = Fn_MakeEnableVKGPUCrashCheckConfigFile; };
    static ::System::Void MakeEnableVKGPUCrashCheckConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnableVKGPUCrashCheckConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnableVKGPUCrashCheckConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableVKGPUCrashCheckConfigFile"; using Fn = Fn_IsEnableVKGPUCrashCheckConfigFile; };
    static ::System::Boolean IsEnableVKGPUCrashCheckConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISENABLEVKGPUCRASHCHECKCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeEnableVKShaderModuleCacheConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeEnableVKShaderModuleCacheConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeEnableVKShaderModuleCacheConfigFile"; using Fn = Fn_MakeEnableVKShaderModuleCacheConfigFile; };
    static ::System::Void MakeEnableVKShaderModuleCacheConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnableVKShaderModuleCacheConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnableVKShaderModuleCacheConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableVKShaderModuleCacheConfigFile"; using Fn = Fn_IsEnableVKShaderModuleCacheConfigFile; };
    static ::System::Boolean IsEnableVKShaderModuleCacheConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISENABLEVKSHADERMODULECACHECONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile"; using Fn = Fn_MakeEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile; };
    static ::System::Void MakeEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile"; using Fn = Fn_IsEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile; };
    static ::System::Boolean IsEnableVKAttachmentStoreNoneForNonAdreonGPUConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISENABLEVKATTACHMENTSTORENONEFORNONADREONGPUCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeEnableVKMemoryReportConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeEnableVKMemoryReportConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeEnableVKMemoryReportConfigFile"; using Fn = Fn_MakeEnableVKMemoryReportConfigFile; };
    static ::System::Void MakeEnableVKMemoryReportConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEENABLEVKMEMORYREPORTCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEENABLEVKMEMORYREPORTCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnableVKMemoryReportConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnableVKMemoryReportConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableVKMemoryReportConfigFile"; using Fn = Fn_IsEnableVKMemoryReportConfigFile; };
    static ::System::Boolean IsEnableVKMemoryReportConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISENABLEVKMEMORYREPORTCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISENABLEVKMEMORYREPORTCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeDisableVKTileMemoryHeapConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeDisableVKTileMemoryHeapConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDisableVKTileMemoryHeapConfigFile"; using Fn = Fn_MakeDisableVKTileMemoryHeapConfigFile; };
    static ::System::Void MakeDisableVKTileMemoryHeapConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDisableVKTileMemoryHeapConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDisableVKTileMemoryHeapConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisableVKTileMemoryHeapConfigFile"; using Fn = Fn_IsDisableVKTileMemoryHeapConfigFile; };
    static ::System::Boolean IsDisableVKTileMemoryHeapConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeDisableVKTileMemoryHeapAllGBufferConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeDisableVKTileMemoryHeapAllGBufferConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDisableVKTileMemoryHeapAllGBufferConfigFile"; using Fn = Fn_MakeDisableVKTileMemoryHeapAllGBufferConfigFile; };
    static ::System::Void MakeDisableVKTileMemoryHeapAllGBufferConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDisableVKTileMemoryHeapAllGBufferConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDisableVKTileMemoryHeapAllGBufferConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisableVKTileMemoryHeapAllGBufferConfigFile"; using Fn = Fn_IsDisableVKTileMemoryHeapAllGBufferConfigFile; };
    static ::System::Boolean IsDisableVKTileMemoryHeapAllGBufferConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISDISABLEVKTILEMEMORYHEAPALLGBUFFERCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeDisableClearAttachmentOptConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeDisableClearAttachmentOptConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeDisableClearAttachmentOptConfigFile"; using Fn = Fn_MakeDisableClearAttachmentOptConfigFile; };
    static ::System::Void MakeDisableClearAttachmentOptConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDisableClearAttachmentOptConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDisableClearAttachmentOptConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDisableClearAttachmentOptConfigFile"; using Fn = Fn_IsDisableClearAttachmentOptConfigFile; };
    static ::System::Boolean IsDisableClearAttachmentOptConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISDISABLECLEARATTACHMENTOPTCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MakeEnableDynamicRenderingConfigFile = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MakeEnableDynamicRenderingConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeEnableDynamicRenderingConfigFile"; using Fn = Fn_MakeEnableDynamicRenderingConfigFile; };
    static ::System::Void MakeEnableDynamicRenderingConfigFile(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_MAKEENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_MAKEENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEnableDynamicRenderingConfigFile = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEnableDynamicRenderingConfigFile { static constexpr ::std::uintptr_t rva = 0x1EC8E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnableDynamicRenderingConfigFile"; using Fn = Fn_IsEnableDynamicRenderingConfigFile; };
    static ::System::Boolean IsEnableDynamicRenderingConfigFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGRENDERINGUTILS_ISENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGRENDERINGUTILS_ISENABLEDYNAMICRENDERINGCONFIGFILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGRenderingUtils) == 0x10, "RPGRenderingUtils size mismatch");
UNITYSDK_DIAG_POP
