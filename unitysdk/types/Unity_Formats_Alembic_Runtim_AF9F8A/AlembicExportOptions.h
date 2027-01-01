#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/TimeSamplingType.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/TransformType.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x213226E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_TIMESAMPLINGTYPE_OFFSET UNITYSDK_OFFSET(0x21322620)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_TIMESAMPLINGTYPE_OFFSET UNITYSDK_OFFSET(0x21322630)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_FRAMERATE_OFFSET UNITYSDK_OFFSET(0x21322640)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_FRAMERATE_OFFSET UNITYSDK_OFFSET(0x21322650)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_TRANFORMTYPE_OFFSET UNITYSDK_OFFSET(0x21322660)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_TRANFORMTYPE_OFFSET UNITYSDK_OFFSET(0x21322670)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SWAPHANDEDNESS_OFFSET UNITYSDK_OFFSET(0x21322680)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SWAPHANDEDNESS_OFFSET UNITYSDK_OFFSET(0x21322690)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SWAPFACES_OFFSET UNITYSDK_OFFSET(0x213226A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SWAPFACES_OFFSET UNITYSDK_OFFSET(0x213226B0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x213226C0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x213226D0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct AlembicExportOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47640u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeSamplingType = 0x10u;
    static constexpr ::std::size_t kField_frameRate = 0x14u;
    static constexpr ::std::size_t kField_xformType = 0x18u;
    static constexpr ::std::size_t kField_swapHandedness = 0x1Cu;
    static constexpr ::std::size_t kField_swapFaces = 0x1Du;
    static constexpr ::std::size_t kField_scaleFactor = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213226E0u;
    static constexpr ::std::uintptr_t kRva_get_TimeSamplingType = 0x21322620u;
    static constexpr ::std::uintptr_t kRva_set_TimeSamplingType = 0x21322630u;
    static constexpr ::std::uintptr_t kRva_get_FrameRate = 0x21322640u;
    static constexpr ::std::uintptr_t kRva_set_FrameRate = 0x21322650u;
    static constexpr ::std::uintptr_t kRva_get_TranformType = 0x21322660u;
    static constexpr ::std::uintptr_t kRva_set_TranformType = 0x21322670u;
    static constexpr ::std::uintptr_t kRva_get_SwapHandedness = 0x21322680u;
    static constexpr ::std::uintptr_t kRva_set_SwapHandedness = 0x21322690u;
    static constexpr ::std::uintptr_t kRva_get_SwapFaces = 0x213226A0u;
    static constexpr ::std::uintptr_t kRva_set_SwapFaces = 0x213226B0u;
    static constexpr ::std::uintptr_t kRva_get_ScaleFactor = 0x213226C0u;
    static constexpr ::std::uintptr_t kRva_set_ScaleFactor = 0x213226D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicExportOptions_TypeDefinitionIndex = 47640u;
