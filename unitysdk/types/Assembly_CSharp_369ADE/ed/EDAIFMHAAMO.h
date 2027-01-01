#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDAIFMHAAMO_CTOR_OFFSET UNITYSDK_OFFSET(0x2E25140)
#define EDAIFMHAAMO_GET_BOARDINGSWITCHINEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1D30)
#define EDAIFMHAAMO_GET_EXITSWITCHOUTEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1D40)
#define EDAIFMHAAMO_GET_TELEPORTEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define EDAIFMHAAMO_GET_BOARDINGATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define EDAIFMHAAMO_GET_EXITATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xB300)
#define EDAIFMHAAMO_GET_FLIGHTBEZIERHEIGHT_OFFSET UNITYSDK_OFFSET(0x2B430)
#define EDAIFMHAAMO_GET_BOARDINGFLIGHTDURATION_OFFSET UNITYSDK_OFFSET(0x2B450)
#define EDAIFMHAAMO_GET_BOARDINGEFFECTFINISHDELAY_OFFSET UNITYSDK_OFFSET(0x2E251E0)
#define EDAIFMHAAMO_GET_EXITFLIGHTDURATION_OFFSET UNITYSDK_OFFSET(0x2E251F0)
#define EDAIFMHAAMO_GET_EXITCAMERABLENDTIME_OFFSET UNITYSDK_OFFSET(0x2E25200)
#define EDAIFMHAAMO_GET_EXITPLAYERSHOWDELAY_OFFSET UNITYSDK_OFFSET(0x2E25210)
#define EDAIFMHAAMO_GET_EXITEFFECTFINISHDELAY_OFFSET UNITYSDK_OFFSET(0x2E25220)
#define EDAIFMHAAMO_GET_SKIPBOARDING_OFFSET UNITYSDK_OFFSET(0x2E25230)

