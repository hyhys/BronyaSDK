#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_NVIDIAModule_B8E86D/DLSSFeatureFlags.h"
#include "unitysdk/types/UnityEngine_NVIDIAModule_B8E86D/DLSSQuality.h"

#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_INPUTRTWIDTH_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_INPUTRTHEIGHT_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_OUTPUTRTWIDTH_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_OUTPUTRTWIDTH_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_OUTPUTRTHEIGHT_OFFSET UNITYSDK_OFFSET(0x24930)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_OUTPUTRTHEIGHT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_QUALITY_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_FEATURESLOT_OFFSET UNITYSDK_OFFSET(0x2470710)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_FEATURESLOT_OFFSET UNITYSDK_OFFSET(0x15E30)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SETFLAG_OFFSET UNITYSDK_OFFSET(0x3F1B0E0)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct DLSSCommandInitializationData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5041u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InputRTWidth = 0x0u;
    static constexpr ::std::size_t kField_m_InputRTHeight = 0x4u;
    static constexpr ::std::size_t kField_m_OutputRTWidth = 0x8u;
    static constexpr ::std::size_t kField_m_OutputRTHeight = 0xCu;
    static constexpr ::std::size_t kField_m_Quality = 0x10u;
    static constexpr ::std::size_t kField_m_Flags = 0x14u;
    static constexpr ::std::size_t kField_m_FeatureSlot = 0x18u;
    static constexpr ::std::uintptr_t kRva_set_inputRTWidth = 0xB540u;
    static constexpr ::std::uintptr_t kRva_set_inputRTHeight = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_set_outputRTWidth = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_outputRTWidth = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_outputRTHeight = 0x24930u;
    static constexpr ::std::uintptr_t kRva_get_outputRTHeight = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_quality = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_quality = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_featureSlot = 0x2470710u;
    static constexpr ::std::uintptr_t kRva_get_featureSlot = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_SetFlag = 0x3F1B0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSCommandInitializationData_TypeDefinitionIndex = 5041u;
#pragma pack(push, 1)
struct DLSSCommandInitializationData {
    ::System::UInt32 m_InputRTWidth; // 0x0
    ::System::UInt32 m_InputRTHeight; // 0x4
    ::System::UInt32 m_OutputRTWidth; // 0x8
    ::System::UInt32 m_OutputRTHeight; // 0xC
    ::UnityEngine::NVIDIA::DLSSQuality m_Quality; // 0x10
    ::UnityEngine::NVIDIA::DLSSFeatureFlags m_Flags; // 0x14
    ::System::UInt32 m_FeatureSlot; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_inputRTWidth = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_inputRTWidth { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputRTWidth"; using Fn = Fn_set_inputRTWidth; };
    ::System::Void set_inputRTWidth(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_INPUTRTWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_INPUTRTWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_inputRTHeight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_inputRTHeight { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_inputRTHeight"; using Fn = Fn_set_inputRTHeight; };
    ::System::Void set_inputRTHeight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_INPUTRTHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_INPUTRTHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_outputRTWidth = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_outputRTWidth { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outputRTWidth"; using Fn = Fn_set_outputRTWidth; };
    ::System::Void set_outputRTWidth(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_OUTPUTRTWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_OUTPUTRTWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outputRTWidth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputRTWidth { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outputRTWidth"; using Fn = Fn_get_outputRTWidth; };
    ::System::UInt32 get_outputRTWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_OUTPUTRTWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_OUTPUTRTWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_outputRTHeight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_outputRTHeight { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outputRTHeight"; using Fn = Fn_set_outputRTHeight; };
    ::System::Void set_outputRTHeight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_OUTPUTRTHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_OUTPUTRTHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outputRTHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_outputRTHeight { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outputRTHeight"; using Fn = Fn_get_outputRTHeight; };
    ::System::UInt32 get_outputRTHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_OUTPUTRTHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_OUTPUTRTHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_quality = ::System::Void (*)(void*, ::UnityEngine::NVIDIA::DLSSQuality, const ::MethodInfo*);
    struct Hook_set_quality { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_quality"; using Fn = Fn_set_quality; };
    ::System::Void set_quality(::UnityEngine::NVIDIA::DLSSQuality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_QUALITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NVIDIA::DLSSQuality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_QUALITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_quality = ::UnityEngine::NVIDIA::DLSSQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_quality { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_quality"; using Fn = Fn_get_quality; };
    ::UnityEngine::NVIDIA::DLSSQuality get_quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NVIDIA::DLSSQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_featureSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_featureSlot { static constexpr ::std::uintptr_t rva = 0x2470710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_featureSlot"; using Fn = Fn_set_featureSlot; };
    ::System::Void set_featureSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_FEATURESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SET_FEATURESLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_featureSlot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_featureSlot { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_featureSlot"; using Fn = Fn_get_featureSlot; };
    ::System::UInt32 get_featureSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_FEATURESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_GET_FEATURESLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFlag = ::System::Void (*)(void*, ::UnityEngine::NVIDIA::DLSSFeatureFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag { static constexpr ::std::uintptr_t rva = 0x3F1B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag; };
    ::System::Void SetFlag(::UnityEngine::NVIDIA::DLSSFeatureFlags a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SETFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NVIDIA::DLSSFeatureFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDINITIALIZATIONDATA_SETFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSCommandInitializationData) == 0x1C, "DLSSCommandInitializationData size mismatch");
static_assert(offsetof(DLSSCommandInitializationData, m_InputRTWidth) == 0x0, "DLSSCommandInitializationData.m_InputRTWidth offset mismatch");
static_assert(offsetof(DLSSCommandInitializationData, m_InputRTHeight) == 0x4, "DLSSCommandInitializationData.m_InputRTHeight offset mismatch");
static_assert(offsetof(DLSSCommandInitializationData, m_OutputRTWidth) == 0x8, "DLSSCommandInitializationData.m_OutputRTWidth offset mismatch");
static_assert(offsetof(DLSSCommandInitializationData, m_OutputRTHeight) == 0xC, "DLSSCommandInitializationData.m_OutputRTHeight offset mismatch");
static_assert(offsetof(DLSSCommandInitializationData, m_Quality) == 0x10, "DLSSCommandInitializationData.m_Quality offset mismatch");
static_assert(offsetof(DLSSCommandInitializationData, m_Flags) == 0x14, "DLSSCommandInitializationData.m_Flags offset mismatch");
static_assert(offsetof(DLSSCommandInitializationData, m_FeatureSlot) == 0x18, "DLSSCommandInitializationData.m_FeatureSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
