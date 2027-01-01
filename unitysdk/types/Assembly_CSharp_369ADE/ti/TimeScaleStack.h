#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_TIMESCALESTACK_CTOR_OFFSET UNITYSDK_OFFSET(0xFC71B80)
#define RPG_GAMECORE_TIMESCALESTACK_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xFC71DD0)
#define RPG_GAMECORE_TIMESCALESTACK_GET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xFC71DE0)
#define RPG_GAMECORE_TIMESCALESTACK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFC71DF0)
#define RPG_GAMECORE_TIMESCALESTACK_TICK_OFFSET UNITYSDK_OFFSET(0xFC71E80)
#define RPG_GAMECORE_TIMESCALESTACK_REMOVESCALEBYKEY_OFFSET UNITYSDK_OFFSET(0xFC72C60)
#define RPG_GAMECORE_TIMESCALESTACK_REMOVESCALEBYINDEX_OFFSET UNITYSDK_OFFSET(0xFC731F0)
#define RPG_GAMECORE_TIMESCALESTACK_SAFELYREMOVESCALEBYINDEX_OFFSET UNITYSDK_OFFSET(0xFC735A0)
#define RPG_GAMECORE_TIMESCALESTACK_REMOVEALLINFINITELYSCALE_OFFSET UNITYSDK_OFFSET(0xFC73620)
#define RPG_GAMECORE_TIMESCALESTACK_REMOVEALLFINITELYSCALE_OFFSET UNITYSDK_OFFSET(0xFC738F0)
#define RPG_GAMECORE_TIMESCALESTACK_FLUSH_OFFSET UNITYSDK_OFFSET(0xFC73BC0)
#define RPG_GAMECORE_TIMESCALESTACK_PAUSE_OFFSET UNITYSDK_OFFSET(0xFC73FB0)
#define RPG_GAMECORE_TIMESCALESTACK_PUBLICPAUSE_OFFSET UNITYSDK_OFFSET(0xFC748E0)
#define RPG_GAMECORE_TIMESCALESTACK_SCALEBYDURATION_OFFSET UNITYSDK_OFFSET(0xFC744A0)
#define RPG_GAMECORE_TIMESCALESTACK_SCALEBYCURVE_OFFSET UNITYSDK_OFFSET(0xFC749A0)
#define RPG_GAMECORE_TIMESCALESTACK_SCALEBYINDEX_OFFSET UNITYSDK_OFFSET(0xFC74E80)
#define RPG_GAMECORE_TIMESCALESTACK_SCALEINFINITELY_OFFSET UNITYSDK_OFFSET(0xFC74090)
#define RPG_GAMECORE_TIMESCALESTACK_CONTAINSINDEX_OFFSET UNITYSDK_OFFSET(0xFC75000)
#define RPG_GAMECORE_TIMESCALESTACK_CONTAINSFINITELYSCALE_OFFSET UNITYSDK_OFFSET(0xFC750C0)
#define RPG_GAMECORE_TIMESCALESTACK_CALCVALUEIGNOREINDEX_OFFSET UNITYSDK_OFFSET(0xFC75170)
#define RPG_GAMECORE_TIMESCALESTACK_CALCVALUEFORINDEX_OFFSET UNITYSDK_OFFSET(0xFC75220)
#define RPG_GAMECORE_TIMESCALESTACK_STRETCHENTRYBYINDEX_OFFSET UNITYSDK_OFFSET(0xFC75390)
#define RPG_GAMECORE_TIMESCALESTACK_GETINDEXVALUE_OFFSET UNITYSDK_OFFSET(0xFC75630)
#define RPG_GAMECORE_TIMESCALESTACK_SETINDEXVALUE_OFFSET UNITYSDK_OFFSET(0xFC756F0)
#define RPG_GAMECORE_TIMESCALESTACK_MUTEINDEX_OFFSET UNITYSDK_OFFSET(0xFC75A30)
#define RPG_GAMECORE_TIMESCALESTACK_NOTIFYVALUEUPDATE_OFFSET UNITYSDK_OFFSET(0xFC72C00)
#define RPG_GAMECORE_TIMESCALESTACK_CALCCURRENTVALUE_OFFSET UNITYSDK_OFFSET(0xFC71D30)
#define RPG_GAMECORE_TIMESCALESTACK_GET_MUTETIMESCALE_OFFSET UNITYSDK_OFFSET(0xFC760B0)
#define RPG_GAMECORE_TIMESCALESTACK_SET_MUTETIMESCALE_OFFSET UNITYSDK_OFFSET(0xFC760C0)

