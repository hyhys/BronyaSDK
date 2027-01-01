#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTCASTERS_CTOR_OFFSET UNITYSDK_OFFSET(0x16684D60)
#define XLUA_OBJECTCASTERS_CHARCASTER_OFFSET UNITYSDK_OFFSET(0x16685E40)
#define XLUA_OBJECTCASTERS_SBYTECASTER_OFFSET UNITYSDK_OFFSET(0x16685EE0)
#define XLUA_OBJECTCASTERS_BYTECASTER_OFFSET UNITYSDK_OFFSET(0x16685F80)
#define XLUA_OBJECTCASTERS_SHORTCASTER_OFFSET UNITYSDK_OFFSET(0x16686020)
#define XLUA_OBJECTCASTERS_USHORTCASTER_OFFSET UNITYSDK_OFFSET(0x166860C0)
#define XLUA_OBJECTCASTERS_INTCASTER_OFFSET UNITYSDK_OFFSET(0x16686160)
#define XLUA_OBJECTCASTERS_UINTCASTER_OFFSET UNITYSDK_OFFSET(0x16686200)
#define XLUA_OBJECTCASTERS_LONGCASTER_OFFSET UNITYSDK_OFFSET(0x166862A0)
#define XLUA_OBJECTCASTERS_ULONGCASTER_OFFSET UNITYSDK_OFFSET(0x16686340)
#define XLUA_OBJECTCASTERS_GETDOUBLE_OFFSET UNITYSDK_OFFSET(0x166863E0)
#define XLUA_OBJECTCASTERS_FLOATCASTER_OFFSET UNITYSDK_OFFSET(0x16686480)
#define XLUA_OBJECTCASTERS_DECIMALCASTER_OFFSET UNITYSDK_OFFSET(0x16686520)
#define XLUA_OBJECTCASTERS_GETBOOLEAN_OFFSET UNITYSDK_OFFSET(0x16686570)
#define XLUA_OBJECTCASTERS_GETSTRING_OFFSET UNITYSDK_OFFSET(0x16686610)
#define XLUA_OBJECTCASTERS_GETBYTES_OFFSET UNITYSDK_OFFSET(0x16686620)
#define XLUA_OBJECTCASTERS_GETINTPTR_OFFSET UNITYSDK_OFFSET(0x16686780)
#define XLUA_OBJECTCASTERS_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x16686820)
#define XLUA_OBJECTCASTERS_GETLUATABLE_OFFSET UNITYSDK_OFFSET(0x16686FF0)
#define XLUA_OBJECTCASTERS_GETLUAFUNCTION_OFFSET UNITYSDK_OFFSET(0x16687320)
#define XLUA_OBJECTCASTERS_GETTEXTID_OFFSET UNITYSDK_OFFSET(0x16687650)
#define XLUA_OBJECTCASTERS_ADDCASTER_OFFSET UNITYSDK_OFFSET(0x166877B0)
#define XLUA_OBJECTCASTERS_GENCASTER_OFFSET UNITYSDK_OFFSET(0x16687820)
#define XLUA_OBJECTCASTERS_GENNULLABLECASTER_OFFSET UNITYSDK_OFFSET(0x16688220)
#define XLUA_OBJECTCASTERS_GETCASTER_OFFSET UNITYSDK_OFFSET(0x16687FA0)

