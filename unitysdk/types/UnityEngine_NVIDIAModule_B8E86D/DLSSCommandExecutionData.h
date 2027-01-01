#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_RESET_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SHARPNESS_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_MVSCALEX_OFFSET UNITYSDK_OFFSET(0x27040)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_MVSCALEY_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_JITTEROFFSETX_OFFSET UNITYSDK_OFFSET(0x10EF0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_JITTEROFFSETY_OFFSET UNITYSDK_OFFSET(0x3F0CE00)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_PREEXPOSURE_OFFSET UNITYSDK_OFFSET(0x29C30)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTOFFSETX_OFFSET UNITYSDK_OFFSET(0x30EC0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTOFFSETY_OFFSET UNITYSDK_OFFSET(0x30ED0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTWIDTH_OFFSET UNITYSDK_OFFSET(0x2470720)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTHEIGHT_OFFSET UNITYSDK_OFFSET(0xB330)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_INVERTXAXIS_OFFSET UNITYSDK_OFFSET(0x27050)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_INVERTYAXIS_OFFSET UNITYSDK_OFFSET(0x3F1B0C0)
#define UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_FEATURESLOT_OFFSET UNITYSDK_OFFSET(0x3F1B0D0)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct DLSSCommandExecutionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5043u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reset = 0x0u;
    static constexpr ::std::size_t kField_m_Sharpness = 0x4u;
    static constexpr ::std::size_t kField_m_MVScaleX = 0x8u;
    static constexpr ::std::size_t kField_m_MVScaleY = 0xCu;
    static constexpr ::std::size_t kField_m_JitterOffsetX = 0x10u;
    static constexpr ::std::size_t kField_m_JitterOffsetY = 0x14u;
    static constexpr ::std::size_t kField_m_PreExposure = 0x18u;
    static constexpr ::std::size_t kField_m_SubrectOffsetX = 0x1Cu;
    static constexpr ::std::size_t kField_m_SubrectOffsetY = 0x20u;
    static constexpr ::std::size_t kField_m_SubrectWidth = 0x24u;
    static constexpr ::std::size_t kField_m_SubrectHeight = 0x28u;
    static constexpr ::std::size_t kField_m_InvertXAxis = 0x2Cu;
    static constexpr ::std::size_t kField_m_InvertYAxis = 0x30u;
    static constexpr ::std::size_t kField_m_FeatureSlot = 0x34u;
    static constexpr ::std::uintptr_t kRva_set_reset = 0xB540u;
    static constexpr ::std::uintptr_t kRva_set_sharpness = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_set_mvScaleX = 0x27040u;
    static constexpr ::std::uintptr_t kRva_set_mvScaleY = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_set_jitterOffsetX = 0x10EF0u;
    static constexpr ::std::uintptr_t kRva_set_jitterOffsetY = 0x3F0CE00u;
    static constexpr ::std::uintptr_t kRva_set_preExposure = 0x29C30u;
    static constexpr ::std::uintptr_t kRva_set_subrectOffsetX = 0x30EC0u;
    static constexpr ::std::uintptr_t kRva_set_subrectOffsetY = 0x30ED0u;
    static constexpr ::std::uintptr_t kRva_set_subrectWidth = 0x2470720u;
    static constexpr ::std::uintptr_t kRva_set_subrectHeight = 0xB330u;
    static constexpr ::std::uintptr_t kRva_set_invertXAxis = 0x27050u;
    static constexpr ::std::uintptr_t kRva_set_invertYAxis = 0x3F1B0C0u;
    static constexpr ::std::uintptr_t kRva_set_featureSlot = 0x3F1B0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSCommandExecutionData_TypeDefinitionIndex = 5043u;
