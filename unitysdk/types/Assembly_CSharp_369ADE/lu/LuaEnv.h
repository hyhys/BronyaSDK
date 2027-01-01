#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lu/LuaEnv__GCAction.h"

#define XLUA_LUAENV_CTOR_OFFSET UNITYSDK_OFFSET(0x16679310)
#define XLUA_LUAENV_CCTOR_OFFSET UNITYSDK_OFFSET(0x1667D2C0)
#define XLUA_LUAENV_GET_L_OFFSET UNITYSDK_OFFSET(0x16672640)
#define XLUA_LUAENV_GET_TRANSLATOR_OFFSET UNITYSDK_OFFSET(0x16679300)
#define XLUA_LUAENV_STARTDEBUGGER_OFFSET UNITYSDK_OFFSET(0x1667B8A0)
#define XLUA_LUAENV_ONDISPOSEDEBUGGER_OFFSET UNITYSDK_OFFSET(0x1667B8B0)
#define XLUA_LUAENV_CREATEUSERDATADTOR_OFFSET UNITYSDK_OFFSET(0x1667B7D0)
#define XLUA_LUAENV_DTORFUNCTIONMETAFUNCTION_OFFSET UNITYSDK_OFFSET(0x166792C0)
#define XLUA_LUAENV_ADDINITER_OFFSET UNITYSDK_OFFSET(0x1667B8C0)
#define XLUA_LUAENV_GET_GLOBAL_OFFSET UNITYSDK_OFFSET(0x1667BA20)
#define XLUA_LUAENV_LOADSTRING_OFFSET_3 UNITYSDK_OFFSET(0x1667BA30)
#define XLUA_LUAENV_DOSTRING_OFFSET UNITYSDK_OFFSET(0x1667BA90)
#define XLUA_LUAENV_DOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x1667B650)
#define XLUA_LUAENV_ADDSEARCHER_OFFSET UNITYSDK_OFFSET(0x1667B1F0)
#define XLUA_LUAENV_ALIAS_OFFSET UNITYSDK_OFFSET(0x1667C180)
#define XLUA_LUAENV_OBJECTVALIDCHECK_OFFSET UNITYSDK_OFFSET(0x1667C1A0)
#define XLUA_LUAENV_TICK_OFFSET UNITYSDK_OFFSET(0x1667C1E0)
#define XLUA_LUAENV_GC_OFFSET UNITYSDK_OFFSET(0x1667C540)
#define XLUA_LUAENV_NEWTABLE_OFFSET UNITYSDK_OFFSET(0x1667C550)
#define XLUA_LUAENV_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1667C770)
#define XLUA_LUAENV_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1667CA20)
#define XLUA_LUAENV_THROWEXCEPTIONFROMERROR_OFFSET UNITYSDK_OFFSET(0x1667BF60)
#define XLUA_LUAENV_EQUEUEGCACTION_OFFSET UNITYSDK_OFFSET(0x16672690)
#define XLUA_LUAENV_ADDLOADER_OFFSET UNITYSDK_OFFSET(0x1667CC10)
#define XLUA_LUAENV_ADDBUILDIN_OFFSET UNITYSDK_OFFSET(0x1667B710)
#define XLUA_LUAENV_GET_GCSTEPMUL_OFFSET UNITYSDK_OFFSET(0x1667CC90)
#define XLUA_LUAENV_SET_GCSTEPMUL_OFFSET UNITYSDK_OFFSET(0x1667CE10)
#define XLUA_LUAENV_FULLGC_OFFSET UNITYSDK_OFFSET(0x1667C960)
#define XLUA_LUAENV_STOPGC_OFFSET UNITYSDK_OFFSET(0x1667CED0)
#define XLUA_LUAENV_RESTARTGC_OFFSET UNITYSDK_OFFSET(0x1667CF90)
#define XLUA_LUAENV_GCSTEP_OFFSET UNITYSDK_OFFSET(0x1667D050)
#define XLUA_LUAENV_GET_MEMROY_OFFSET UNITYSDK_OFFSET(0x1667D120)
#define XLUA_LUAENV_GET_TRACEBACK_OFFSET UNITYSDK_OFFSET(0x1667D1E0)

