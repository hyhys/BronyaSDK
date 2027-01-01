#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_TEMPLATEENGINE_LUATEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x16CF4730)
#define XLUA_TEMPLATEENGINE_LUATEMPLATE_CCTOR_OFFSET UNITYSDK_OFFSET(0x16CF4740)
#define XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPOSECODE_OFFSET UNITYSDK_OFFSET(0x16CF3340)
#define XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPILE_OFFSET UNITYSDK_OFFSET(0x16CF3570)
#define XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16CF4210)
#define XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET_2 UNITYSDK_OFFSET(0x16CF42F0)
#define XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPILE_OFFSET_2 UNITYSDK_OFFSET(0x16CF2EE0)
#define XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET_3 UNITYSDK_OFFSET(0x16CF3080)
#define XLUA_TEMPLATEENGINE_LUATEMPLATE_OPENLIB_OFFSET UNITYSDK_OFFSET(0x16CF43C0)

namespace XLua::TemplateEngine {
namespace offsets {
struct LuaTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52420u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_templateExecuteFunction = 0x68570u;
    static constexpr ::std::uint32_t kStatic_templateCompileFunction = 0x68578u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16CF4730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16CF4740u;
    static constexpr ::std::uintptr_t kRva_ComposeCode = 0x16CF3340u;
    static constexpr ::std::uintptr_t kRva_Compile = 0x16CF3570u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16CF4210u;
    static constexpr ::std::uintptr_t kRva_Execute_2 = 0x16CF42F0u;
    static constexpr ::std::uintptr_t kRva_Compile_2 = 0x16CF2EE0u;
    static constexpr ::std::uintptr_t kRva_Execute_3 = 0x16CF3080u;
    static constexpr ::std::uintptr_t kRva_OpenLib = 0x16CF43C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaTemplate_TypeDefinitionIndex = 52420u;
#pragma pack(push, 1)
class LuaTemplate : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet_templateExecuteFunction() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaTemplate_TypeDefinitionIndex, 0x68570u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet_templateCompileFunction() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaTemplate_TypeDefinitionIndex, 0x68578u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16CF4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16CF4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ComposeCode = ::System::String* (*)(::Il2CppList<::XLua::TemplateEngine::Chunk*>*, const ::MethodInfo*);
    struct Hook_ComposeCode { static constexpr ::std::uintptr_t rva = 0x16CF3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComposeCode"; using Fn = Fn_ComposeCode; };
    static ::System::String* ComposeCode(::Il2CppList<::XLua::TemplateEngine::Chunk*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPOSECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppList<::XLua::TemplateEngine::Chunk*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPOSECODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compile = ::XLua::LuaFunction* (*)(::XLua::LuaEnv*, ::System::String*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x16CF3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    static ::XLua::LuaFunction* Compile(::XLua::LuaEnv* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaFunction* (*)(::XLua::LuaEnv*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::String* (*)(::XLua::LuaFunction*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16CF4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    static ::System::String* Execute(::XLua::LuaFunction* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::XLua::LuaFunction*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute_2 = ::System::String* (*)(::XLua::LuaFunction*, const ::MethodInfo*);
    struct Hook_Execute_2 { static constexpr ::std::uintptr_t rva = 0x16CF42F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_2; };
    static ::System::String* Execute_2(::XLua::LuaFunction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::XLua::LuaFunction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compile_2 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Compile_2 { static constexpr ::std::uintptr_t rva = 0x16CF2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_2; };
    static ::System::Int32 Compile_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPILE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_COMPILE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Execute_3 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Execute_3 { static constexpr ::std::uintptr_t rva = 0x16CF3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute_3; };
    static ::System::Int32 Execute_3(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_EXECUTE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OpenLib = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_OpenLib { static constexpr ::std::uintptr_t rva = 0x16CF43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenLib"; using Fn = Fn_OpenLib; };
    static ::System::Void OpenLib(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_TEMPLATEENGINE_LUATEMPLATE_OPENLIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_TEMPLATEENGINE_LUATEMPLATE_OPENLIB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaTemplate) == 0x10, "LuaTemplate size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua::TemplateEngine
