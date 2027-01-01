#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcCursorChangeLinear__OverflowControlEnum.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCcWithCursor.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4AE230)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_ADD_POINTREACHED_OFFSET UNITYSDK_OFFSET(0x1E4AB0B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_REMOVE_POINTREACHED_OFFSET UNITYSDK_OFFSET(0x1E4AB130)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_OVERFLOWCONTROL_OFFSET UNITYSDK_OFFSET(0x1E4AB1B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_OVERFLOWCONTROL_OFFSET UNITYSDK_OFFSET(0x1E4AB1C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEED_OFFSET UNITYSDK_OFFSET(0x1E4AB210)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_SPEED_OFFSET UNITYSDK_OFFSET(0x1E4AB220)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_ADJUSTBYTOTALLENGTH_OFFSET UNITYSDK_OFFSET(0x1E4AB230)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_ADJUSTBYTOTALLENGTH_OFFSET UNITYSDK_OFFSET(0x1E4AB240)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEEDFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AB250)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_SPEEDFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AB260)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_DELAY_OFFSET UNITYSDK_OFFSET(0x1E4AB2B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_DELAY_OFFSET UNITYSDK_OFFSET(0x1E4AB2C0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_DELAYFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AB2D0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_DELAYFIELD_OFFSET UNITYSDK_OFFSET(0x1E4AB2E0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_USEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4AB330)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_USEFIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4AB340)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_STOPPED_OFFSET UNITYSDK_OFFSET(0x1E4AB350)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_STOPPED_OFFSET UNITYSDK_OFFSET(0x1E4AB360)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEEDREVERSED_OFFSET UNITYSDK_OFFSET(0x1E4AB370)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_CURRENTSPEED_OFFSET UNITYSDK_OFFSET(0x1E4AB380)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_START_OFFSET UNITYSDK_OFFSET(0x1E4AB7A0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_UPDATE_OFFSET UNITYSDK_OFFSET(0x1E4ABD30)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1E4AC430)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_STEP_OFFSET UNITYSDK_OFFSET(0x1E4ABD40)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GETDELAYATPOINT_OFFSET UNITYSDK_OFFSET(0x1E4AD380)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GETSPEEDATPOINT_OFFSET UNITYSDK_OFFSET(0x1E4AD550)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_ISDELAYREQUIRED_OFFSET UNITYSDK_OFFSET(0x1E4AD710)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_STARTDELAY_OFFSET UNITYSDK_OFFSET(0x1E4AD8F0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKFORNEWDELAY_OFFSET UNITYSDK_OFFSET(0x1E4ACA60)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKDELAYATSECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0x1E4AD920)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKDELAYATPOINT_OFFSET UNITYSDK_OFFSET(0x1E4ADED0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_OVERFLOW_OFFSET UNITYSDK_OFFSET(0x1E4ACDA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKIFDELAYISOVER_OFFSET UNITYSDK_OFFSET(0x1E4AC440)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_FIREPOINTREACHEDEVENT_OFFSET UNITYSDK_OFFSET(0x1E4ADD80)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcCursorChangeLinear_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37621u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointReached = 0x58u;
    static constexpr ::std::size_t kField_useFixedUpdate = 0x60u;
    static constexpr ::std::size_t kField_speed = 0x64u;
    static constexpr ::std::size_t kField_overflowControl = 0x68u;
    static constexpr ::std::size_t kField_adjustByTotalLength = 0x6Cu;
    static constexpr ::std::size_t kField_speedField = 0x70u;
    static constexpr ::std::size_t kField_delay = 0x78u;
    static constexpr ::std::size_t kField_delayField = 0x80u;
    static constexpr ::std::size_t kField_pointReachedEvent = 0x88u;
    static constexpr ::std::size_t kField_oldLength = 0x90u;
    static constexpr ::std::size_t kField_speedReversed = 0x94u;
    static constexpr ::std::size_t kField_currentSectionIndex = 0x98u;
    static constexpr ::std::size_t kField_delayStarted = 0x9Cu;
    static constexpr ::std::size_t kField_speedWasPositiveWhileDelayed = 0xA0u;
    static constexpr ::std::size_t kField_skipZeroPoint = 0xA1u;
    static constexpr ::std::size_t kField_m_Stopped_k_u_BackingField = 0xA2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4AE230u;
    static constexpr ::std::uintptr_t kRva_add_PointReached = 0x1E4AB0B0u;
    static constexpr ::std::uintptr_t kRva_remove_PointReached = 0x1E4AB130u;
    static constexpr ::std::uintptr_t kRva_get_OverflowControl = 0x1E4AB1B0u;
    static constexpr ::std::uintptr_t kRva_set_OverflowControl = 0x1E4AB1C0u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0x1E4AB210u;
    static constexpr ::std::uintptr_t kRva_set_Speed = 0x1E4AB220u;
    static constexpr ::std::uintptr_t kRva_get_AdjustByTotalLength = 0x1E4AB230u;
    static constexpr ::std::uintptr_t kRva_set_AdjustByTotalLength = 0x1E4AB240u;
    static constexpr ::std::uintptr_t kRva_get_SpeedField = 0x1E4AB250u;
    static constexpr ::std::uintptr_t kRva_set_SpeedField = 0x1E4AB260u;
    static constexpr ::std::uintptr_t kRva_get_Delay = 0x1E4AB2B0u;
    static constexpr ::std::uintptr_t kRva_set_Delay = 0x1E4AB2C0u;
    static constexpr ::std::uintptr_t kRva_get_DelayField = 0x1E4AB2D0u;
    static constexpr ::std::uintptr_t kRva_set_DelayField = 0x1E4AB2E0u;
    static constexpr ::std::uintptr_t kRva_get_UseFixedUpdate = 0x1E4AB330u;
    static constexpr ::std::uintptr_t kRva_set_UseFixedUpdate = 0x1E4AB340u;
    static constexpr ::std::uintptr_t kRva_get_Stopped = 0x1E4AB350u;
    static constexpr ::std::uintptr_t kRva_set_Stopped = 0x1E4AB360u;
    static constexpr ::std::uintptr_t kRva_get_SpeedReversed = 0x1E4AB370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSpeed = 0x1E4AB380u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1E4AB7A0u;
    static constexpr int kSlot_Start = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0x1E4ABD30u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x1E4AC430u;
    static constexpr ::std::uintptr_t kRva_Step = 0x1E4ABD40u;
    static constexpr ::std::uintptr_t kRva_GetDelayAtPoint = 0x1E4AD380u;
    static constexpr ::std::uintptr_t kRva_GetSpeedAtPoint = 0x1E4AD550u;
    static constexpr ::std::uintptr_t kRva_IsDelayRequired = 0x1E4AD710u;
    static constexpr ::std::uintptr_t kRva_StartDelay = 0x1E4AD8F0u;
    static constexpr ::std::uintptr_t kRva_CheckForNewDelay = 0x1E4ACA60u;
    static constexpr ::std::uintptr_t kRva_CheckDelayAtSectionChanged = 0x1E4AD920u;
    static constexpr ::std::uintptr_t kRva_CheckDelayAtPoint = 0x1E4ADED0u;
    static constexpr ::std::uintptr_t kRva_Overflow = 0x1E4ACDA0u;
    static constexpr ::std::uintptr_t kRva_CheckIfDelayIsOver = 0x1E4AC440u;
    static constexpr ::std::uintptr_t kRva_FirePointReachedEvent = 0x1E4ADD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcCursorChangeLinear_TypeDefinitionIndex = 37621u;