#pragma pack(push, 1)
class AlembicExportOptions : public ::Il2CppObject {
public:
    ::UnityEngine::Formats::Alembic::Sdk::TimeSamplingType timeSamplingType; // 0x10
    ::System::Single frameRate; // 0x14
    ::UnityEngine::Formats::Alembic::Sdk::TransformType xformType; // 0x18
    ::UnityEngine::Formats::Alembic::Sdk::Bool swapHandedness; // 0x1C
    ::UnityEngine::Formats::Alembic::Sdk::Bool swapFaces; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Single scaleFactor; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213226E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeSamplingType = ::UnityEngine::Formats::Alembic::Sdk::TimeSamplingType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeSamplingType { static constexpr ::std::uintptr_t rva = 0x21322620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeSamplingType"; using Fn = Fn_get_TimeSamplingType; };
    ::UnityEngine::Formats::Alembic::Sdk::TimeSamplingType get_TimeSamplingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_TIMESAMPLINGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::TimeSamplingType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_TIMESAMPLINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeSamplingType = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::TimeSamplingType, const ::MethodInfo*);
    struct Hook_set_TimeSamplingType { static constexpr ::std::uintptr_t rva = 0x21322630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeSamplingType"; using Fn = Fn_set_TimeSamplingType; };
    ::System::Void set_TimeSamplingType(::UnityEngine::Formats::Alembic::Sdk::TimeSamplingType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_TIMESAMPLINGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::TimeSamplingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_TIMESAMPLINGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrameRate = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameRate { static constexpr ::std::uintptr_t rva = 0x21322640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameRate"; using Fn = Fn_get_FrameRate; };
    ::System::Single get_FrameRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_FRAMERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_FRAMERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FrameRate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FrameRate { static constexpr ::std::uintptr_t rva = 0x21322650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FrameRate"; using Fn = Fn_set_FrameRate; };
    ::System::Void set_FrameRate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_FRAMERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_FRAMERATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TranformType = ::UnityEngine::Formats::Alembic::Sdk::TransformType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TranformType { static constexpr ::std::uintptr_t rva = 0x21322660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TranformType"; using Fn = Fn_get_TranformType; };
    ::UnityEngine::Formats::Alembic::Sdk::TransformType get_TranformType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_TRANFORMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::TransformType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_TRANFORMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TranformType = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::TransformType, const ::MethodInfo*);
    struct Hook_set_TranformType { static constexpr ::std::uintptr_t rva = 0x21322670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TranformType"; using Fn = Fn_set_TranformType; };
    ::System::Void set_TranformType(::UnityEngine::Formats::Alembic::Sdk::TransformType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_TRANFORMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::TransformType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_TRANFORMTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwapHandedness = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwapHandedness { static constexpr ::std::uintptr_t rva = 0x21322680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwapHandedness"; using Fn = Fn_get_SwapHandedness; };
    ::System::Boolean get_SwapHandedness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SWAPHANDEDNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SWAPHANDEDNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwapHandedness = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SwapHandedness { static constexpr ::std::uintptr_t rva = 0x21322690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwapHandedness"; using Fn = Fn_set_SwapHandedness; };
    ::System::Void set_SwapHandedness(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SWAPHANDEDNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SWAPHANDEDNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SwapFaces = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwapFaces { static constexpr ::std::uintptr_t rva = 0x213226A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwapFaces"; using Fn = Fn_get_SwapFaces; };
    ::System::Boolean get_SwapFaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SWAPFACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SWAPFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SwapFaces = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SwapFaces { static constexpr ::std::uintptr_t rva = 0x213226B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SwapFaces"; using Fn = Fn_set_SwapFaces; };
    ::System::Void set_SwapFaces(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SWAPFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SWAPFACES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScaleFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScaleFactor { static constexpr ::std::uintptr_t rva = 0x213226C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScaleFactor"; using Fn = Fn_get_ScaleFactor; };
    ::System::Single get_ScaleFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SCALEFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_GET_SCALEFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ScaleFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ScaleFactor { static constexpr ::std::uintptr_t rva = 0x213226D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ScaleFactor"; using Fn = Fn_set_ScaleFactor; };
    ::System::Void set_ScaleFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SCALEFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_ALEMBICEXPORTOPTIONS_SET_SCALEFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicExportOptions) == 0x28, "AlembicExportOptions size mismatch");
static_assert(offsetof(AlembicExportOptions, timeSamplingType) == 0x10, "AlembicExportOptions.timeSamplingType offset mismatch");
static_assert(offsetof(AlembicExportOptions, frameRate) == 0x14, "AlembicExportOptions.frameRate offset mismatch");
static_assert(offsetof(AlembicExportOptions, xformType) == 0x18, "AlembicExportOptions.xformType offset mismatch");
static_assert(offsetof(AlembicExportOptions, swapHandedness) == 0x1C, "AlembicExportOptions.swapHandedness offset mismatch");
static_assert(offsetof(AlembicExportOptions, swapFaces) == 0x1D, "AlembicExportOptions.swapFaces offset mismatch");
static_assert(offsetof(AlembicExportOptions, scaleFactor) == 0x20, "AlembicExportOptions.scaleFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