namespace RPG::GameCore {
namespace offsets {
struct TimeScaleStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61671u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueUpdateCallback = 0x10u;
    static constexpr ::std::size_t kField_m_TimeScaleStack = 0x18u;
    static constexpr ::std::size_t kField_SlowEntryRemoveCallback = 0x20u;
    static constexpr ::std::size_t kField_m_TimeSlowEntries = 0x28u;
    static constexpr ::std::size_t kField_m_PublicPauseIndex = 0x30u;
    static constexpr ::std::size_t kField_m_MaxValue = 0x34u;
    static constexpr ::std::size_t kField_m_MinValue = 0x38u;
    static constexpr ::std::size_t kField_m_MuteTimeScale = 0x3Cu;
    static constexpr ::std::size_t kField_m_HasTimeSlowEntry = 0x3Du;
    static constexpr ::std::size_t kField_m_CurrentValue = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC71B80u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xFC71DD0u;
    static constexpr ::std::uintptr_t kRva_get_IsPause = 0xFC71DE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFC71DF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFC71E80u;
    static constexpr ::std::uintptr_t kRva_RemoveScaleByKey = 0xFC72C60u;
    static constexpr ::std::uintptr_t kRva_RemoveScaleByIndex = 0xFC731F0u;
    static constexpr ::std::uintptr_t kRva_SafelyRemoveScaleByIndex = 0xFC735A0u;
    static constexpr ::std::uintptr_t kRva_RemoveAllInfinitelyScale = 0xFC73620u;
    static constexpr ::std::uintptr_t kRva_RemoveAllFinitelyScale = 0xFC738F0u;
    static constexpr ::std::uintptr_t kRva_Flush = 0xFC73BC0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xFC73FB0u;
    static constexpr ::std::uintptr_t kRva_PublicPause = 0xFC748E0u;
    static constexpr ::std::uintptr_t kRva_ScaleByDuration = 0xFC744A0u;
    static constexpr ::std::uintptr_t kRva_ScaleByCurve = 0xFC749A0u;
    static constexpr ::std::uintptr_t kRva_ScaleByIndex = 0xFC74E80u;
    static constexpr ::std::uintptr_t kRva_ScaleInfinitely = 0xFC74090u;
    static constexpr ::std::uintptr_t kRva_ContainsIndex = 0xFC75000u;
    static constexpr ::std::uintptr_t kRva_ContainsFinitelyScale = 0xFC750C0u;
    static constexpr ::std::uintptr_t kRva_CalcValueIgnoreIndex = 0xFC75170u;
    static constexpr ::std::uintptr_t kRva_CalcValueForIndex = 0xFC75220u;
    static constexpr ::std::uintptr_t kRva_StretchEntryByIndex = 0xFC75390u;
    static constexpr ::std::uintptr_t kRva_GetIndexValue = 0xFC75630u;
    static constexpr ::std::uintptr_t kRva_SetIndexValue = 0xFC756F0u;
    static constexpr ::std::uintptr_t kRva_MuteIndex = 0xFC75A30u;
    static constexpr ::std::uintptr_t kRva_NotifyValueUpdate = 0xFC72C00u;
    static constexpr ::std::uintptr_t kRva_CalcCurrentValue = 0xFC71D30u;
    static constexpr ::std::uintptr_t kRva_get_MuteTimeScale = 0xFC760B0u;
    static constexpr ::std::uintptr_t kRva_set_MuteTimeScale = 0xFC760C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeScaleStack_TypeDefinitionIndex = 61671u;
#pragma pack(push, 1)
class TimeScaleStack : public ::Il2CppObject {
public:
    ::Il2CppObject* ValueUpdateCallback; // 0x10
    ::GKMKOMHLGDC* m_TimeScaleStack; // 0x18
    ::Il2CppObject* SlowEntryRemoveCallback; // 0x20
    ::Il2CppList<::PIDCMKAIGME>* m_TimeSlowEntries; // 0x28
    ::System::Int32 m_PublicPauseIndex; // 0x30
    ::System::Single m_MaxValue; // 0x34
    ::System::Single m_MinValue; // 0x38
    ::System::Boolean m_MuteTimeScale; // 0x3C
    ::System::Boolean m_HasTimeSlowEntry; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::System::Single m_CurrentValue; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC71B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xFC71DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPause { static constexpr ::std::uintptr_t rva = 0xFC71DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPause"; using Fn = Fn_get_IsPause; };
    ::System::Boolean get_IsPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_GET_ISPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_GET_ISPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFC71DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFC71E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveScaleByKey = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveScaleByKey { static constexpr ::std::uintptr_t rva = 0xFC72C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveScaleByKey"; using Fn = Fn_RemoveScaleByKey; };
    ::System::Void RemoveScaleByKey(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_REMOVESCALEBYKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_REMOVESCALEBYKEY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveScaleByIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RemoveScaleByIndex { static constexpr ::std::uintptr_t rva = 0xFC731F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveScaleByIndex"; using Fn = Fn_RemoveScaleByIndex; };
    ::System::Void RemoveScaleByIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_REMOVESCALEBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_REMOVESCALEBYINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SafelyRemoveScaleByIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SafelyRemoveScaleByIndex { static constexpr ::std::uintptr_t rva = 0xFC735A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafelyRemoveScaleByIndex"; using Fn = Fn_SafelyRemoveScaleByIndex; };
    ::System::Void SafelyRemoveScaleByIndex(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_SAFELYREMOVESCALEBYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_SAFELYREMOVESCALEBYINDEX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveAllInfinitelyScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllInfinitelyScale { static constexpr ::std::uintptr_t rva = 0xFC73620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllInfinitelyScale"; using Fn = Fn_RemoveAllInfinitelyScale; };
    ::System::Void RemoveAllInfinitelyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_REMOVEALLINFINITELYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_REMOVEALLINFINITELYSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAllFinitelyScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveAllFinitelyScale { static constexpr ::std::uintptr_t rva = 0xFC738F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAllFinitelyScale"; using Fn = Fn_RemoveAllFinitelyScale; };
    ::System::Void RemoveAllFinitelyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_REMOVEALLFINITELYSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_REMOVEALLFINITELYSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Flush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xFC73BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_FLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Int32 (*)(void*, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xFC73FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Int32 Pause(::System::Single a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_PAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_PAUSE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PublicPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PublicPause { static constexpr ::std::uintptr_t rva = 0xFC748E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublicPause"; using Fn = Fn_PublicPause; };
    ::System::Void PublicPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_PUBLICPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_PUBLICPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ScaleByDuration = ::System::Int32 (*)(void*, ::System::Single, ::System::Single, ::System::String*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ScaleByDuration { static constexpr ::std::uintptr_t rva = 0xFC744A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleByDuration"; using Fn = Fn_ScaleByDuration; };
    ::System::Int32 ScaleByDuration(::System::Single a1, ::System::Single a2, ::System::String* a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::AnimationCurve* a6, ::UnityEngine::AnimationCurve* a7, ::System::Single a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_SCALEBYDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::Single, ::System::String*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_SCALEBYDURATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ScaleByCurve = ::System::Int32 (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::String*, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_ScaleByCurve { static constexpr ::std::uintptr_t rva = 0xFC749A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleByCurve"; using Fn = Fn_ScaleByCurve; };
    ::System::Int32 ScaleByCurve(::System::Single a1, ::UnityEngine::AnimationCurve* a2, ::System::String* a3, ::System::Single a4, ::System::Boolean a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_SCALEBYCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::String*, ::System::Single, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_SCALEBYCURVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ScaleByIndex = ::System::Int32 (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ScaleByIndex { static constexpr ::std::uintptr_t rva = 0xFC74E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleByIndex"; using Fn = Fn_ScaleByIndex; };
    ::System::Int32 ScaleByIndex(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_SCALEBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_SCALEBYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ScaleInfinitely = ::System::Int32 (*)(void*, ::System::Single, ::System::String*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ScaleInfinitely { static constexpr ::std::uintptr_t rva = 0xFC74090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScaleInfinitely"; using Fn = Fn_ScaleInfinitely; };
    ::System::Int32 ScaleInfinitely(::System::Single a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::AnimationCurve* a5, ::UnityEngine::AnimationCurve* a6, ::System::Single a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_SCALEINFINITELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, ::System::String*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_SCALEINFINITELY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ContainsIndex = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ContainsIndex { static constexpr ::std::uintptr_t rva = 0xFC75000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsIndex"; using Fn = Fn_ContainsIndex; };
    ::System::Boolean ContainsIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_CONTAINSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_CONTAINSINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsFinitelyScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ContainsFinitelyScale { static constexpr ::std::uintptr_t rva = 0xFC750C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsFinitelyScale"; using Fn = Fn_ContainsFinitelyScale; };
    ::System::Boolean ContainsFinitelyScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_CONTAINSFINITELYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_CONTAINSFINITELYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcValueIgnoreIndex = ::System::Single (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CalcValueIgnoreIndex { static constexpr ::std::uintptr_t rva = 0xFC75170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcValueIgnoreIndex"; using Fn = Fn_CalcValueIgnoreIndex; };
    ::System::Single CalcValueIgnoreIndex(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_CALCVALUEIGNOREINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_CALCVALUEIGNOREINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcValueForIndex = ::System::Single (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CalcValueForIndex { static constexpr ::std::uintptr_t rva = 0xFC75220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcValueForIndex"; using Fn = Fn_CalcValueForIndex; };
    ::System::Single CalcValueForIndex(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_CALCVALUEFORINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_CALCVALUEFORINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StretchEntryByIndex = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_StretchEntryByIndex { static constexpr ::std::uintptr_t rva = 0xFC75390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StretchEntryByIndex"; using Fn = Fn_StretchEntryByIndex; };
    ::System::Boolean StretchEntryByIndex(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_STRETCHENTRYBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_STRETCHENTRYBYINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetIndexValue = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIndexValue { static constexpr ::std::uintptr_t rva = 0xFC75630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexValue"; using Fn = Fn_GetIndexValue; };
    ::System::Single GetIndexValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_GETINDEXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_GETINDEXVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIndexValue = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetIndexValue { static constexpr ::std::uintptr_t rva = 0xFC756F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIndexValue"; using Fn = Fn_SetIndexValue; };
    ::System::Void SetIndexValue(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_SETINDEXVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_SETINDEXVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MuteIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MuteIndex { static constexpr ::std::uintptr_t rva = 0xFC75A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteIndex"; using Fn = Fn_MuteIndex; };
    ::System::Void MuteIndex(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_MUTEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_MUTEINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyValueUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyValueUpdate { static constexpr ::std::uintptr_t rva = 0xFC72C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyValueUpdate"; using Fn = Fn_NotifyValueUpdate; };
    ::System::Void NotifyValueUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_NOTIFYVALUEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_NOTIFYVALUEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcCurrentValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalcCurrentValue { static constexpr ::std::uintptr_t rva = 0xFC71D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcCurrentValue"; using Fn = Fn_CalcCurrentValue; };
    ::System::Void CalcCurrentValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_CALCCURRENTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_CALCCURRENTVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MuteTimeScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteTimeScale { static constexpr ::std::uintptr_t rva = 0xFC760B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuteTimeScale"; using Fn = Fn_get_MuteTimeScale; };
    ::System::Boolean get_MuteTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_GET_MUTETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_GET_MUTETIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuteTimeScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MuteTimeScale { static constexpr ::std::uintptr_t rva = 0xFC760C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuteTimeScale"; using Fn = Fn_set_MuteTimeScale; };
    ::System::Void set_MuteTimeScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMESCALESTACK_SET_MUTETIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMESCALESTACK_SET_MUTETIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeScaleStack) == 0x48, "TimeScaleStack size mismatch");
static_assert(offsetof(TimeScaleStack, ValueUpdateCallback) == 0x10, "TimeScaleStack.ValueUpdateCallback offset mismatch");
static_assert(offsetof(TimeScaleStack, m_TimeScaleStack) == 0x18, "TimeScaleStack.m_TimeScaleStack offset mismatch");
static_assert(offsetof(TimeScaleStack, SlowEntryRemoveCallback) == 0x20, "TimeScaleStack.SlowEntryRemoveCallback offset mismatch");
static_assert(offsetof(TimeScaleStack, m_TimeSlowEntries) == 0x28, "TimeScaleStack.m_TimeSlowEntries offset mismatch");
static_assert(offsetof(TimeScaleStack, m_PublicPauseIndex) == 0x30, "TimeScaleStack.m_PublicPauseIndex offset mismatch");
static_assert(offsetof(TimeScaleStack, m_MaxValue) == 0x34, "TimeScaleStack.m_MaxValue offset mismatch");
static_assert(offsetof(TimeScaleStack, m_MinValue) == 0x38, "TimeScaleStack.m_MinValue offset mismatch");
static_assert(offsetof(TimeScaleStack, m_MuteTimeScale) == 0x3C, "TimeScaleStack.m_MuteTimeScale offset mismatch");
static_assert(offsetof(TimeScaleStack, m_HasTimeSlowEntry) == 0x3D, "TimeScaleStack.m_HasTimeSlowEntry offset mismatch");
static_assert(offsetof(TimeScaleStack, m_CurrentValue) == 0x40, "TimeScaleStack.m_CurrentValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
