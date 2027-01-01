#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOTIMER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC75C60)
#define RPG_CLIENT_MONOTIMER_SETTIMER_OFFSET UNITYSDK_OFFSET(0xEC757F0)
#define RPG_CLIENT_MONOTIMER_CLEANTIMER_OFFSET UNITYSDK_OFFSET(0xEC75990)
#define RPG_CLIENT_MONOTIMER_RESET_OFFSET UNITYSDK_OFFSET(0xEC75940)
#define RPG_CLIENT_MONOTIMER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC75A00)
#define RPG_CLIENT_MONOTIMER_SHOULDTICK_OFFSET UNITYSDK_OFFSET(0xEC75B90)
#define RPG_CLIENT_MONOTIMER_GET_INTERVAL_OFFSET UNITYSDK_OFFSET(0xEC75BF0)
#define RPG_CLIENT_MONOTIMER_SET_INTERVAL_OFFSET UNITYSDK_OFFSET(0xEC758E0)
#define RPG_CLIENT_MONOTIMER_GET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xEC75C40)
#define RPG_CLIENT_MONOTIMER_SET_ISPAUSE_OFFSET UNITYSDK_OFFSET(0xEC75C50)

namespace RPG::Client {
namespace offsets {
struct MonoTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75903u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsPause_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TimerCallback = 0x20u;
    static constexpr ::std::size_t kField_m_LuaSelf = 0x28u;
    static constexpr ::std::size_t kField_m_Interval = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentTime = 0x34u;
    static constexpr ::std::size_t kField_m_Count = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC75C60u;
    static constexpr ::std::uintptr_t kRva_SetTimer = 0xEC757F0u;
    static constexpr ::std::uintptr_t kRva_CleanTimer = 0xEC75990u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xEC75940u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC75A00u;
    static constexpr ::std::uintptr_t kRva_m_ShouldTick = 0xEC75B90u;
    static constexpr ::std::uintptr_t kRva_get_Interval = 0xEC75BF0u;
    static constexpr ::std::uintptr_t kRva_set_Interval = 0xEC758E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPause = 0xEC75C40u;
    static constexpr ::std::uintptr_t kRva_set_IsPause = 0xEC75C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimer_TypeDefinitionIndex = 75903u;
#pragma pack(push, 1)
class MonoTimer : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsPause_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppObject* m_TimerCallback; // 0x20
    ::XLua::LuaTable* m_LuaSelf; // 0x28
    ::System::Single m_Interval; // 0x30
    ::System::Single m_CurrentTime; // 0x34
    ::System::Int32 m_Count; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC75C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTimer = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTimer { static constexpr ::std::uintptr_t rva = 0xEC757F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimer"; using Fn = Fn_SetTimer; };
    ::System::Void SetTimer(::Il2CppObject* a1, ::XLua::LuaTable* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_SETTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_SETTIMER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CleanTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanTimer { static constexpr ::std::uintptr_t rva = 0xEC75990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanTimer"; using Fn = Fn_CleanTimer; };
    ::System::Void CleanTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_CLEANTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_CLEANTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xEC75940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC75A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShouldTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldTick { static constexpr ::std::uintptr_t rva = 0xEC75B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldTick"; using Fn = Fn_m_ShouldTick; };
    ::System::Boolean m_ShouldTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_SHOULDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_SHOULDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Interval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interval { static constexpr ::std::uintptr_t rva = 0xEC75BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interval"; using Fn = Fn_get_Interval; };
    ::System::Single get_Interval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_GET_INTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_GET_INTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Interval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Interval { static constexpr ::std::uintptr_t rva = 0xEC758E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Interval"; using Fn = Fn_set_Interval; };
    ::System::Void set_Interval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_SET_INTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_SET_INTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPause = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPause { static constexpr ::std::uintptr_t rva = 0xEC75C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPause"; using Fn = Fn_get_IsPause; };
    ::System::Boolean get_IsPause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_GET_ISPAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_GET_ISPAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPause { static constexpr ::std::uintptr_t rva = 0xEC75C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPause"; using Fn = Fn_set_IsPause; };
    ::System::Void set_IsPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMER_SET_ISPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMER_SET_ISPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimer) == 0x40, "MonoTimer size mismatch");
static_assert(offsetof(MonoTimer, m_IsPause_k_u_BackingField) == 0x18, "MonoTimer.m_IsPause_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoTimer, m_TimerCallback) == 0x20, "MonoTimer.m_TimerCallback offset mismatch");
static_assert(offsetof(MonoTimer, m_LuaSelf) == 0x28, "MonoTimer.m_LuaSelf offset mismatch");
static_assert(offsetof(MonoTimer, m_Interval) == 0x30, "MonoTimer.m_Interval offset mismatch");
static_assert(offsetof(MonoTimer, m_CurrentTime) == 0x34, "MonoTimer.m_CurrentTime offset mismatch");
static_assert(offsetof(MonoTimer, m_Count) == 0x38, "MonoTimer.m_Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