#pragma pack(push, 1)
class BGCcCursorChangeLinear : public ::BansheeGz::BGSpline::Components::BGCcWithCursor {
public:
    using OverflowControlEnum = ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__OverflowControlEnum;
    using PointReachedEvent = ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__PointReachedEvent;
    using PointReachedArgs = ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__PointReachedArgs;
    ::Il2CppObject* PointReached; // 0x58
    ::System::Boolean useFixedUpdate; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single speed; // 0x64
    ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__OverflowControlEnum overflowControl; // 0x68
    ::System::Boolean adjustByTotalLength; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* speedField; // 0x70
    ::System::Single delay; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* delayField; // 0x80
    ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__PointReachedEvent* pointReachedEvent; // 0x88
    ::System::Single oldLength; // 0x90
    ::System::Boolean speedReversed; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Int32 currentSectionIndex; // 0x98
    ::System::Single delayStarted; // 0x9C
    ::System::Boolean speedWasPositiveWhileDelayed; // 0xA0
    ::System::Boolean skipZeroPoint; // 0xA1
    ::System::Boolean m_Stopped_k_u_BackingField; // 0xA2
    ::std::uint8_t _tail_pad_0xA3[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4AE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_PointReached = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_PointReached { static constexpr ::std::uintptr_t rva = 0x1E4AB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_PointReached"; using Fn = Fn_add_PointReached; };
    ::System::Void add_PointReached(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_ADD_POINTREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_ADD_POINTREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_PointReached = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_PointReached { static constexpr ::std::uintptr_t rva = 0x1E4AB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_PointReached"; using Fn = Fn_remove_PointReached; };
    ::System::Void remove_PointReached(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_REMOVE_POINTREACHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_REMOVE_POINTREACHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverflowControl = ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__OverflowControlEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverflowControl { static constexpr ::std::uintptr_t rva = 0x1E4AB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverflowControl"; using Fn = Fn_get_OverflowControl; };
    ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__OverflowControlEnum get_OverflowControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_OVERFLOWCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__OverflowControlEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_OVERFLOWCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverflowControl = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__OverflowControlEnum, const ::MethodInfo*);
    struct Hook_set_OverflowControl { static constexpr ::std::uintptr_t rva = 0x1E4AB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverflowControl"; using Fn = Fn_set_OverflowControl; };
    ::System::Void set_OverflowControl(::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__OverflowControlEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_OVERFLOWCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcCursorChangeLinear__OverflowControlEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_OVERFLOWCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0x1E4AB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Speed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Speed { static constexpr ::std::uintptr_t rva = 0x1E4AB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Speed"; using Fn = Fn_set_Speed; };
    ::System::Void set_Speed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_SPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_SPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdjustByTotalLength = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdjustByTotalLength { static constexpr ::std::uintptr_t rva = 0x1E4AB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdjustByTotalLength"; using Fn = Fn_get_AdjustByTotalLength; };
    ::System::Boolean get_AdjustByTotalLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_ADJUSTBYTOTALLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_ADJUSTBYTOTALLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdjustByTotalLength = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AdjustByTotalLength { static constexpr ::std::uintptr_t rva = 0x1E4AB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdjustByTotalLength"; using Fn = Fn_set_AdjustByTotalLength; };
    ::System::Void set_AdjustByTotalLength(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_ADJUSTBYTOTALLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_ADJUSTBYTOTALLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedField { static constexpr ::std::uintptr_t rva = 0x1E4AB250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedField"; using Fn = Fn_get_SpeedField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_SpeedField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEEDFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEEDFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeedField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_SpeedField { static constexpr ::std::uintptr_t rva = 0x1E4AB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeedField"; using Fn = Fn_set_SpeedField; };
    ::System::Void set_SpeedField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_SPEEDFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_SPEEDFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Delay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delay { static constexpr ::std::uintptr_t rva = 0x1E4AB2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delay"; using Fn = Fn_get_Delay; };
    ::System::Single get_Delay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_DELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_DELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Delay = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Delay { static constexpr ::std::uintptr_t rva = 0x1E4AB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Delay"; using Fn = Fn_set_Delay; };
    ::System::Void set_Delay(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_DELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_DELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DelayField = ::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayField { static constexpr ::std::uintptr_t rva = 0x1E4AB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelayField"; using Fn = Fn_get_DelayField; };
    ::BansheeGz::BGSpline::Curve::BGCurvePointField* get_DelayField(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_DELAYFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurvePointField* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_DELAYFIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DelayField = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*);
    struct Hook_set_DelayField { static constexpr ::std::uintptr_t rva = 0x1E4AB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DelayField"; using Fn = Fn_set_DelayField; };
    ::System::Void set_DelayField(::BansheeGz::BGSpline::Curve::BGCurvePointField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_DELAYFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurvePointField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_DELAYFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseFixedUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseFixedUpdate { static constexpr ::std::uintptr_t rva = 0x1E4AB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseFixedUpdate"; using Fn = Fn_get_UseFixedUpdate; };
    ::System::Boolean get_UseFixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_USEFIXEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_USEFIXEDUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseFixedUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseFixedUpdate { static constexpr ::std::uintptr_t rva = 0x1E4AB340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseFixedUpdate"; using Fn = Fn_set_UseFixedUpdate; };
    ::System::Void set_UseFixedUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_USEFIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_USEFIXEDUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stopped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stopped { static constexpr ::std::uintptr_t rva = 0x1E4AB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stopped"; using Fn = Fn_get_Stopped; };
    ::System::Boolean get_Stopped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_STOPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_STOPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stopped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Stopped { static constexpr ::std::uintptr_t rva = 0x1E4AB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stopped"; using Fn = Fn_set_Stopped; };
    ::System::Void set_Stopped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_STOPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_SET_STOPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpeedReversed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeedReversed { static constexpr ::std::uintptr_t rva = 0x1E4AB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeedReversed"; using Fn = Fn_get_SpeedReversed; };
    ::System::Boolean get_SpeedReversed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEEDREVERSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_SPEEDREVERSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSpeed { static constexpr ::std::uintptr_t rva = 0x1E4AB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSpeed"; using Fn = Fn_get_CurrentSpeed; };
    ::System::Single get_CurrentSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_CURRENTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GET_CURRENTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1E4AB7A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1E4ABD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x1E4AC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Step = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0x1E4ABD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_STEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDelayAtPoint = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDelayAtPoint { static constexpr ::std::uintptr_t rva = 0x1E4AD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDelayAtPoint"; using Fn = Fn_GetDelayAtPoint; };
    ::System::Single GetDelayAtPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GETDELAYATPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GETDELAYATPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpeedAtPoint = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSpeedAtPoint { static constexpr ::std::uintptr_t rva = 0x1E4AD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpeedAtPoint"; using Fn = Fn_GetSpeedAtPoint; };
    ::System::Single GetSpeedAtPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GETSPEEDATPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_GETSPEEDATPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDelayRequired = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsDelayRequired { static constexpr ::std::uintptr_t rva = 0x1E4AD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDelayRequired"; using Fn = Fn_IsDelayRequired; };
    ::System::Boolean IsDelayRequired(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_ISDELAYREQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_ISDELAYREQUIRED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartDelay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_StartDelay { static constexpr ::std::uintptr_t rva = 0x1E4AD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDelay"; using Fn = Fn_StartDelay; };
    ::System::Void StartDelay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_STARTDELAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_STARTDELAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckForNewDelay = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::System::Single, ::System::Int32*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckForNewDelay { static constexpr ::std::uintptr_t rva = 0x1E4ACA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForNewDelay"; using Fn = Fn_CheckForNewDelay; };
    ::System::Boolean CheckForNewDelay(::BansheeGz::BGSpline::Curve::BGCurveBaseMath* a1, ::System::Single a2, ::System::Int32* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKFORNEWDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::System::Single, ::System::Int32*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKFORNEWDELAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CheckDelayAtSectionChanged = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckDelayAtSectionChanged { static constexpr ::std::uintptr_t rva = 0x1E4AD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDelayAtSectionChanged"; using Fn = Fn_CheckDelayAtSectionChanged; };
    ::System::Boolean CheckDelayAtSectionChanged(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKDELAYATSECTIONCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKDELAYATSECTIONCHANGED_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckDelayAtPoint = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::BansheeGz::BGSpline::Components::BGCcCursor*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckDelayAtPoint { static constexpr ::std::uintptr_t rva = 0x1E4ADED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDelayAtPoint"; using Fn = Fn_CheckDelayAtPoint; };
    ::System::Boolean CheckDelayAtPoint(::BansheeGz::BGSpline::Curve::BGCurveBaseMath* a1, ::BansheeGz::BGSpline::Components::BGCcCursor* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKDELAYATPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::BansheeGz::BGSpline::Components::BGCcCursor*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKDELAYATPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Overflow = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::System::Single*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Overflow { static constexpr ::std::uintptr_t rva = 0x1E4ACDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Overflow"; using Fn = Fn_Overflow; };
    ::System::Void Overflow(::BansheeGz::BGSpline::Curve::BGCurveBaseMath* a1, ::System::Single* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_OVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::System::Single*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_OVERFLOW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CheckIfDelayIsOver = ::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::BansheeGz::BGSpline::Components::BGCcCursor*, const ::MethodInfo*);
    struct Hook_CheckIfDelayIsOver { static constexpr ::std::uintptr_t rva = 0x1E4AC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfDelayIsOver"; using Fn = Fn_CheckIfDelayIsOver; };
    ::System::Boolean CheckIfDelayIsOver(::BansheeGz::BGSpline::Curve::BGCurveBaseMath* a1, ::BansheeGz::BGSpline::Components::BGCcCursor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKIFDELAYISOVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurveBaseMath*, ::BansheeGz::BGSpline::Components::BGCcCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_CHECKIFDELAYISOVER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FirePointReachedEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FirePointReachedEvent { static constexpr ::std::uintptr_t rva = 0x1E4ADD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FirePointReachedEvent"; using Fn = Fn_FirePointReachedEvent; };
    ::System::Void FirePointReachedEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_FIREPOINTREACHEDEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCCURSORCHANGELINEAR_FIREPOINTREACHEDEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcCursorChangeLinear) == 0xA8, "BGCcCursorChangeLinear size mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, PointReached) == 0x58, "BGCcCursorChangeLinear.PointReached offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, useFixedUpdate) == 0x60, "BGCcCursorChangeLinear.useFixedUpdate offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, speed) == 0x64, "BGCcCursorChangeLinear.speed offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, overflowControl) == 0x68, "BGCcCursorChangeLinear.overflowControl offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, adjustByTotalLength) == 0x6C, "BGCcCursorChangeLinear.adjustByTotalLength offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, speedField) == 0x70, "BGCcCursorChangeLinear.speedField offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, delay) == 0x78, "BGCcCursorChangeLinear.delay offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, delayField) == 0x80, "BGCcCursorChangeLinear.delayField offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, pointReachedEvent) == 0x88, "BGCcCursorChangeLinear.pointReachedEvent offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, oldLength) == 0x90, "BGCcCursorChangeLinear.oldLength offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, speedReversed) == 0x94, "BGCcCursorChangeLinear.speedReversed offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, currentSectionIndex) == 0x98, "BGCcCursorChangeLinear.currentSectionIndex offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, delayStarted) == 0x9C, "BGCcCursorChangeLinear.delayStarted offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, speedWasPositiveWhileDelayed) == 0xA0, "BGCcCursorChangeLinear.speedWasPositiveWhileDelayed offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, skipZeroPoint) == 0xA1, "BGCcCursorChangeLinear.skipZeroPoint offset mismatch");
static_assert(offsetof(BGCcCursorChangeLinear, m_Stopped_k_u_BackingField) == 0xA2, "BGCcCursorChangeLinear.m_Stopped_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
