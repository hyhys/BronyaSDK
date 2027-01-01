#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x161D3960)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0x161D3930)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_RESET_OFFSET UNITYSDK_OFFSET(0x161D3970)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_RESET_OFFSET UNITYSDK_OFFSET(0x161D3E80)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_BEGIN_OFFSET UNITYSDK_OFFSET(0x161D4390)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_BEGIN_OFFSET UNITYSDK_OFFSET(0x161D48A0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_TICK_OFFSET UNITYSDK_OFFSET(0x161D4DB0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_TICK_OFFSET UNITYSDK_OFFSET(0x161D52C0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_SKIP_OFFSET UNITYSDK_OFFSET(0x161D57D0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_SKIP_OFFSET UNITYSDK_OFFSET(0x161D5CE0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_CONSIDERATION_SETUP_OFFSET UNITYSDK_OFFSET(0x161D61F0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_CONSIDERATION_SETUP_OFFSET UNITYSDK_OFFSET(0x161D6700)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_CONSIDERATION_SCORE_OFFSET UNITYSDK_OFFSET(0x161D6C10)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_CONSIDERATION_SCORE_OFFSET UNITYSDK_OFFSET(0x161D7120)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_ENTER_OFFSET UNITYSDK_OFFSET(0x161D7630)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_ENTER_OFFSET UNITYSDK_OFFSET(0x161D7B40)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_TICK_OFFSET UNITYSDK_OFFSET(0x161D8050)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_TICK_OFFSET UNITYSDK_OFFSET(0x161D8560)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x161D8A70)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x161D8F80)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_LEAVE_OFFSET UNITYSDK_OFFSET(0x161D9490)
#define XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_LEAVE_OFFSET UNITYSDK_OFFSET(0x161D99A0)

