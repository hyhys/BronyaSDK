#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoRemainTimerPositionStyle__FirstDisplayed.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC65A40)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC65A50)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETTARGETTIMEBYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEC645A0)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETREMAINTIMEINSECONDS_OFFSET UNITYSDK_OFFSET(0xEC646C0)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_FORCEUPDATETIME_OFFSET UNITYSDK_OFFSET(0xEC649D0)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC64C70)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC64CC0)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_UPDATETIME_OFFSET UNITYSDK_OFFSET(0xEC64A20)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC64D10)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_INITTRANSFORM_OFFSET UNITYSDK_OFFSET(0xEC64D60)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETREMAINTIME_OFFSET UNITYSDK_OFFSET(0xEC64760)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTSVIEW_OFFSET UNITYSDK_OFFSET(0xEC65470)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTNUMANDTEXT_OFFSET UNITYSDK_OFFSET(0xEC65730)
#define RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTACTIVE_OFFSET UNITYSDK_OFFSET(0xEC65660)

namespace RPG::Client {
namespace offsets {
struct MonoRemainTimerPositionStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75891u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsTransformInited = 0x18u;
    static constexpr ::std::size_t kField_m_NumberSlots = 0x20u;
    static constexpr ::std::size_t kField_m_TextSlots = 0x28u;
    static constexpr ::std::size_t kField_m_TargetTime = 0x30u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x38u;
    static constexpr ::std::size_t kField_m_TimeOutCallBack = 0x40u;
    static constexpr ::std::size_t kField_m_MaxShowSlotNum = 0x48u;
    static constexpr ::std::size_t kField_m_FirstDisplayedTimeUnit = 0x4Cu;
    static constexpr ::std::size_t kField_m_KeepFullDigits = 0x50u;
    static constexpr ::std::size_t kField_m_IsUpdating = 0x51u;
    static constexpr ::std::size_t kField_m_NumbersFromRemainTime = 0x58u;
    static constexpr ::std::uint32_t kStatic_m_TimeUnitTextIDs = 0x2F20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC65A40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC65A50u;
    static constexpr ::std::uintptr_t kRva_SetTargetTimeByTimeStamp = 0xEC645A0u;
    static constexpr ::std::uintptr_t kRva_SetRemainTimeInSeconds = 0xEC646C0u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateTime = 0xEC649D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEC64C70u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC64CC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTime = 0xEC64A20u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC64D10u;
    static constexpr ::std::uintptr_t kRva_m_InitTransform = 0xEC64D60u;
    static constexpr ::std::uintptr_t kRva_m_SetRemainTime = 0xEC64760u;
    static constexpr ::std::uintptr_t kRva_m_SetSlotsView = 0xEC65470u;
    static constexpr ::std::uintptr_t kRva_m_SetSlotNumAndText = 0xEC65730u;
    static constexpr ::std::uintptr_t kRva_m_SetSlotActive = 0xEC65660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRemainTimerPositionStyle_TypeDefinitionIndex = 75891u;
#pragma pack(push, 1)
class MonoRemainTimerPositionStyle : public ::UnityEngine::MonoBehaviour {
public:
    using FirstDisplayedTimeUnit = ::RPG::Client::MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit;
    ::System::Boolean m_IsTransformInited; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::UnityEngine::UI::Text*>* m_NumberSlots; // 0x20
    ::Il2CppList<::UnityEngine::UI::Text*>* m_TextSlots; // 0x28
    ::RPG::Client::DateTimePro m_TargetTime; // 0x30
    ::XLua::LuaTable* m_LuaTable; // 0x38
    ::Il2CppObject* m_TimeOutCallBack; // 0x40
    ::System::Int32 m_MaxShowSlotNum; // 0x48
    ::RPG::Client::MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit m_FirstDisplayedTimeUnit; // 0x4C
    ::System::Boolean m_KeepFullDigits; // 0x50
    ::System::Boolean m_IsUpdating; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::Il2CppList<::System::Int32>* m_NumbersFromRemainTime; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_m_TimeUnitTextIDs() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoRemainTimerPositionStyle_TypeDefinitionIndex, 0x2F20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC65A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC65A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetTargetTimeByTimeStamp = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Int32, ::RPG::Client::MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTargetTimeByTimeStamp { static constexpr ::std::uintptr_t rva = 0xEC645A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetTimeByTimeStamp"; using Fn = Fn_SetTargetTimeByTimeStamp; };
    ::System::Void SetTargetTimeByTimeStamp(::System::UInt32 a1, ::Il2CppObject* a2, ::XLua::LuaTable* a3, ::System::Int32 a4, ::RPG::Client::MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETTARGETTIMEBYTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Int32, ::RPG::Client::MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETTARGETTIMEBYTIMESTAMP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetRemainTimeInSeconds = ::System::Void (*)(void*, ::System::Double, ::System::Int32, ::RPG::Client::MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRemainTimeInSeconds { static constexpr ::std::uintptr_t rva = 0xEC646C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRemainTimeInSeconds"; using Fn = Fn_SetRemainTimeInSeconds; };
    ::System::Void SetRemainTimeInSeconds(::System::Double a1, ::System::Int32 a2, ::RPG::Client::MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETREMAINTIMEINSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Int32, ::RPG::Client::MonoRemainTimerPositionStyle__FirstDisplayedTimeUnit, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETREMAINTIMEINSECONDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ForceUpdateTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateTime { static constexpr ::std::uintptr_t rva = 0xEC649D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateTime"; using Fn = Fn_ForceUpdateTime; };
    ::System::Void ForceUpdateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_FORCEUPDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_FORCEUPDATETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEC64C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC64CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTime { static constexpr ::std::uintptr_t rva = 0xEC64A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTime"; using Fn = Fn_m_UpdateTime; };
    ::System::Void m_UpdateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_UPDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_UPDATETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC64D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTransform { static constexpr ::std::uintptr_t rva = 0xEC64D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTransform"; using Fn = Fn_m_InitTransform; };
    ::System::Void m_InitTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_INITTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_INITTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetRemainTime = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_m_SetRemainTime { static constexpr ::std::uintptr_t rva = 0xEC64760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetRemainTime"; using Fn = Fn_m_SetRemainTime; };
    ::System::Void m_SetRemainTime(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETREMAINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETREMAINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetSlotsView = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetSlotsView { static constexpr ::std::uintptr_t rva = 0xEC65470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSlotsView"; using Fn = Fn_m_SetSlotsView; };
    ::System::Void m_SetSlotsView(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTSVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTSVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetSlotNumAndText = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetSlotNumAndText { static constexpr ::std::uintptr_t rva = 0xEC65730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSlotNumAndText"; using Fn = Fn_m_SetSlotNumAndText; };
    ::System::Void m_SetSlotNumAndText(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTNUMANDTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTNUMANDTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetSlotActive = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetSlotActive { static constexpr ::std::uintptr_t rva = 0xEC65660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSlotActive"; using Fn = Fn_m_SetSlotActive; };
    ::System::Void m_SetSlotActive(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMERPOSITIONSTYLE_SETSLOTACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRemainTimerPositionStyle) == 0x60, "MonoRemainTimerPositionStyle size mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_IsTransformInited) == 0x18, "MonoRemainTimerPositionStyle.m_IsTransformInited offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_NumberSlots) == 0x20, "MonoRemainTimerPositionStyle.m_NumberSlots offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_TextSlots) == 0x28, "MonoRemainTimerPositionStyle.m_TextSlots offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_TargetTime) == 0x30, "MonoRemainTimerPositionStyle.m_TargetTime offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_LuaTable) == 0x38, "MonoRemainTimerPositionStyle.m_LuaTable offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_TimeOutCallBack) == 0x40, "MonoRemainTimerPositionStyle.m_TimeOutCallBack offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_MaxShowSlotNum) == 0x48, "MonoRemainTimerPositionStyle.m_MaxShowSlotNum offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_FirstDisplayedTimeUnit) == 0x4C, "MonoRemainTimerPositionStyle.m_FirstDisplayedTimeUnit offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_KeepFullDigits) == 0x50, "MonoRemainTimerPositionStyle.m_KeepFullDigits offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_IsUpdating) == 0x51, "MonoRemainTimerPositionStyle.m_IsUpdating offset mismatch");
static_assert(offsetof(MonoRemainTimerPositionStyle, m_NumbersFromRemainTime) == 0x58, "MonoRemainTimerPositionStyle.m_NumbersFromRemainTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
