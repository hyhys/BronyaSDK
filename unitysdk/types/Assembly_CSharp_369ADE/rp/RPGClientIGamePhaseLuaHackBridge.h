#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x161D0DA0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0x161D0D50)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_ENTER_OFFSET UNITYSDK_OFFSET(0x161D0DB0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_ENTER_OFFSET UNITYSDK_OFFSET(0x161D1310)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_TICK_OFFSET UNITYSDK_OFFSET(0x161D1800)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_TICK_OFFSET UNITYSDK_OFFSET(0x161D1DE0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_LATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x161D2350)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_LATE_UPDATE_OFFSET UNITYSDK_OFFSET(0x161D2930)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_LEAVE_OFFSET UNITYSDK_OFFSET(0x161D2EA0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_LEAVE_OFFSET UNITYSDK_OFFSET(0x161D3420)

namespace XLua::CSObjectWrap {
namespace offsets {
struct RPGClientIGamePhaseLuaHackBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52957u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x161D0DA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Create = 0x161D0D50u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGamePhaseLuaHack_start_enter = 0x161D0DB0u;
    static constexpr int kSlot_RPG_Client_IGamePhaseLuaHack_start_enter = 7;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGamePhaseLuaHack_end_enter = 0x161D1310u;
    static constexpr int kSlot_RPG_Client_IGamePhaseLuaHack_end_enter = 8;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGamePhaseLuaHack_start_tick = 0x161D1800u;
    static constexpr int kSlot_RPG_Client_IGamePhaseLuaHack_start_tick = 9;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGamePhaseLuaHack_end_tick = 0x161D1DE0u;
    static constexpr int kSlot_RPG_Client_IGamePhaseLuaHack_end_tick = 10;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGamePhaseLuaHack_start_late_update = 0x161D2350u;
    static constexpr int kSlot_RPG_Client_IGamePhaseLuaHack_start_late_update = 11;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGamePhaseLuaHack_end_late_update = 0x161D2930u;
    static constexpr int kSlot_RPG_Client_IGamePhaseLuaHack_end_late_update = 12;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGamePhaseLuaHack_start_leave = 0x161D2EA0u;
    static constexpr int kSlot_RPG_Client_IGamePhaseLuaHack_start_leave = 13;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGamePhaseLuaHack_end_leave = 0x161D3420u;
    static constexpr int kSlot_RPG_Client_IGamePhaseLuaHack_end_leave = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGClientIGamePhaseLuaHackBridge_TypeDefinitionIndex = 52957u;
#pragma pack(push, 1)
class RPGClientIGamePhaseLuaHackBridge : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x161D0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Create = ::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_u_u_Create { static constexpr ::std::uintptr_t rva = 0x161D0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__Create"; using Fn = Fn_u_u_Create; };
    static ::XLua::LuaBase* u_u_Create(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_IGamePhaseLuaHack_start_enter = ::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGamePhaseLuaHack_start_enter { static constexpr ::std::uintptr_t rva = 0x161D0DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.IGamePhaseLuaHack.start_enter"; using Fn = Fn_RPG_Client_IGamePhaseLuaHack_start_enter; };
    ::System::Boolean RPG_Client_IGamePhaseLuaHack_start_enter(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_ENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_ENTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_IGamePhaseLuaHack_start_enter(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_RPG_Client_IGamePhaseLuaHack_end_enter = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGamePhaseLuaHack_end_enter { static constexpr ::std::uintptr_t rva = 0x161D1310u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.IGamePhaseLuaHack.end_enter"; using Fn = Fn_RPG_Client_IGamePhaseLuaHack_end_enter; };
    ::System::Void RPG_Client_IGamePhaseLuaHack_end_enter(::RPG::Client::IGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGamePhaseLuaHack_end_enter(::RPG::Client::IGamePhase* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_RPG_Client_IGamePhaseLuaHack_start_tick = ::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*);
    struct Hook_RPG_Client_IGamePhaseLuaHack_start_tick { static constexpr ::std::uintptr_t rva = 0x161D1800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.Client.IGamePhaseLuaHack.start_tick"; using Fn = Fn_RPG_Client_IGamePhaseLuaHack_start_tick; };
    ::System::Boolean RPG_Client_IGamePhaseLuaHack_start_tick(::RPG::Client::IGamePhase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_TICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_TICK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_IGamePhaseLuaHack_start_tick(::RPG::Client::IGamePhase* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_RPG_Client_IGamePhaseLuaHack_end_tick = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*);
    struct Hook_RPG_Client_IGamePhaseLuaHack_end_tick { static constexpr ::std::uintptr_t rva = 0x161D1DE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.IGamePhaseLuaHack.end_tick"; using Fn = Fn_RPG_Client_IGamePhaseLuaHack_end_tick; };
    ::System::Void RPG_Client_IGamePhaseLuaHack_end_tick(::RPG::Client::IGamePhase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_TICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGamePhaseLuaHack_end_tick(::RPG::Client::IGamePhase* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_RPG_Client_IGamePhaseLuaHack_start_late_update = ::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*);
    struct Hook_RPG_Client_IGamePhaseLuaHack_start_late_update { static constexpr ::std::uintptr_t rva = 0x161D2350u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.IGamePhaseLuaHack.start_late_update"; using Fn = Fn_RPG_Client_IGamePhaseLuaHack_start_late_update; };
    ::System::Boolean RPG_Client_IGamePhaseLuaHack_start_late_update(::RPG::Client::IGamePhase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_LATE_UPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_LATE_UPDATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_IGamePhaseLuaHack_start_late_update(::RPG::Client::IGamePhase* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_RPG_Client_IGamePhaseLuaHack_end_late_update = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*);
    struct Hook_RPG_Client_IGamePhaseLuaHack_end_late_update { static constexpr ::std::uintptr_t rva = 0x161D2930u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.IGamePhaseLuaHack.end_late_update"; using Fn = Fn_RPG_Client_IGamePhaseLuaHack_end_late_update; };
    ::System::Void RPG_Client_IGamePhaseLuaHack_end_late_update(::RPG::Client::IGamePhase* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_LATE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_LATE_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGamePhaseLuaHack_end_late_update(::RPG::Client::IGamePhase* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_RPG_Client_IGamePhaseLuaHack_start_leave = ::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGamePhaseLuaHack_start_leave { static constexpr ::std::uintptr_t rva = 0x161D2EA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.IGamePhaseLuaHack.start_leave"; using Fn = Fn_RPG_Client_IGamePhaseLuaHack_start_leave; };
    ::System::Boolean RPG_Client_IGamePhaseLuaHack_start_leave(::RPG::Client::IGamePhase* a1, ::CFNBLNHMHGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_LEAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGamePhase*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_START_LEAVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_IGamePhaseLuaHack_start_leave(::RPG::Client::IGamePhase* a1, ::CFNBLNHMHGO* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_RPG_Client_IGamePhaseLuaHack_end_leave = ::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::CFNBLNHMHGO*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGamePhaseLuaHack_end_leave { static constexpr ::std::uintptr_t rva = 0x161D3420u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.IGamePhaseLuaHack.end_leave"; using Fn = Fn_RPG_Client_IGamePhaseLuaHack_end_leave; };
    ::System::Void RPG_Client_IGamePhaseLuaHack_end_leave(::RPG::Client::IGamePhase* a1, ::CFNBLNHMHGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_LEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IGamePhase*, ::CFNBLNHMHGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTIGAMEPHASELUAHACKBRIDGE_RPG_CLIENT_IGAMEPHASELUAHACK_END_LEAVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IGamePhaseLuaHack_end_leave(::RPG::Client::IGamePhase* a1, ::CFNBLNHMHGO* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGClientIGamePhaseLuaHackBridge) == 0x20, "RPGClientIGamePhaseLuaHackBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::CSObjectWrap
