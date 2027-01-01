#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0x161CBDA0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_CREATE_OFFSET UNITYSDK_OFFSET(0x161CBD50)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_START_SCORE_OFFSET UNITYSDK_OFFSET(0x161CBDB0)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_END_SCORE_OFFSET UNITYSDK_OFFSET(0x161CC350)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_START_SETUP_OFFSET UNITYSDK_OFFSET(0x161CC890)
#define XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_END_SETUP_OFFSET UNITYSDK_OFFSET(0x161CCE10)

namespace XLua::CSObjectWrap {
namespace offsets {
struct RPGClientIConsiderationAxisLuaHackBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52955u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x161CBDA0u;
    static constexpr ::std::uintptr_t kRva_u_u_Create = 0x161CBD50u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IConsiderationAxisLuaHack_start_score = 0x161CBDB0u;
    static constexpr int kSlot_RPG_Client_IConsiderationAxisLuaHack_start_score = 7;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IConsiderationAxisLuaHack_end_score = 0x161CC350u;
    static constexpr int kSlot_RPG_Client_IConsiderationAxisLuaHack_end_score = 8;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IConsiderationAxisLuaHack_start_setup = 0x161CC890u;
    static constexpr int kSlot_RPG_Client_IConsiderationAxisLuaHack_start_setup = 9;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IConsiderationAxisLuaHack_end_setup = 0x161CCE10u;
    static constexpr int kSlot_RPG_Client_IConsiderationAxisLuaHack_end_setup = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGClientIConsiderationAxisLuaHackBridge_TypeDefinitionIndex = 52955u;
#pragma pack(push, 1)
class RPGClientIConsiderationAxisLuaHackBridge : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x161CBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Create = ::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook_u_u_Create { static constexpr ::std::uintptr_t rva = 0x161CBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "__Create"; using Fn = Fn_u_u_Create; };
    static ::XLua::LuaBase* u_u_Create(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaBase* (*)(::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_IConsiderationAxisLuaHack_start_score = ::System::Boolean (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_RPG_Client_IConsiderationAxisLuaHack_start_score { static constexpr ::std::uintptr_t rva = 0x161CBDB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RPG.Client.IConsiderationAxisLuaHack.start_score"; using Fn = Fn_RPG_Client_IConsiderationAxisLuaHack_start_score; };
    ::System::Boolean RPG_Client_IConsiderationAxisLuaHack_start_score(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_START_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_START_SCORE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_IConsiderationAxisLuaHack_start_score(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, ::RPG::GameCore::FixPoint* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_RPG_Client_IConsiderationAxisLuaHack_end_score = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*);
    struct Hook_RPG_Client_IConsiderationAxisLuaHack_end_score { static constexpr ::std::uintptr_t rva = 0x161CC350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.Client.IConsiderationAxisLuaHack.end_score"; using Fn = Fn_RPG_Client_IConsiderationAxisLuaHack_end_score; };
    ::RPG::GameCore::FixPoint RPG_Client_IConsiderationAxisLuaHack_end_score(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_END_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::OONGDLIDJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_END_SCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_RPG_Client_IConsiderationAxisLuaHack_end_score(::RPG::GameCore::ConsiderationAxisConfig* a1, ::OONGDLIDJJJ* a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_RPG_Client_IConsiderationAxisLuaHack_start_setup = ::System::Boolean (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::BACCOPOCMPC*, const ::MethodInfo*);
    struct Hook_RPG_Client_IConsiderationAxisLuaHack_start_setup { static constexpr ::std::uintptr_t rva = 0x161CC890u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.Client.IConsiderationAxisLuaHack.start_setup"; using Fn = Fn_RPG_Client_IConsiderationAxisLuaHack_start_setup; };
    ::System::Boolean RPG_Client_IConsiderationAxisLuaHack_start_setup(::RPG::GameCore::ConsiderationAxisConfig* a1, ::BACCOPOCMPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_START_SETUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::BACCOPOCMPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_START_SETUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_Client_IConsiderationAxisLuaHack_start_setup(::RPG::GameCore::ConsiderationAxisConfig* a1, ::BACCOPOCMPC* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_RPG_Client_IConsiderationAxisLuaHack_end_setup = ::System::Void (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::BACCOPOCMPC*, const ::MethodInfo*);
    struct Hook_RPG_Client_IConsiderationAxisLuaHack_end_setup { static constexpr ::std::uintptr_t rva = 0x161CCE10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.IConsiderationAxisLuaHack.end_setup"; using Fn = Fn_RPG_Client_IConsiderationAxisLuaHack_end_setup; };
    ::System::Void RPG_Client_IConsiderationAxisLuaHack_end_setup(::RPG::GameCore::ConsiderationAxisConfig* a1, ::BACCOPOCMPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_END_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ConsiderationAxisConfig*, ::BACCOPOCMPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_CSOBJECTWRAP_RPGCLIENTICONSIDERATIONAXISLUAHACKBRIDGE_RPG_CLIENT_ICONSIDERATIONAXISLUAHACK_END_SETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IConsiderationAxisLuaHack_end_setup(::RPG::GameCore::ConsiderationAxisConfig* a1, ::BACCOPOCMPC* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGClientIConsiderationAxisLuaHackBridge) == 0x20, "RPGClientIConsiderationAxisLuaHackBridge size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::CSObjectWrap