namespace offsets {
struct EDAIFMHAAMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83451u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BoardingSwitchInEffectPath_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ExitSwitchOutEffectPath_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_TeleportEffectPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BoardingAttachPointName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExitAttachPointName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FlightBezierHeight_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BoardingFlightDuration_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_BoardingEffectFinishDelay_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ExitFlightDuration_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_ExitCameraBlendTime_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExitPlayerShowDelay_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ExitEffectFinishDelay_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SkipBoarding_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2E25140u;
    static constexpr ::std::uintptr_t kRva_get_BoardingSwitchInEffectPath = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_ExitSwitchOutEffectPath = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_TeleportEffectPath = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_get_BoardingAttachPointName = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_get_ExitAttachPointName = 0xB300u;
    static constexpr ::std::uintptr_t kRva_get_FlightBezierHeight = 0x2B430u;
    static constexpr ::std::uintptr_t kRva_get_BoardingFlightDuration = 0x2B450u;
    static constexpr ::std::uintptr_t kRva_get_BoardingEffectFinishDelay = 0x2E251E0u;
    static constexpr ::std::uintptr_t kRva_get_ExitFlightDuration = 0x2E251F0u;
    static constexpr ::std::uintptr_t kRva_get_ExitCameraBlendTime = 0x2E25200u;
    static constexpr ::std::uintptr_t kRva_get_ExitPlayerShowDelay = 0x2E25210u;
    static constexpr ::std::uintptr_t kRva_get_ExitEffectFinishDelay = 0x2E25220u;
    static constexpr ::std::uintptr_t kRva_get_SkipBoarding = 0x2E25230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDAIFMHAAMO_TypeDefinitionIndex = 83451u;
#pragma pack(push, 1)
struct EDAIFMHAAMO {
    ::System::String* m_BoardingSwitchInEffectPath_k_u_BackingField; // 0x0
    ::System::String* m_ExitSwitchOutEffectPath_k_u_BackingField; // 0x8
    ::System::String* m_TeleportEffectPath_k_u_BackingField; // 0x10
    ::System::String* m_BoardingAttachPointName_k_u_BackingField; // 0x18
    ::System::String* m_ExitAttachPointName_k_u_BackingField; // 0x20
    ::System::Single m_FlightBezierHeight_k_u_BackingField; // 0x28
    ::System::Single m_BoardingFlightDuration_k_u_BackingField; // 0x2C
    ::System::Single m_BoardingEffectFinishDelay_k_u_BackingField; // 0x30
    ::System::Single m_ExitFlightDuration_k_u_BackingField; // 0x34
    ::System::Single m_ExitCameraBlendTime_k_u_BackingField; // 0x38
    ::System::Single m_ExitPlayerShowDelay_k_u_BackingField; // 0x3C
    ::System::Single m_ExitEffectFinishDelay_k_u_BackingField; // 0x40
    ::System::Boolean m_SkipBoarding_k_u_BackingField; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2E25140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Single a10, ::System::Single a11, ::System::Single a12, ::System::Boolean a13, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, sdk_method_info);
    }
    using Fn_get_BoardingSwitchInEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardingSwitchInEffectPath { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardingSwitchInEffectPath"; using Fn = Fn_get_BoardingSwitchInEffectPath; };
    ::System::String* get_BoardingSwitchInEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_BOARDINGSWITCHINEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_BOARDINGSWITCHINEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitSwitchOutEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitSwitchOutEffectPath { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitSwitchOutEffectPath"; using Fn = Fn_get_ExitSwitchOutEffectPath; };
    ::System::String* get_ExitSwitchOutEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_EXITSWITCHOUTEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_EXITSWITCHOUTEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeleportEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeleportEffectPath { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeleportEffectPath"; using Fn = Fn_get_TeleportEffectPath; };
    ::System::String* get_TeleportEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_TELEPORTEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_TELEPORTEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardingAttachPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardingAttachPointName { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardingAttachPointName"; using Fn = Fn_get_BoardingAttachPointName; };
    ::System::String* get_BoardingAttachPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_BOARDINGATTACHPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_BOARDINGATTACHPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitAttachPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitAttachPointName { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitAttachPointName"; using Fn = Fn_get_ExitAttachPointName; };
    ::System::String* get_ExitAttachPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_EXITATTACHPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_EXITATTACHPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlightBezierHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlightBezierHeight { static constexpr ::std::uintptr_t rva = 0x2B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlightBezierHeight"; using Fn = Fn_get_FlightBezierHeight; };
    ::System::Single get_FlightBezierHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_FLIGHTBEZIERHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_FLIGHTBEZIERHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardingFlightDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardingFlightDuration { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardingFlightDuration"; using Fn = Fn_get_BoardingFlightDuration; };
    ::System::Single get_BoardingFlightDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_BOARDINGFLIGHTDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_BOARDINGFLIGHTDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardingEffectFinishDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardingEffectFinishDelay { static constexpr ::std::uintptr_t rva = 0x2E251E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardingEffectFinishDelay"; using Fn = Fn_get_BoardingEffectFinishDelay; };
    ::System::Single get_BoardingEffectFinishDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_BOARDINGEFFECTFINISHDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_BOARDINGEFFECTFINISHDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitFlightDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitFlightDuration { static constexpr ::std::uintptr_t rva = 0x2E251F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitFlightDuration"; using Fn = Fn_get_ExitFlightDuration; };
    ::System::Single get_ExitFlightDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_EXITFLIGHTDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_EXITFLIGHTDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitCameraBlendTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitCameraBlendTime { static constexpr ::std::uintptr_t rva = 0x2E25200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitCameraBlendTime"; using Fn = Fn_get_ExitCameraBlendTime; };
    ::System::Single get_ExitCameraBlendTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_EXITCAMERABLENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_EXITCAMERABLENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitPlayerShowDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitPlayerShowDelay { static constexpr ::std::uintptr_t rva = 0x2E25210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitPlayerShowDelay"; using Fn = Fn_get_ExitPlayerShowDelay; };
    ::System::Single get_ExitPlayerShowDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_EXITPLAYERSHOWDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_EXITPLAYERSHOWDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitEffectFinishDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitEffectFinishDelay { static constexpr ::std::uintptr_t rva = 0x2E25220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitEffectFinishDelay"; using Fn = Fn_get_ExitEffectFinishDelay; };
    ::System::Single get_ExitEffectFinishDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_EXITEFFECTFINISHDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_EXITEFFECTFINISHDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkipBoarding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkipBoarding { static constexpr ::std::uintptr_t rva = 0x2E25230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkipBoarding"; using Fn = Fn_get_SkipBoarding; };
    ::System::Boolean get_SkipBoarding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAIFMHAAMO_GET_SKIPBOARDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAIFMHAAMO_GET_SKIPBOARDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDAIFMHAAMO) == 0x48, "EDAIFMHAAMO size mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_BoardingSwitchInEffectPath_k_u_BackingField) == 0x0, "EDAIFMHAAMO.m_BoardingSwitchInEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_ExitSwitchOutEffectPath_k_u_BackingField) == 0x8, "EDAIFMHAAMO.m_ExitSwitchOutEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_TeleportEffectPath_k_u_BackingField) == 0x10, "EDAIFMHAAMO.m_TeleportEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_BoardingAttachPointName_k_u_BackingField) == 0x18, "EDAIFMHAAMO.m_BoardingAttachPointName_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_ExitAttachPointName_k_u_BackingField) == 0x20, "EDAIFMHAAMO.m_ExitAttachPointName_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_FlightBezierHeight_k_u_BackingField) == 0x28, "EDAIFMHAAMO.m_FlightBezierHeight_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_BoardingFlightDuration_k_u_BackingField) == 0x2C, "EDAIFMHAAMO.m_BoardingFlightDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_BoardingEffectFinishDelay_k_u_BackingField) == 0x30, "EDAIFMHAAMO.m_BoardingEffectFinishDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_ExitFlightDuration_k_u_BackingField) == 0x34, "EDAIFMHAAMO.m_ExitFlightDuration_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_ExitCameraBlendTime_k_u_BackingField) == 0x38, "EDAIFMHAAMO.m_ExitCameraBlendTime_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_ExitPlayerShowDelay_k_u_BackingField) == 0x3C, "EDAIFMHAAMO.m_ExitPlayerShowDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_ExitEffectFinishDelay_k_u_BackingField) == 0x40, "EDAIFMHAAMO.m_ExitEffectFinishDelay_k_u_BackingField offset mismatch");
static_assert(offsetof(EDAIFMHAAMO, m_SkipBoarding_k_u_BackingField) == 0x44, "EDAIFMHAAMO.m_SkipBoarding_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
