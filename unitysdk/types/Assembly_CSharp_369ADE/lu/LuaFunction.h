#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaBase.h"

#define XLUA_LUAFUNCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1667D500)
#define XLUA_LUAFUNCTION_CALL_OFFSET UNITYSDK_OFFSET(0x1667D510)
#define XLUA_LUAFUNCTION_CALL_OFFSET_2 UNITYSDK_OFFSET(0x1667D2B0)
#define XLUA_LUAFUNCTION_SETENV_OFFSET UNITYSDK_OFFSET(0x1667D8E0)
#define XLUA_LUAFUNCTION_PUSH_OFFSET UNITYSDK_OFFSET(0x1667DBD0)
#define XLUA_LUAFUNCTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1667DC80)

namespace XLua {
namespace offsets {
struct LuaFunction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52340u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1667D500u;
    static constexpr ::std::uintptr_t kRva_Call = 0x1667D510u;
    static constexpr ::std::uintptr_t kRva_Call_2 = 0x1667D2B0u;
    static constexpr ::std::uintptr_t kRva_SetEnv = 0x1667D8E0u;
    static constexpr ::std::uintptr_t kRva_push = 0x1667DBD0u;
    static constexpr int kSlot_push = 6;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1667DC80u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaFunction_TypeDefinitionIndex = 52340u;
#pragma pack(push, 1)
class LuaFunction : public ::XLua::LuaBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1667D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::XLua::LuaEnv* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAFUNCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::XLua::LuaEnv*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAFUNCTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Call = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_Call { static constexpr ::std::uintptr_t rva = 0x1667D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Call"; using Fn = Fn_Call; };
    ::Il2CppArray<::Il2CppObject*>* Call(::Il2CppArray<::Il2CppObject*>* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAFUNCTION_CALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAFUNCTION_CALL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Call_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Call_2 { static constexpr ::std::uintptr_t rva = 0x1667D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Call"; using Fn = Fn_Call_2; };
    ::Il2CppArray<::Il2CppObject*>* Call_2(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAFUNCTION_CALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAFUNCTION_CALL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEnv = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetEnv { static constexpr ::std::uintptr_t rva = 0x1667D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnv"; using Fn = Fn_SetEnv; };
    ::System::Void SetEnv(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAFUNCTION_SETENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAFUNCTION_SETENV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_push = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_push { static constexpr ::std::uintptr_t rva = 0x1667DBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "push"; using Fn = Fn_push; };
    ::System::Void push(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAFUNCTION_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAFUNCTION_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_push(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1667DC80u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAFUNCTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAFUNCTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaFunction) == 0x20, "LuaFunction size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