#pragma pack(push, 1)
struct DLSSCommandExecutionData {
    using Textures = ::UnityEngine::NVIDIA::DLSSCommandExecutionData__Textures;
    ::System::Int32 m_Reset; // 0x0
    ::System::Single m_Sharpness; // 0x4
    ::System::Single m_MVScaleX; // 0x8
    ::System::Single m_MVScaleY; // 0xC
    ::System::Single m_JitterOffsetX; // 0x10
    ::System::Single m_JitterOffsetY; // 0x14
    ::System::Single m_PreExposure; // 0x18
    ::System::UInt32 m_SubrectOffsetX; // 0x1C
    ::System::UInt32 m_SubrectOffsetY; // 0x20
    ::System::UInt32 m_SubrectWidth; // 0x24
    ::System::UInt32 m_SubrectHeight; // 0x28
    ::System::UInt32 m_InvertXAxis; // 0x2C
    ::System::UInt32 m_InvertYAxis; // 0x30
    ::System::UInt32 m_FeatureSlot; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_reset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_reset { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_reset"; using Fn = Fn_set_reset; };
    ::System::Void set_reset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_sharpness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_sharpness { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sharpness"; using Fn = Fn_set_sharpness; };
    ::System::Void set_sharpness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SHARPNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SHARPNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_mvScaleX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_mvScaleX { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mvScaleX"; using Fn = Fn_set_mvScaleX; };
    ::System::Void set_mvScaleX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_MVSCALEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_MVSCALEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_mvScaleY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_mvScaleY { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mvScaleY"; using Fn = Fn_set_mvScaleY; };
    ::System::Void set_mvScaleY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_MVSCALEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_MVSCALEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_jitterOffsetX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_jitterOffsetX { static constexpr ::std::uintptr_t rva = 0x10EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_jitterOffsetX"; using Fn = Fn_set_jitterOffsetX; };
    ::System::Void set_jitterOffsetX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_JITTEROFFSETX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_JITTEROFFSETX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_jitterOffsetY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_jitterOffsetY { static constexpr ::std::uintptr_t rva = 0x3F0CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_jitterOffsetY"; using Fn = Fn_set_jitterOffsetY; };
    ::System::Void set_jitterOffsetY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_JITTEROFFSETY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_JITTEROFFSETY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_preExposure = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_preExposure { static constexpr ::std::uintptr_t rva = 0x29C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_preExposure"; using Fn = Fn_set_preExposure; };
    ::System::Void set_preExposure(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_PREEXPOSURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_PREEXPOSURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_subrectOffsetX = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_subrectOffsetX { static constexpr ::std::uintptr_t rva = 0x30EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subrectOffsetX"; using Fn = Fn_set_subrectOffsetX; };
    ::System::Void set_subrectOffsetX(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTOFFSETX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTOFFSETX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_subrectOffsetY = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_subrectOffsetY { static constexpr ::std::uintptr_t rva = 0x30ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subrectOffsetY"; using Fn = Fn_set_subrectOffsetY; };
    ::System::Void set_subrectOffsetY(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTOFFSETY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTOFFSETY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_subrectWidth = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_subrectWidth { static constexpr ::std::uintptr_t rva = 0x2470720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subrectWidth"; using Fn = Fn_set_subrectWidth; };
    ::System::Void set_subrectWidth(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_subrectHeight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_subrectHeight { static constexpr ::std::uintptr_t rva = 0xB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_subrectHeight"; using Fn = Fn_set_subrectHeight; };
    ::System::Void set_subrectHeight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_SUBRECTHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_invertXAxis = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_invertXAxis { static constexpr ::std::uintptr_t rva = 0x27050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_invertXAxis"; using Fn = Fn_set_invertXAxis; };
    ::System::Void set_invertXAxis(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_INVERTXAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_INVERTXAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_invertYAxis = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_invertYAxis { static constexpr ::std::uintptr_t rva = 0x3F1B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_invertYAxis"; using Fn = Fn_set_invertYAxis; };
    ::System::Void set_invertYAxis(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_INVERTYAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_INVERTYAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_featureSlot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_featureSlot { static constexpr ::std::uintptr_t rva = 0x3F1B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_featureSlot"; using Fn = Fn_set_featureSlot; };
    ::System::Void set_featureSlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_FEATURESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_DLSSCOMMANDEXECUTIONDATA_SET_FEATURESLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSCommandExecutionData) == 0x38, "DLSSCommandExecutionData size mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_Reset) == 0x0, "DLSSCommandExecutionData.m_Reset offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_Sharpness) == 0x4, "DLSSCommandExecutionData.m_Sharpness offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_MVScaleX) == 0x8, "DLSSCommandExecutionData.m_MVScaleX offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_MVScaleY) == 0xC, "DLSSCommandExecutionData.m_MVScaleY offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_JitterOffsetX) == 0x10, "DLSSCommandExecutionData.m_JitterOffsetX offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_JitterOffsetY) == 0x14, "DLSSCommandExecutionData.m_JitterOffsetY offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_PreExposure) == 0x18, "DLSSCommandExecutionData.m_PreExposure offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_SubrectOffsetX) == 0x1C, "DLSSCommandExecutionData.m_SubrectOffsetX offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_SubrectOffsetY) == 0x20, "DLSSCommandExecutionData.m_SubrectOffsetY offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_SubrectWidth) == 0x24, "DLSSCommandExecutionData.m_SubrectWidth offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_SubrectHeight) == 0x28, "DLSSCommandExecutionData.m_SubrectHeight offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_InvertXAxis) == 0x2C, "DLSSCommandExecutionData.m_InvertXAxis offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_InvertYAxis) == 0x30, "DLSSCommandExecutionData.m_InvertYAxis offset mismatch");
static_assert(offsetof(DLSSCommandExecutionData, m_FeatureSlot) == 0x34, "DLSSCommandExecutionData.m_FeatureSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
