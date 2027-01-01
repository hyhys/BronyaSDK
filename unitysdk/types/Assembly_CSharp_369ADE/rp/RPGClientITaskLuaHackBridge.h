#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x161D9F00)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0x161D9EB0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_RESET_OFFSET UNITYSDK_OFFSET(0x161D9F10)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_RESET_OFFSET UNITYSDK_OFFSET(0x161DA470)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_BEGIN_OFFSET UNITYSDK_OFFSET(0x161DA950)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_BEGIN_OFFSET UNITYSDK_OFFSET(0x161DAEB0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_TICK_OFFSET UNITYSDK_OFFSET(0x161DB390)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_TICK_OFFSET UNITYSDK_OFFSET(0x161DB970)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_SKIP_OFFSET UNITYSDK_OFFSET(0x161DBED0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_SKIP_OFFSET UNITYSDK_OFFSET(0x161DC430)

namespace XLua::CSObjectWrap {
namespace offsets {
struct RPGClientITaskLuaHackBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52959u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x161D9F00u;
    static constexpr ::std::uintptr_t kRva_u_u_Create = 0x161D9EB0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ITaskLuaHack_start_task_reset = 0x161D9F10u;
    static constexpr int kSlot_RPG_Client_ITaskLuaHack_start_task_reset = 7;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ITaskLuaHack_end_task_reset = 0x161DA470u;
    static constexpr int kSlot_RPG_Client_ITaskLuaHack_end_task_reset = 8;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ITaskLuaHack_start_task_begin = 0x161DA950u;
    static constexpr int kSlot_RPG_Client_ITaskLuaHack_start_task_begin = 9;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ITaskLuaHack_end_task_begin = 0x161DAEB0u;
    static constexpr int kSlot_RPG_Client_ITaskLuaHack_end_task_begin = 10;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ITaskLuaHack_start_task_tick = 0x161DB390u;
    static constexpr int kSlot_RPG_Client_ITaskLuaHack_start_task_tick = 11;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ITaskLuaHack_end_task_tick = 0x161DB970u;
    static constexpr int kSlot_RPG_Client_ITaskLuaHack_end_task_tick = 12;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ITaskLuaHack_start_task_skip = 0x161DBED0u;
    static constexpr int kSlot_RPG_Client_ITaskLuaHack_start_task_skip = 13;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ITaskLuaHack_end_task_skip = 0x161DC430u;
    static constexpr int kSlot_RPG_Client_ITaskLuaHack_end_task_skip = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGClientITaskLuaHackBridge_TypeDefinitionIndex = 52959u;
#pragma pack(push, 1)
class RPGClientITaskLuaHackBridge : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x161D9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Create = ::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_u_u_Create { static constexpr ::std::uintptr_t rva = 0x161D9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__Create"; using Fn = Fn_u_u_Create; };
    static ::XLua::LuaBase* u_u_Create(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_ITaskLuaHack_start_task_reset = ::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_RPG_Client_ITaskLuaHack_start_task_reset { static constexpr ::std::uintptr_t rva = 0x161D9F10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.ITaskLuaHack.start_task_reset"; using Fn = Fn_RPG_Client_ITaskLuaHack_start_task_reset; };
    ::System::Boolean RPG_Client_ITaskLuaHack_start_task_reset(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_RESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_RESET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_ITaskLuaHack_start_task_reset(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_RPG_Client_ITaskLuaHack_end_task_reset = ::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_RPG_Client_ITaskLuaHack_end_task_reset { static constexpr ::std::uintptr_t rva = 0x161DA470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.ITaskLuaHack.end_task_reset"; using Fn = Fn_RPG_Client_ITaskLuaHack_end_task_reset; };
    ::System::Void RPG_Client_ITaskLuaHack_end_task_reset(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_RESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ITaskLuaHack_end_task_reset(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_RPG_Client_ITaskLuaHack_start_task_begin = ::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_RPG_Client_ITaskLuaHack_start_task_begin { static constexpr ::std::uintptr_t rva = 0x161DA950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.Client.ITaskLuaHack.start_task_begin"; using Fn = Fn_RPG_Client_ITaskLuaHack_start_task_begin; };
    ::System::Boolean RPG_Client_ITaskLuaHack_start_task_begin(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_BEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_BEGIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_ITaskLuaHack_start_task_begin(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_RPG_Client_ITaskLuaHack_end_task_begin = ::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_RPG_Client_ITaskLuaHack_end_task_begin { static constexpr ::std::uintptr_t rva = 0x161DAEB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.ITaskLuaHack.end_task_begin"; using Fn = Fn_RPG_Client_ITaskLuaHack_end_task_begin; };
    ::System::Void RPG_Client_ITaskLuaHack_end_task_begin(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_BEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_BEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ITaskLuaHack_end_task_begin(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_RPG_Client_ITaskLuaHack_start_task_tick = ::System::Boolean (*)(void*, ::GELIALJDFBL*, ::System::Single, const ::MethodInfo*);
    struct Hook_RPG_Client_ITaskLuaHack_start_task_tick { static constexpr ::std::uintptr_t rva = 0x161DB390u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.ITaskLuaHack.start_task_tick"; using Fn = Fn_RPG_Client_ITaskLuaHack_start_task_tick; };
    ::System::Boolean RPG_Client_ITaskLuaHack_start_task_tick(::GELIALJDFBL* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_TICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELIALJDFBL*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_TICK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_ITaskLuaHack_start_task_tick(::GELIALJDFBL* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_RPG_Client_ITaskLuaHack_end_task_tick = ::System::Void (*)(void*, ::GELIALJDFBL*, ::System::Single, const ::MethodInfo*);
    struct Hook_RPG_Client_ITaskLuaHack_end_task_tick { static constexpr ::std::uintptr_t rva = 0x161DB970u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.ITaskLuaHack.end_task_tick"; using Fn = Fn_RPG_Client_ITaskLuaHack_end_task_tick; };
    ::System::Void RPG_Client_ITaskLuaHack_end_task_tick(::GELIALJDFBL* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_TICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ITaskLuaHack_end_task_tick(::GELIALJDFBL* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_RPG_Client_ITaskLuaHack_start_task_skip = ::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_RPG_Client_ITaskLuaHack_start_task_skip { static constexpr ::std::uintptr_t rva = 0x161DBED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.ITaskLuaHack.start_task_skip"; using Fn = Fn_RPG_Client_ITaskLuaHack_start_task_skip; };
    ::System::Boolean RPG_Client_ITaskLuaHack_start_task_skip(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_SKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_START_TASK_SKIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_ITaskLuaHack_start_task_skip(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_RPG_Client_ITaskLuaHack_end_task_skip = ::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_RPG_Client_ITaskLuaHack_end_task_skip { static constexpr ::std::uintptr_t rva = 0x161DC430u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.ITaskLuaHack.end_task_skip"; using Fn = Fn_RPG_Client_ITaskLuaHack_end_task_skip; };
    ::System::Void RPG_Client_ITaskLuaHack_end_task_skip(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_SKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTITASKLUAHACKBRIDGE_RPG_CLIENT_ITASKLUAHACK_END_TASK_SKIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_ITaskLuaHack_end_task_skip(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGClientITaskLuaHackBridge) == 0x20, "RPGClientITaskLuaHackBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::CSObjectWrap
