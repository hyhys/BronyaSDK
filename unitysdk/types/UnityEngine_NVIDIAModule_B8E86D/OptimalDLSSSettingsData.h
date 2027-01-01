#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_OUTRENDERWIDTH_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_OUTRENDERHEIGHT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_SHARPNESS_OFFSET UNITYSDK_OFFSET(0x1D20)
#define UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0xEE60)
#define UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x15E20)
#define UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x15E30)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct OptimalDLSSSettingsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5045u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OutRenderWidth = 0x0u;
    static constexpr ::std::size_t kField_m_OutRenderHeight = 0x4u;
    static constexpr ::std::size_t kField_m_Sharpness = 0x8u;
    static constexpr ::std::size_t kField_m_MaxWidth = 0xCu;
    static constexpr ::std::size_t kField_m_MaxHeight = 0x10u;
    static constexpr ::std::size_t kField_m_MinWidth = 0x14u;
    static constexpr ::std::size_t kField_m_MinHeight = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_outRenderWidth = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_outRenderHeight = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_sharpness = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x3260u;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x15E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptimalDLSSSettingsData_TypeDefinitionIndex = 5045u;
#pragma pack(push, 1)
struct OptimalDLSSSettingsData {
    ::System::UInt32 m_OutRenderWidth; // 0x0
    ::System::UInt32 m_OutRenderHeight; // 0x4
    ::System::Single m_Sharpness; // 0x8
    ::System::UInt32 m_MaxWidth; // 0xC
    ::System::UInt32 m_MaxHeight; // 0x10
    ::System::UInt32 m_MinWidth; // 0x14
    ::System::UInt32 m_MinHeight; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_outRenderWidth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_outRenderWidth { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outRenderWidth"; using Fn = Fn_get_outRenderWidth; };
    ::System::UInt32 get_outRenderWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_OUTRENDERWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_OUTRENDERWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_outRenderHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_outRenderHeight { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outRenderHeight"; using Fn = Fn_get_outRenderHeight; };
    ::System::UInt32 get_outRenderHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_OUTRENDERHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_OUTRENDERHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sharpness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_sharpness { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sharpness"; using Fn = Fn_get_sharpness; };
    ::System::Single get_sharpness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_SHARPNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_SHARPNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxWidth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::UInt32 get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::UInt32 get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_minWidth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::UInt32 get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_minHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::UInt32 get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_OPTIMALDLSSSETTINGSDATA_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptimalDLSSSettingsData) == 0x1C, "OptimalDLSSSettingsData size mismatch");
static_assert(offsetof(OptimalDLSSSettingsData, m_OutRenderWidth) == 0x0, "OptimalDLSSSettingsData.m_OutRenderWidth offset mismatch");
static_assert(offsetof(OptimalDLSSSettingsData, m_OutRenderHeight) == 0x4, "OptimalDLSSSettingsData.m_OutRenderHeight offset mismatch");
static_assert(offsetof(OptimalDLSSSettingsData, m_Sharpness) == 0x8, "OptimalDLSSSettingsData.m_Sharpness offset mismatch");
static_assert(offsetof(OptimalDLSSSettingsData, m_MaxWidth) == 0xC, "OptimalDLSSSettingsData.m_MaxWidth offset mismatch");
static_assert(offsetof(OptimalDLSSSettingsData, m_MaxHeight) == 0x10, "OptimalDLSSSettingsData.m_MaxHeight offset mismatch");
static_assert(offsetof(OptimalDLSSSettingsData, m_MinWidth) == 0x14, "OptimalDLSSSettingsData.m_MinWidth offset mismatch");
static_assert(offsetof(OptimalDLSSSettingsData, m_MinHeight) == 0x18, "OptimalDLSSSettingsData.m_MinHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
