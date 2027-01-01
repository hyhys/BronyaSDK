#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoRemainTimer__TimeMode.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_MONOREMAINTIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC63E30)
#define RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIMEINSECONDS_OFFSET UNITYSDK_OFFSET(0xEC62100)
#define RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIMEINSECONDSBYFORMAT_OFFSET UNITYSDK_OFFSET(0xEC626B0)
#define RPG_CLIENT_MONOREMAINTIMER_SETTARGETTIME_OFFSET UNITYSDK_OFFSET(0xEC62FC0)
#define RPG_CLIENT_MONOREMAINTIMER_SETTARGETTIMEBYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEC63060)
#define RPG_CLIENT_MONOREMAINTIMER_FORCEUPDATETIME_OFFSET UNITYSDK_OFFSET(0xEC63180)
#define RPG_CLIENT_MONOREMAINTIMER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC63430)
#define RPG_CLIENT_MONOREMAINTIMER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC63490)
#define RPG_CLIENT_MONOREMAINTIMER_UPDATETIME_OFFSET UNITYSDK_OFFSET(0xEC631D0)
#define RPG_CLIENT_MONOREMAINTIMER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC63D90)
#define RPG_CLIENT_MONOREMAINTIMER_INITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEC62190)
#define RPG_CLIENT_MONOREMAINTIMER_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC63DE0)
#define RPG_CLIENT_MONOREMAINTIMER_SETREAMINTIMEWITHTIMEMODE_OFFSET UNITYSDK_OFFSET(0xEC622D0)
#define RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIME_OFFSET UNITYSDK_OFFSET(0xEC634E0)
#define RPG_CLIENT_MONOREMAINTIMER_SETTRANSFORMACTIVEBYTIMEMODE_OFFSET UNITYSDK_OFFSET(0xEC62CA0)