namespace XLua {
namespace offsets {
struct ObjectCasters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52366u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_translator = 0x10u;
    static constexpr ::std::size_t kField_castersMap = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16684D60u;
    static constexpr ::std::uintptr_t kRva_charCaster = 0x16685E40u;
    static constexpr ::std::uintptr_t kRva_sbyteCaster = 0x16685EE0u;
    static constexpr ::std::uintptr_t kRva_byteCaster = 0x16685F80u;
    static constexpr ::std::uintptr_t kRva_shortCaster = 0x16686020u;
    static constexpr ::std::uintptr_t kRva_ushortCaster = 0x166860C0u;
    static constexpr ::std::uintptr_t kRva_intCaster = 0x16686160u;
    static constexpr ::std::uintptr_t kRva_uintCaster = 0x16686200u;
    static constexpr ::std::uintptr_t kRva_longCaster = 0x166862A0u;
    static constexpr ::std::uintptr_t kRva_ulongCaster = 0x16686340u;
    static constexpr ::std::uintptr_t kRva_getDouble = 0x166863E0u;
    static constexpr ::std::uintptr_t kRva_floatCaster = 0x16686480u;
    static constexpr ::std::uintptr_t kRva_decimalCaster = 0x16686520u;
    static constexpr ::std::uintptr_t kRva_getBoolean = 0x16686570u;
    static constexpr ::std::uintptr_t kRva_getString = 0x16686610u;
    static constexpr ::std::uintptr_t kRva_getBytes = 0x16686620u;
    static constexpr ::std::uintptr_t kRva_getIntptr = 0x16686780u;
    static constexpr ::std::uintptr_t kRva_getObject = 0x16686820u;
    static constexpr ::std::uintptr_t kRva_getLuaTable = 0x16686FF0u;
    static constexpr ::std::uintptr_t kRva_getLuaFunction = 0x16687320u;
    static constexpr ::std::uintptr_t kRva_getTextID = 0x16687650u;
    static constexpr ::std::uintptr_t kRva_AddCaster = 0x166877B0u;
    static constexpr ::std::uintptr_t kRva_genCaster = 0x16687820u;
    static constexpr ::std::uintptr_t kRva_genNullableCaster = 0x16688220u;
    static constexpr ::std::uintptr_t kRva_GetCaster = 0x16687FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCasters_TypeDefinitionIndex = 52366u;
#pragma pack(push, 1)
class ObjectCasters : public ::Il2CppObject {
public:
    using u_u_O = ::XLua::ObjectCasters__u_u_O;
    using u_u_c_u_DisplayClass24_0 = ::XLua::ObjectCasters__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass24_1 = ::XLua::ObjectCasters__u_u_c_u_DisplayClass24_1;
    using u_u_c_u_DisplayClass24_2 = ::XLua::ObjectCasters__u_u_c_u_DisplayClass24_2;
    using u_u_c_u_DisplayClass25_0 = ::XLua::ObjectCasters__u_u_c_u_DisplayClass25_0;
    ::XLua::ObjectTranslator* translator; // 0x10
    ::Il2CppDictionary<::System::Type*, ::XLua::ObjectCast*>* castersMap; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16684D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::ObjectTranslator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_charCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_charCaster { static constexpr ::std::uintptr_t rva = 0x16685E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "charCaster"; using Fn = Fn_charCaster; };
    static ::Il2CppObject* charCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_CHARCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_CHARCASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_sbyteCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_sbyteCaster { static constexpr ::std::uintptr_t rva = 0x16685EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "sbyteCaster"; using Fn = Fn_sbyteCaster; };
    static ::Il2CppObject* sbyteCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_SBYTECASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_SBYTECASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_byteCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_byteCaster { static constexpr ::std::uintptr_t rva = 0x16685F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "byteCaster"; using Fn = Fn_byteCaster; };
    static ::Il2CppObject* byteCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_BYTECASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_BYTECASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_shortCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_shortCaster { static constexpr ::std::uintptr_t rva = 0x16686020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "shortCaster"; using Fn = Fn_shortCaster; };
    static ::Il2CppObject* shortCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_SHORTCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_SHORTCASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ushortCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ushortCaster { static constexpr ::std::uintptr_t rva = 0x166860C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ushortCaster"; using Fn = Fn_ushortCaster; };
    static ::Il2CppObject* ushortCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_USHORTCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_USHORTCASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_intCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_intCaster { static constexpr ::std::uintptr_t rva = 0x16686160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "intCaster"; using Fn = Fn_intCaster; };
    static ::Il2CppObject* intCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_INTCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_INTCASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_uintCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_uintCaster { static constexpr ::std::uintptr_t rva = 0x16686200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "uintCaster"; using Fn = Fn_uintCaster; };
    static ::Il2CppObject* uintCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_UINTCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_UINTCASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_longCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_longCaster { static constexpr ::std::uintptr_t rva = 0x166862A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "longCaster"; using Fn = Fn_longCaster; };
    static ::Il2CppObject* longCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_LONGCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_LONGCASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ulongCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ulongCaster { static constexpr ::std::uintptr_t rva = 0x16686340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ulongCaster"; using Fn = Fn_ulongCaster; };
    static ::Il2CppObject* ulongCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_ULONGCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_ULONGCASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_getDouble = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getDouble { static constexpr ::std::uintptr_t rva = 0x166863E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getDouble"; using Fn = Fn_getDouble; };
    static ::Il2CppObject* getDouble(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETDOUBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETDOUBLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_floatCaster = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_floatCaster { static constexpr ::std::uintptr_t rva = 0x16686480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "floatCaster"; using Fn = Fn_floatCaster; };
    static ::Il2CppObject* floatCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_FLOATCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_FLOATCASTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_decimalCaster = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_decimalCaster { static constexpr ::std::uintptr_t rva = 0x16686520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "decimalCaster"; using Fn = Fn_decimalCaster; };
    ::Il2CppObject* decimalCaster(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_DECIMALCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_DECIMALCASTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getBoolean = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getBoolean { static constexpr ::std::uintptr_t rva = 0x16686570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getBoolean"; using Fn = Fn_getBoolean; };
    static ::Il2CppObject* getBoolean(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETBOOLEAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETBOOLEAN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_getString = ::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getString { static constexpr ::std::uintptr_t rva = 0x16686610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getString"; using Fn = Fn_getString; };
    static ::Il2CppObject* getString(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_getBytes = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getBytes { static constexpr ::std::uintptr_t rva = 0x16686620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getBytes"; using Fn = Fn_getBytes; };
    ::Il2CppObject* getBytes(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETBYTES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getIntptr = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getIntptr { static constexpr ::std::uintptr_t rva = 0x16686780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getIntptr"; using Fn = Fn_getIntptr; };
    ::Il2CppObject* getIntptr(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETINTPTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETINTPTR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getObject = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getObject { static constexpr ::std::uintptr_t rva = 0x16686820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getObject"; using Fn = Fn_getObject; };
    ::Il2CppObject* getObject(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getLuaTable = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getLuaTable { static constexpr ::std::uintptr_t rva = 0x16686FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getLuaTable"; using Fn = Fn_getLuaTable; };
    ::Il2CppObject* getLuaTable(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETLUATABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETLUATABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getLuaFunction = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getLuaFunction { static constexpr ::std::uintptr_t rva = 0x16687320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getLuaFunction"; using Fn = Fn_getLuaFunction; };
    ::Il2CppObject* getLuaFunction(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETLUAFUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETLUAFUNCTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_getTextID = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_getTextID { static constexpr ::std::uintptr_t rva = 0x16687650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getTextID"; using Fn = Fn_getTextID; };
    ::Il2CppObject* getTextID(::System::IntPtr a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETTEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETTEXTID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddCaster = ::System::Void (*)(void*, ::System::Type*, ::XLua::ObjectCast*, const ::MethodInfo*);
    struct Hook_AddCaster { static constexpr ::std::uintptr_t rva = 0x166877B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCaster"; using Fn = Fn_AddCaster; };
    ::System::Void AddCaster(::System::Type* a1, ::XLua::ObjectCast* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_ADDCASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::XLua::ObjectCast*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_ADDCASTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_genCaster = ::XLua::ObjectCast* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_genCaster { static constexpr ::std::uintptr_t rva = 0x16687820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genCaster"; using Fn = Fn_genCaster; };
    ::XLua::ObjectCast* genCaster(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GENCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectCast* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GENCASTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_genNullableCaster = ::XLua::ObjectCast* (*)(void*, ::XLua::ObjectCast*, const ::MethodInfo*);
    struct Hook_genNullableCaster { static constexpr ::std::uintptr_t rva = 0x16688220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genNullableCaster"; using Fn = Fn_genNullableCaster; };
    ::XLua::ObjectCast* genNullableCaster(::XLua::ObjectCast* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GENNULLABLECASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectCast* (*)(void*, ::XLua::ObjectCast*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GENNULLABLECASTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCaster = ::XLua::ObjectCast* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetCaster { static constexpr ::std::uintptr_t rva = 0x16687FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaster"; using Fn = Fn_GetCaster; };
    ::XLua::ObjectCast* GetCaster(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTCASTERS_GETCASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::ObjectCast* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTCASTERS_GETCASTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCasters) == 0x20, "ObjectCasters size mismatch");
static_assert(offsetof(ObjectCasters, translator) == 0x10, "ObjectCasters.translator offset mismatch");
static_assert(offsetof(ObjectCasters, castersMap) == 0x18, "ObjectCasters.castersMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