namespace XLua::CSObjectWrap {
namespace offsets {
struct RPGClientILuaHackConfigBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52958u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x161D3960u;
    static constexpr ::std::uintptr_t kRva_u_u_Create = 0x161D3930u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_task_reset = 0x161D3970u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_task_reset = 7;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_task_reset = 0x161D3E80u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_task_reset = 8;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_task_begin = 0x161D4390u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_task_begin = 9;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_task_begin = 0x161D48A0u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_task_begin = 10;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_task_tick = 0x161D4DB0u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_task_tick = 11;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_task_tick = 0x161D52C0u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_task_tick = 12;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_task_skip = 0x161D57D0u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_task_skip = 13;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_task_skip = 0x161D5CE0u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_task_skip = 14;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_consideration_setup = 0x161D61F0u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_consideration_setup = 15;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_consideration_setup = 0x161D6700u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_consideration_setup = 16;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_consideration_score = 0x161D6C10u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_consideration_score = 17;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_consideration_score = 0x161D7120u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_consideration_score = 18;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_phase_enter = 0x161D7630u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_phase_enter = 19;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_phase_enter = 0x161D7B40u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_phase_enter = 20;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_phase_tick = 0x161D8050u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_phase_tick = 21;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_phase_tick = 0x161D8560u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_phase_tick = 22;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_phase_lateupdate = 0x161D8A70u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_phase_lateupdate = 23;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_phase_lateupdate = 0x161D8F80u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_phase_lateupdate = 24;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_start_phase_leave = 0x161D9490u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_start_phase_leave = 25;
    static constexpr ::std::uintptr_t kRva_RPG_Client_ILuaHackConfig_get_end_phase_leave = 0x161D99A0u;
    static constexpr int kSlot_RPG_Client_ILuaHackConfig_get_end_phase_leave = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGClientILuaHackConfigBridge_TypeDefinitionIndex = 52958u;
#pragma pack(push, 1)
class RPGClientILuaHackConfigBridge : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x161D3960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Create = ::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_u_u_Create { static constexpr ::std::uintptr_t rva = 0x161D3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__Create"; using Fn = Fn_u_u_Create; };
    static ::XLua::LuaBase* u_u_Create(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_task_reset = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_task_reset { static constexpr ::std::uintptr_t rva = 0x161D3970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_task_reset"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_task_reset; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_task_reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_RESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_RESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_task_reset() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_task_reset = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_task_reset { static constexpr ::std::uintptr_t rva = 0x161D3E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_task_reset"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_task_reset; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_task_reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_RESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_RESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_task_reset() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_task_begin = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_task_begin { static constexpr ::std::uintptr_t rva = 0x161D4390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_task_begin"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_task_begin; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_task_begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_BEGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_BEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_task_begin() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_task_begin = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_task_begin { static constexpr ::std::uintptr_t rva = 0x161D48A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_task_begin"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_task_begin; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_task_begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_BEGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_BEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_task_begin() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_task_tick = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_task_tick { static constexpr ::std::uintptr_t rva = 0x161D4DB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_task_tick"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_task_tick; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_task_tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_TICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_TICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_task_tick() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_task_tick = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_task_tick { static constexpr ::std::uintptr_t rva = 0x161D52C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_task_tick"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_task_tick; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_task_tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_TICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_TICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_task_tick() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_task_skip = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_task_skip { static constexpr ::std::uintptr_t rva = 0x161D57D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_task_skip"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_task_skip; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_task_skip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_SKIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_TASK_SKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_task_skip() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_task_skip = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_task_skip { static constexpr ::std::uintptr_t rva = 0x161D5CE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_task_skip"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_task_skip; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_task_skip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_SKIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_TASK_SKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_task_skip() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_consideration_setup = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_consideration_setup { static constexpr ::std::uintptr_t rva = 0x161D61F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_consideration_setup"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_consideration_setup; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_consideration_setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_CONSIDERATION_SETUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_CONSIDERATION_SETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_consideration_setup() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_consideration_setup = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_consideration_setup { static constexpr ::std::uintptr_t rva = 0x161D6700u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_consideration_setup"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_consideration_setup; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_consideration_setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_CONSIDERATION_SETUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_CONSIDERATION_SETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_consideration_setup() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_consideration_score = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_consideration_score { static constexpr ::std::uintptr_t rva = 0x161D6C10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_consideration_score"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_consideration_score; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_consideration_score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_CONSIDERATION_SCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_CONSIDERATION_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_consideration_score() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_consideration_score = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_consideration_score { static constexpr ::std::uintptr_t rva = 0x161D7120u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_consideration_score"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_consideration_score; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_consideration_score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_CONSIDERATION_SCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_CONSIDERATION_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_consideration_score() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_phase_enter = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_phase_enter { static constexpr ::std::uintptr_t rva = 0x161D7630u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_phase_enter"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_phase_enter; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_phase_enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_ENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_phase_enter() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_phase_enter = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_phase_enter { static constexpr ::std::uintptr_t rva = 0x161D7B40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_phase_enter"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_phase_enter; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_phase_enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_ENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_phase_enter() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_phase_tick = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_phase_tick { static constexpr ::std::uintptr_t rva = 0x161D8050u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_phase_tick"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_phase_tick; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_phase_tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_TICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_TICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_phase_tick() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_phase_tick = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_phase_tick { static constexpr ::std::uintptr_t rva = 0x161D8560u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_phase_tick"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_phase_tick; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_phase_tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_TICK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_TICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_phase_tick() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_phase_lateupdate = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_phase_lateupdate { static constexpr ::std::uintptr_t rva = 0x161D8A70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_phase_lateupdate"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_phase_lateupdate; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_phase_lateupdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_LATEUPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_LATEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_phase_lateupdate() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_phase_lateupdate = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_phase_lateupdate { static constexpr ::std::uintptr_t rva = 0x161D8F80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_phase_lateupdate"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_phase_lateupdate; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_phase_lateupdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_LATEUPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_LATEUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_phase_lateupdate() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_start_phase_leave = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_start_phase_leave { static constexpr ::std::uintptr_t rva = 0x161D9490u; static constexpr int slot = 25; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_start_phase_leave"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_start_phase_leave; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_start_phase_leave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_LEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_START_PHASE_LEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_start_phase_leave() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_RPG_Client_ILuaHackConfig_get_end_phase_leave = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_ILuaHackConfig_get_end_phase_leave { static constexpr ::std::uintptr_t rva = 0x161D99A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "RPG.Client.ILuaHackConfig.get_end_phase_leave"; using Fn = Fn_RPG_Client_ILuaHackConfig_get_end_phase_leave; };
    ::Il2CppArray<::System::String*>* RPG_Client_ILuaHackConfig_get_end_phase_leave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_LEAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTILUAHACKCONFIGBRIDGE_RPG_CLIENT_ILUAHACKCONFIG_GET_END_PHASE_LEAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_Client_ILuaHackConfig_get_end_phase_leave() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGClientILuaHackConfigBridge) == 0x20, "RPGClientILuaHackConfigBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::CSObjectWrap