namespace RPG::Client {
namespace offsets {
struct MonoRemainTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75888u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__targetTime = 0x18u;
    static constexpr ::std::size_t kField__luaTable = 0x20u;
    static constexpr ::std::size_t kField__timeOutCallBack = 0x28u;
    static constexpr ::std::size_t kField__isUpdating = 0x30u;
    static constexpr ::std::size_t kField_m_FormatNum = 0x34u;
    static constexpr ::std::size_t kField_m_TimeMode = 0x38u;
    static constexpr ::std::size_t kField_m_KeepFullDigits = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsTransformInited = 0x3Du;
    static constexpr ::std::size_t kField_m_Day = 0x40u;
    static constexpr ::std::size_t kField_m_Hour = 0x48u;
    static constexpr ::std::size_t kField_m_Minute = 0x50u;
    static constexpr ::std::size_t kField_m_Second = 0x58u;
    static constexpr ::std::size_t kField_m_DayText = 0x60u;
    static constexpr ::std::size_t kField_m_HourText = 0x68u;
    static constexpr ::std::size_t kField_m_MinuteText = 0x70u;
    static constexpr ::std::size_t kField_m_SecondText = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC63E30u;
    static constexpr ::std::uintptr_t kRva_SetRemainTimeInSeconds = 0xEC62100u;
    static constexpr ::std::uintptr_t kRva_SetRemainTimeInSecondsByFormat = 0xEC626B0u;
    static constexpr ::std::uintptr_t kRva_SetTargetTime = 0xEC62FC0u;
    static constexpr ::std::uintptr_t kRva_SetTargetTimeByTimeStamp = 0xEC63060u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateTime = 0xEC63180u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC63430u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC63490u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTime = 0xEC631D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC63D90u;
    static constexpr ::std::uintptr_t kRva_InitTransform = 0xEC62190u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEC63DE0u;
    static constexpr ::std::uintptr_t kRva_SetReaminTimeWithTimeMode = 0xEC622D0u;
    static constexpr ::std::uintptr_t kRva_SetRemainTime = 0xEC634E0u;
    static constexpr ::std::uintptr_t kRva_SetTransformActiveByTimeMode = 0xEC62CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRemainTimer_TypeDefinitionIndex = 75888u;
#pragma pack(push, 1)
class MonoRemainTimer : public ::UnityEngine::MonoBehaviour {
public:
    using TimeMode = ::RPG::Client::MonoRemainTimer__TimeMode;
    ::RPG::Client::DateTimePro _targetTime; // 0x18
    ::XLua::LuaTable* _luaTable; // 0x20
    ::Il2CppObject* _timeOutCallBack; // 0x28
    ::System::Boolean _isUpdating; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 m_FormatNum; // 0x34
    ::RPG::Client::MonoRemainTimer__TimeMode m_TimeMode; // 0x38
    ::System::Boolean m_KeepFullDigits; // 0x3C
    ::System::Boolean m_IsTransformInited; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::UnityEngine::Transform* m_Day; // 0x40
    ::UnityEngine::Transform* m_Hour; // 0x48
    ::UnityEngine::Transform* m_Minute; // 0x50
    ::UnityEngine::Transform* m_Second; // 0x58
    ::UnityEngine::Transform* m_DayText; // 0x60
    ::UnityEngine::Transform* m_HourText; // 0x68
    ::UnityEngine::Transform* m_MinuteText; // 0x70
    ::UnityEngine::Transform* m_SecondText; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC63E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRemainTimeInSeconds = ::System::Void (*)(void*, ::System::Double, ::System::Int32, ::RPG::Client::MonoRemainTimer__TimeMode, const ::MethodInfo*);
    struct Hook_SetRemainTimeInSeconds { static constexpr ::std::uintptr_t rva = 0xEC62100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRemainTimeInSeconds"; using Fn = Fn_SetRemainTimeInSeconds; };
    ::System::Void SetRemainTimeInSeconds(::System::Double a1, ::System::Int32 a2, ::RPG::Client::MonoRemainTimer__TimeMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIMEINSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Int32, ::RPG::Client::MonoRemainTimer__TimeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIMEINSECONDS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRemainTimeInSecondsByFormat = ::System::Void (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetRemainTimeInSecondsByFormat { static constexpr ::std::uintptr_t rva = 0xEC626B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRemainTimeInSecondsByFormat"; using Fn = Fn_SetRemainTimeInSecondsByFormat; };
    ::System::Void SetRemainTimeInSecondsByFormat(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIMEINSECONDSBYFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIMEINSECONDSBYFORMAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTargetTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Int32, ::RPG::Client::MonoRemainTimer__TimeMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTargetTime { static constexpr ::std::uintptr_t rva = 0xEC62FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetTime"; using Fn = Fn_SetTargetTime; };
    ::System::Void SetTargetTime(::RPG::Client::DateTimePro a1, ::Il2CppObject* a2, ::XLua::LuaTable* a3, ::System::Int32 a4, ::RPG::Client::MonoRemainTimer__TimeMode a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_SETTARGETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Int32, ::RPG::Client::MonoRemainTimer__TimeMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_SETTARGETTIME_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetTargetTimeByTimeStamp = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Int32, ::RPG::Client::MonoRemainTimer__TimeMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTargetTimeByTimeStamp { static constexpr ::std::uintptr_t rva = 0xEC63060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetTimeByTimeStamp"; using Fn = Fn_SetTargetTimeByTimeStamp; };
    ::System::Void SetTargetTimeByTimeStamp(::System::UInt32 a1, ::Il2CppObject* a2, ::XLua::LuaTable* a3, ::System::Int32 a4, ::RPG::Client::MonoRemainTimer__TimeMode a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_SETTARGETTIMEBYTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Int32, ::RPG::Client::MonoRemainTimer__TimeMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_SETTARGETTIMEBYTIMESTAMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ForceUpdateTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateTime { static constexpr ::std::uintptr_t rva = 0xEC63180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateTime"; using Fn = Fn_ForceUpdateTime; };
    ::System::Void ForceUpdateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_FORCEUPDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_FORCEUPDATETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC63430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC63490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTime { static constexpr ::std::uintptr_t rva = 0xEC631D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTime"; using Fn = Fn_m_UpdateTime; };
    ::System::Void m_UpdateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_UPDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_UPDATETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC63D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitTransform { static constexpr ::std::uintptr_t rva = 0xEC62190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitTransform"; using Fn = Fn_InitTransform; };
    ::System::Void InitTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_INITTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_INITTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEC63DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetReaminTimeWithTimeMode = ::System::Void (*)(void*, ::System::TimeSpan, ::RPG::Client::MonoRemainTimer__TimeMode, const ::MethodInfo*);
    struct Hook_SetReaminTimeWithTimeMode { static constexpr ::std::uintptr_t rva = 0xEC622D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReaminTimeWithTimeMode"; using Fn = Fn_SetReaminTimeWithTimeMode; };
    ::System::Void SetReaminTimeWithTimeMode(::System::TimeSpan a1, ::RPG::Client::MonoRemainTimer__TimeMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_SETREAMINTIMEWITHTIMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, ::RPG::Client::MonoRemainTimer__TimeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_SETREAMINTIMEWITHTIMEMODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRemainTime = ::System::Void (*)(void*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRemainTime { static constexpr ::std::uintptr_t rva = 0xEC634E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRemainTime"; using Fn = Fn_SetRemainTime; };
    ::System::Void SetRemainTime(::System::TimeSpan a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_SETREMAINTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTransformActiveByTimeMode = ::System::Void (*)(void*, ::RPG::Client::MonoRemainTimer__TimeMode, const ::MethodInfo*);
    struct Hook_SetTransformActiveByTimeMode { static constexpr ::std::uintptr_t rva = 0xEC62CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTransformActiveByTimeMode"; using Fn = Fn_SetTransformActiveByTimeMode; };
    ::System::Void SetTransformActiveByTimeMode(::RPG::Client::MonoRemainTimer__TimeMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMER_SETTRANSFORMACTIVEBYTIMEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoRemainTimer__TimeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMER_SETTRANSFORMACTIVEBYTIMEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRemainTimer) == 0x80, "MonoRemainTimer size mismatch");
static_assert(offsetof(MonoRemainTimer, _targetTime) == 0x18, "MonoRemainTimer._targetTime offset mismatch");
static_assert(offsetof(MonoRemainTimer, _luaTable) == 0x20, "MonoRemainTimer._luaTable offset mismatch");
static_assert(offsetof(MonoRemainTimer, _timeOutCallBack) == 0x28, "MonoRemainTimer._timeOutCallBack offset mismatch");
static_assert(offsetof(MonoRemainTimer, _isUpdating) == 0x30, "MonoRemainTimer._isUpdating offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_FormatNum) == 0x34, "MonoRemainTimer.m_FormatNum offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_TimeMode) == 0x38, "MonoRemainTimer.m_TimeMode offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_KeepFullDigits) == 0x3C, "MonoRemainTimer.m_KeepFullDigits offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_IsTransformInited) == 0x3D, "MonoRemainTimer.m_IsTransformInited offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_Day) == 0x40, "MonoRemainTimer.m_Day offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_Hour) == 0x48, "MonoRemainTimer.m_Hour offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_Minute) == 0x50, "MonoRemainTimer.m_Minute offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_Second) == 0x58, "MonoRemainTimer.m_Second offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_DayText) == 0x60, "MonoRemainTimer.m_DayText offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_HourText) == 0x68, "MonoRemainTimer.m_HourText offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_MinuteText) == 0x70, "MonoRemainTimer.m_MinuteText offset mismatch");
static_assert(offsetof(MonoRemainTimer, m_SecondText) == 0x78, "MonoRemainTimer.m_SecondText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