namespace XLua {
namespace offsets {
struct LuaEnv_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52334u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_buildin_initer = 0x10u;
    static constexpr ::std::size_t kField_init_xlua = 0x18u;
    static constexpr ::std::size_t kField_object_valid_checker = 0x20u;
    static constexpr ::std::size_t kField_refQueue = 0x28u;
    static constexpr ::std::size_t kField_m_G = 0x30u;
    static constexpr ::std::size_t kField_customLoaders = 0x38u;
    static constexpr ::std::size_t kField_translator = 0x40u;
    static constexpr ::std::size_t kField_rawL = 0x48u;
    static constexpr ::std::size_t kField_errorFuncRef = 0x50u;
    static constexpr ::std::size_t kField_last_check_point = 0x54u;
    static constexpr ::std::size_t kField_disposed = 0x58u;
    static constexpr ::std::size_t kField_max_check_per_tick = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_DtorFunctionMeta = 0x37D80u;
    static constexpr ::std::uint32_t kStatic_initers = 0x37D88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16679310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1667D2C0u;
    static constexpr ::std::uintptr_t kRva_get_L = 0x16672640u;
    static constexpr ::std::uintptr_t kRva_get_Translator = 0x16679300u;
    static constexpr ::std::uintptr_t kRva_StartDebugger = 0x1667B8A0u;
    static constexpr ::std::uintptr_t kRva_OnDisposeDebugger = 0x1667B8B0u;
    static constexpr ::std::uintptr_t kRva_CreateUserDataDtor = 0x1667B7D0u;
    static constexpr ::std::uintptr_t kRva_DtorFunctionMetaFunction = 0x166792C0u;
    static constexpr ::std::uintptr_t kRva_AddIniter = 0x1667B8C0u;
    static constexpr ::std::uintptr_t kRva_get_Global = 0x1667BA20u;
    static constexpr ::std::uintptr_t kRva_LoadString_3 = 0x1667BA30u;
    static constexpr ::std::uintptr_t kRva_DoString = 0x1667BA90u;
    static constexpr ::std::uintptr_t kRva_DoString_2 = 0x1667B650u;
    static constexpr ::std::uintptr_t kRva_AddSearcher = 0x1667B1F0u;
    static constexpr ::std::uintptr_t kRva_Alias = 0x1667C180u;
    static constexpr ::std::uintptr_t kRva_ObjectValidCheck = 0x1667C1A0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1667C1E0u;
    static constexpr ::std::uintptr_t kRva_GC = 0x1667C540u;
    static constexpr ::std::uintptr_t kRva_NewTable = 0x1667C550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1667C770u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1667CA20u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_ThrowExceptionFromError = 0x1667BF60u;
    static constexpr ::std::uintptr_t kRva_equeueGCAction = 0x16672690u;
    static constexpr ::std::uintptr_t kRva_AddLoader = 0x1667CC10u;
    static constexpr ::std::uintptr_t kRva_AddBuildin = 0x1667B710u;
    static constexpr ::std::uintptr_t kRva_get_GcStepmul = 0x1667CC90u;
    static constexpr ::std::uintptr_t kRva_set_GcStepmul = 0x1667CE10u;
    static constexpr ::std::uintptr_t kRva_FullGc = 0x1667C960u;
    static constexpr ::std::uintptr_t kRva_StopGc = 0x1667CED0u;
    static constexpr ::std::uintptr_t kRva_RestartGc = 0x1667CF90u;
    static constexpr ::std::uintptr_t kRva_GcStep = 0x1667D050u;
    static constexpr ::std::uintptr_t kRva_get_Memroy = 0x1667D120u;
    static constexpr ::std::uintptr_t kRva_get_Traceback = 0x1667D1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaEnv_TypeDefinitionIndex = 52334u;
#pragma pack(push, 1)
class LuaEnv : public ::Il2CppObject {
public:
    using DtorFunction = ::XLua::LuaEnv__DtorFunction;
    using GCAction = ::XLua::LuaEnv__GCAction;
    using CustomLoader = ::XLua::LuaEnv__CustomLoader;
    using u_u_O = ::XLua::LuaEnv__u_u_O;
    ::Il2CppDictionary<::System::String*, ::XLua::LuaDLL::lua_CSFunction*>* buildin_initer; // 0x10
    ::System::String* init_xlua; // 0x18
    ::Il2CppObject* object_valid_checker; // 0x20
    ::Il2CppObject* refQueue; // 0x28
    ::XLua::LuaTable* m_G; // 0x30
    ::Il2CppList<::XLua::LuaEnv__CustomLoader*>* customLoaders; // 0x38
    ::XLua::ObjectTranslator* translator; // 0x40
    ::System::IntPtr rawL; // 0x48
    ::System::Int32 errorFuncRef; // 0x50
    ::System::Int32 last_check_point; // 0x54
    ::System::Boolean disposed; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Int32 max_check_per_tick; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::XLua::LuaEnv__DtorFunction** StaticGet_DtorFunctionMeta() noexcept {
        return reinterpret_cast<::XLua::LuaEnv__DtorFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv_TypeDefinitionIndex, 0x37D80u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_initers() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv_TypeDefinitionIndex, 0x37D88u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16679310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1667D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_L = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_L { static constexpr ::std::uintptr_t rva = 0x16672640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_L"; using Fn = Fn_get_L; };
    ::System::IntPtr get_L(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_GET_L_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_GET_L_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Translator = ::XLua::ObjectTranslator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Translator { static constexpr ::std::uintptr_t rva = 0x16679300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Translator"; using Fn = Fn_get_Translator; };
    ::XLua::ObjectTranslator* get_Translator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_GET_TRANSLATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectTranslator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_GET_TRANSLATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartDebugger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartDebugger { static constexpr ::std::uintptr_t rva = 0x1667B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDebugger"; using Fn = Fn_StartDebugger; };
    ::System::Void StartDebugger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_STARTDEBUGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_STARTDEBUGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisposeDebugger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisposeDebugger { static constexpr ::std::uintptr_t rva = 0x1667B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisposeDebugger"; using Fn = Fn_OnDisposeDebugger; };
    ::System::Void OnDisposeDebugger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_ONDISPOSEDEBUGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_ONDISPOSEDEBUGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateUserDataDtor = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateUserDataDtor { static constexpr ::std::uintptr_t rva = 0x1667B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUserDataDtor"; using Fn = Fn_CreateUserDataDtor; };
    static ::System::Void CreateUserDataDtor(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_CREATEUSERDATADTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_CREATEUSERDATADTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DtorFunctionMetaFunction = ::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_DtorFunctionMetaFunction { static constexpr ::std::uintptr_t rva = 0x166792C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DtorFunctionMetaFunction"; using Fn = Fn_DtorFunctionMetaFunction; };
    static ::System::Void DtorFunctionMetaFunction(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_DTORFUNCTIONMETAFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_DTORFUNCTIONMETAFUNCTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddIniter = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddIniter { static constexpr ::std::uintptr_t rva = 0x1667B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIniter"; using Fn = Fn_AddIniter; };
    static ::System::Void AddIniter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_ADDINITER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_ADDINITER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Global = ::XLua::LuaTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Global { static constexpr ::std::uintptr_t rva = 0x1667BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Global"; using Fn = Fn_get_Global; };
    ::XLua::LuaTable* get_Global(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_GET_GLOBAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_GET_GLOBAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadString_3 = ::XLua::LuaFunction* (*)(void*, ::System::String*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_LoadString_3 { static constexpr ::std::uintptr_t rva = 0x1667BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadString"; using Fn = Fn_LoadString_3; };
    ::XLua::LuaFunction* LoadString_3(::System::String* a1, ::System::String* a2, ::XLua::LuaTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_LOADSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaFunction* (*)(void*, ::System::String*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_LOADSTRING_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoString = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_DoString { static constexpr ::std::uintptr_t rva = 0x1667BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoString"; using Fn = Fn_DoString; };
    ::Il2CppArray<::Il2CppObject*>* DoString(::Il2CppArray<::System::Byte>* a1, ::System::String* a2, ::XLua::LuaTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_DOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_DOSTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DoString_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::String*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_DoString_2 { static constexpr ::std::uintptr_t rva = 0x1667B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoString"; using Fn = Fn_DoString_2; };
    ::Il2CppArray<::Il2CppObject*>* DoString_2(::System::String* a1, ::System::String* a2, ::XLua::LuaTable* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_DOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::String*, ::System::String*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_DOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddSearcher = ::System::Void (*)(void*, ::XLua::LuaDLL::lua_CSFunction*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddSearcher { static constexpr ::std::uintptr_t rva = 0x1667B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSearcher"; using Fn = Fn_AddSearcher; };
    ::System::Void AddSearcher(::XLua::LuaDLL::lua_CSFunction* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_ADDSEARCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaDLL::lua_CSFunction*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_ADDSEARCHER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Alias = ::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_Alias { static constexpr ::std::uintptr_t rva = 0x1667C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alias"; using Fn = Fn_Alias; };
    ::System::Void Alias(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_ALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_ALIAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ObjectValidCheck = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ObjectValidCheck { static constexpr ::std::uintptr_t rva = 0x1667C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ObjectValidCheck"; using Fn = Fn_ObjectValidCheck; };
    static ::System::Boolean ObjectValidCheck(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_OBJECTVALIDCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_OBJECTVALIDCHECK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1667C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GC { static constexpr ::std::uintptr_t rva = 0x1667C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GC"; using Fn = Fn_GC; };
    ::System::Void GC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_GC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_GC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NewTable = ::XLua::LuaTable* (*)(void*, const ::MethodInfo*);
    struct Hook_NewTable { static constexpr ::std::uintptr_t rva = 0x1667C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewTable"; using Fn = Fn_NewTable; };
    ::XLua::LuaTable* NewTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_NEWTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_NEWTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1667C770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1667CA20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ThrowExceptionFromError = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ThrowExceptionFromError { static constexpr ::std::uintptr_t rva = 0x1667BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowExceptionFromError"; using Fn = Fn_ThrowExceptionFromError; };
    ::System::Void ThrowExceptionFromError(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_THROWEXCEPTIONFROMERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_THROWEXCEPTIONFROMERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_equeueGCAction = ::System::Void (*)(void*, ::XLua::LuaEnv__GCAction, const ::MethodInfo*);
    struct Hook_equeueGCAction { static constexpr ::std::uintptr_t rva = 0x16672690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "equeueGCAction"; using Fn = Fn_equeueGCAction; };
    ::System::Void equeueGCAction(::XLua::LuaEnv__GCAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_EQUEUEGCACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaEnv__GCAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_EQUEUEGCACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLoader = ::System::Void (*)(void*, ::XLua::LuaEnv__CustomLoader*, const ::MethodInfo*);
    struct Hook_AddLoader { static constexpr ::std::uintptr_t rva = 0x1667CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLoader"; using Fn = Fn_AddLoader; };
    ::System::Void AddLoader(::XLua::LuaEnv__CustomLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_ADDLOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaEnv__CustomLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_ADDLOADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBuildin = ::System::Void (*)(void*, ::System::String*, ::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*);
    struct Hook_AddBuildin { static constexpr ::std::uintptr_t rva = 0x1667B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBuildin"; using Fn = Fn_AddBuildin; };
    ::System::Void AddBuildin(::System::String* a1, ::XLua::LuaDLL::lua_CSFunction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_ADDBUILDIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_ADDBUILDIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GcStepmul = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GcStepmul { static constexpr ::std::uintptr_t rva = 0x1667CC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GcStepmul"; using Fn = Fn_get_GcStepmul; };
    ::System::Int32 get_GcStepmul(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_GET_GCSTEPMUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_GET_GCSTEPMUL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GcStepmul = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_GcStepmul { static constexpr ::std::uintptr_t rva = 0x1667CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GcStepmul"; using Fn = Fn_set_GcStepmul; };
    ::System::Void set_GcStepmul(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_SET_GCSTEPMUL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_SET_GCSTEPMUL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FullGc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FullGc { static constexpr ::std::uintptr_t rva = 0x1667C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullGc"; using Fn = Fn_FullGc; };
    ::System::Void FullGc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_FULLGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_FULLGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopGc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopGc { static constexpr ::std::uintptr_t rva = 0x1667CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopGc"; using Fn = Fn_StopGc; };
    ::System::Void StopGc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_STOPGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_STOPGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RestartGc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartGc { static constexpr ::std::uintptr_t rva = 0x1667CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartGc"; using Fn = Fn_RestartGc; };
    ::System::Void RestartGc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_RESTARTGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_RESTARTGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GcStep = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GcStep { static constexpr ::std::uintptr_t rva = 0x1667D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GcStep"; using Fn = Fn_GcStep; };
    ::System::Boolean GcStep(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_GCSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_GCSTEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Memroy = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Memroy { static constexpr ::std::uintptr_t rva = 0x1667D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Memroy"; using Fn = Fn_get_Memroy; };
    ::System::Int32 get_Memroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_GET_MEMROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_GET_MEMROY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Traceback = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traceback { static constexpr ::std::uintptr_t rva = 0x1667D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traceback"; using Fn = Fn_get_Traceback; };
    ::System::String* get_Traceback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAENV_GET_TRACEBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAENV_GET_TRACEBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaEnv) == 0x60, "LuaEnv size mismatch");
static_assert(offsetof(LuaEnv, buildin_initer) == 0x10, "LuaEnv.buildin_initer offset mismatch");
static_assert(offsetof(LuaEnv, init_xlua) == 0x18, "LuaEnv.init_xlua offset mismatch");
static_assert(offsetof(LuaEnv, object_valid_checker) == 0x20, "LuaEnv.object_valid_checker offset mismatch");
static_assert(offsetof(LuaEnv, refQueue) == 0x28, "LuaEnv.refQueue offset mismatch");
static_assert(offsetof(LuaEnv, m_G) == 0x30, "LuaEnv.m_G offset mismatch");
static_assert(offsetof(LuaEnv, customLoaders) == 0x38, "LuaEnv.customLoaders offset mismatch");
static_assert(offsetof(LuaEnv, translator) == 0x40, "LuaEnv.translator offset mismatch");
static_assert(offsetof(LuaEnv, rawL) == 0x48, "LuaEnv.rawL offset mismatch");
static_assert(offsetof(LuaEnv, errorFuncRef) == 0x50, "LuaEnv.errorFuncRef offset mismatch");
static_assert(offsetof(LuaEnv, last_check_point) == 0x54, "LuaEnv.last_check_point offset mismatch");
static_assert(offsetof(LuaEnv, disposed) == 0x58, "LuaEnv.disposed offset mismatch");
static_assert(offsetof(LuaEnv, max_check_per_tick) == 0x5C, "LuaEnv.max_check_per_tick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
