#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELWAITSECOND_CTOR_OFFSET UNITYSDK_OFFSET(0xFBCA500)
#define RPG_GAMECORE_LEVELWAITSECOND_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBCA3C0)
#define RPG_GAMECORE_LEVELWAITSECOND_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBCA410)
#define RPG_GAMECORE_LEVELWAITSECOND_RESET_OFFSET UNITYSDK_OFFSET(0xFBCA460)
#define RPG_GAMECORE_LEVELWAITSECOND_SETUSED_OFFSET UNITYSDK_OFFSET(0xFBCA4A0)
#define RPG_GAMECORE_LEVELWAITSECOND_GET_LOOPEXECUTEUSED_OFFSET UNITYSDK_OFFSET(0xFBCA4E0)
#define RPG_GAMECORE_LEVELWAITSECOND_SET_LOOPEXECUTEUSED_OFFSET UNITYSDK_OFFSET(0xFBCA4F0)

namespace RPG::GameCore {
namespace offsets {
struct LevelWaitSecond_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59171u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RemainWaitSecond = 0x10u;
    static constexpr ::std::size_t kField_m_LoopExecuteUsed_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_FirstTick = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBCA500u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBCA3C0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBCA410u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFBCA460u;
    static constexpr ::std::uintptr_t kRva_SetUsed = 0xFBCA4A0u;
    static constexpr ::std::uintptr_t kRva_get_LoopExecuteUsed = 0xFBCA4E0u;
    static constexpr ::std::uintptr_t kRva_set_LoopExecuteUsed = 0xFBCA4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelWaitSecond_TypeDefinitionIndex = 59171u;
#pragma pack(push, 1)
class LevelWaitSecond : public ::Il2CppObject {
public:
    ::System::Single RemainWaitSecond; // 0x10
    ::System::Boolean m_LoopExecuteUsed_k_u_BackingField; // 0x14
    ::System::Boolean FirstTick; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBCA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELWAITSECOND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELWAITSECOND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBCA3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELWAITSECOND_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELWAITSECOND_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBCA410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELWAITSECOND_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELWAITSECOND_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFBCA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELWAITSECOND_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELWAITSECOND_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUsed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetUsed { static constexpr ::std::uintptr_t rva = 0xFBCA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUsed"; using Fn = Fn_SetUsed; };
    ::System::Void SetUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELWAITSECOND_SETUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELWAITSECOND_SETUSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoopExecuteUsed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoopExecuteUsed { static constexpr ::std::uintptr_t rva = 0xFBCA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoopExecuteUsed"; using Fn = Fn_get_LoopExecuteUsed; };
    ::System::Boolean get_LoopExecuteUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELWAITSECOND_GET_LOOPEXECUTEUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELWAITSECOND_GET_LOOPEXECUTEUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LoopExecuteUsed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LoopExecuteUsed { static constexpr ::std::uintptr_t rva = 0xFBCA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LoopExecuteUsed"; using Fn = Fn_set_LoopExecuteUsed; };
    ::System::Void set_LoopExecuteUsed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELWAITSECOND_SET_LOOPEXECUTEUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELWAITSECOND_SET_LOOPEXECUTEUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelWaitSecond) == 0x18, "LevelWaitSecond size mismatch");
static_assert(offsetof(LevelWaitSecond, RemainWaitSecond) == 0x10, "LevelWaitSecond.RemainWaitSecond offset mismatch");
static_assert(offsetof(LevelWaitSecond, m_LoopExecuteUsed_k_u_BackingField) == 0x14, "LevelWaitSecond.m_LoopExecuteUsed_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelWaitSecond, FirstTick) == 0x15, "LevelWaitSecond.FirstTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
