#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define RPG_CLIENT_MONOREMAINTIMEREVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC64590)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC63E40)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_UPDATETIME_OFFSET UNITYSDK_OFFSET(0xEC63E90)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC64280)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_SETTARGETTIME_OFFSET UNITYSDK_OFFSET(0xEC642D0)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_SETTARGETTIMEBYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEC64340)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_FORCEUPDATETIME_OFFSET UNITYSDK_OFFSET(0xEC64460)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_CLEAR_OFFSET UNITYSDK_OFFSET(0xEC644B0)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_ONREMAINTIMEUPDATED_OFFSET UNITYSDK_OFFSET(0xEC64500)
#define RPG_CLIENT_MONOREMAINTIMEREVENT_ONREMAINTIMEEXPIRED_OFFSET UNITYSDK_OFFSET(0xEC64550)

namespace RPG::Client {
namespace offsets {
struct MonoRemainTimerEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75890u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetTime = 0x18u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x20u;
    static constexpr ::std::size_t kField_m_TimeOutCallBack = 0x28u;
    static constexpr ::std::size_t kField_m_IsUpdating = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC64590u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC63E40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTime = 0xEC63E90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC64280u;
    static constexpr ::std::uintptr_t kRva_SetTargetTime = 0xEC642D0u;
    static constexpr ::std::uintptr_t kRva_SetTargetTimeByTimeStamp = 0xEC64340u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateTime = 0xEC64460u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xEC644B0u;
    static constexpr ::std::uintptr_t kRva_m_OnRemainTimeUpdated = 0xEC64500u;
    static constexpr int kSlot_m_OnRemainTimeUpdated = 4;
    static constexpr ::std::uintptr_t kRva_m_OnRemainTimeExpired = 0xEC64550u;
    static constexpr int kSlot_m_OnRemainTimeExpired = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRemainTimerEvent_TypeDefinitionIndex = 75890u;
#pragma pack(push, 1)
class MonoRemainTimerEvent : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::DateTimePro m_TargetTime; // 0x18
    ::XLua::LuaTable* m_LuaTable; // 0x20
    ::Il2CppObject* m_TimeOutCallBack; // 0x28
    ::System::Boolean m_IsUpdating; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC64590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC63E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateTime { static constexpr ::std::uintptr_t rva = 0xEC63E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTime"; using Fn = Fn_m_UpdateTime; };
    ::System::Void m_UpdateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_UPDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_UPDATETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC64280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetTargetTime { static constexpr ::std::uintptr_t rva = 0xEC642D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetTime"; using Fn = Fn_SetTargetTime; };
    ::System::Void SetTargetTime(::RPG::Client::DateTimePro a1, ::Il2CppObject* a2, ::XLua::LuaTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_SETTARGETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_SETTARGETTIME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTargetTimeByTimeStamp = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetTargetTimeByTimeStamp { static constexpr ::std::uintptr_t rva = 0xEC64340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetTimeByTimeStamp"; using Fn = Fn_SetTargetTimeByTimeStamp; };
    ::System::Void SetTargetTimeByTimeStamp(::System::UInt32 a1, ::Il2CppObject* a2, ::XLua::LuaTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_SETTARGETTIMEBYTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_SETTARGETTIMEBYTIMESTAMP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ForceUpdateTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateTime { static constexpr ::std::uintptr_t rva = 0xEC64460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateTime"; using Fn = Fn_ForceUpdateTime; };
    ::System::Void ForceUpdateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_FORCEUPDATETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_FORCEUPDATETIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xEC644B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRemainTimeUpdated = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_m_OnRemainTimeUpdated { static constexpr ::std::uintptr_t rva = 0xEC64500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnRemainTimeUpdated"; using Fn = Fn_m_OnRemainTimeUpdated; };
    ::System::Void m_OnRemainTimeUpdated(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_ONREMAINTIMEUPDATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_ONREMAINTIMEUPDATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRemainTimeUpdated(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_OnRemainTimeExpired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRemainTimeExpired { static constexpr ::std::uintptr_t rva = 0xEC64550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnRemainTimeExpired"; using Fn = Fn_m_OnRemainTimeExpired; };
    ::System::Void m_OnRemainTimeExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOREMAINTIMEREVENT_ONREMAINTIMEEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOREMAINTIMEREVENT_ONREMAINTIMEEXPIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnRemainTimeExpired() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRemainTimerEvent) == 0x38, "MonoRemainTimerEvent size mismatch");
static_assert(offsetof(MonoRemainTimerEvent, m_TargetTime) == 0x18, "MonoRemainTimerEvent.m_TargetTime offset mismatch");
static_assert(offsetof(MonoRemainTimerEvent, m_LuaTable) == 0x20, "MonoRemainTimerEvent.m_LuaTable offset mismatch");
static_assert(offsetof(MonoRemainTimerEvent, m_TimeOutCallBack) == 0x28, "MonoRemainTimerEvent.m_TimeOutCallBack offset mismatch");
static_assert(offsetof(MonoRemainTimerEvent, m_IsUpdating) == 0x30, "MonoRemainTimerEvent.m_IsUpdating offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
