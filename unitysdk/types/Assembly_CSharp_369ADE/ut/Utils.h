#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_UTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x16D09760)
#define XLUA_UTILS_LOADFIELD_OFFSET UNITYSDK_OFFSET(0x16CF7720)
#define XLUA_UTILS_GETMAINSTATE_OFFSET UNITYSDK_OFFSET(0x16CF78A0)
#define XLUA_UTILS_GETALLTYPES_OFFSET UNITYSDK_OFFSET(0x16CF7AC0)
#define XLUA_UTILS_GENFIELDGETTER_OFFSET UNITYSDK_OFFSET(0x16CF7E20)
#define XLUA_UTILS_GENFIELDSETTER_OFFSET UNITYSDK_OFFSET(0x16CF7F20)
#define XLUA_UTILS_GENITEMGETTER_OFFSET UNITYSDK_OFFSET(0x16CF8020)
#define XLUA_UTILS_GENITEMSETTER_OFFSET UNITYSDK_OFFSET(0x16CF83D0)
#define XLUA_UTILS_GENENUMCASTFROM_OFFSET UNITYSDK_OFFSET(0x16CF8780)
#define XLUA_UTILS_GETEXTENSIONMETHODSOF_OFFSET UNITYSDK_OFFSET(0x16CF8800)
#define XLUA_UTILS_HASINTEGERUSERDATAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x16CFA360)
#define XLUA_UTILS_GETINTEGERUSERDATAPROPERTY_OFFSET UNITYSDK_OFFSET(0x16CFA4D0)
#define XLUA_UTILS_MAKEREFLECTIONWRAP_OFFSET UNITYSDK_OFFSET(0x16CFA560)
#define XLUA_UTILS_LOADUPVALUE_OFFSET UNITYSDK_OFFSET(0x16CFDDA0)
#define XLUA_UTILS_REGISTERENUMTYPE_OFFSET UNITYSDK_OFFSET(0x16CFE270)
#define XLUA_UTILS_MAKEPRIVATEACCESSIBLE_OFFSET UNITYSDK_OFFSET(0x16CFE700)
#define XLUA_UTILS_LAZYREFLECTIONCALL_OFFSET UNITYSDK_OFFSET(0x16CF5D70)
#define XLUA_UTILS_REFLECTIONWRAP_OFFSET UNITYSDK_OFFSET(0x16CFF7E0)
#define XLUA_UTILS_BEGINOBJECTREGISTER_OFFSET UNITYSDK_OFFSET(0x16D02EA0)
#define XLUA_UTILS_BEGINOBJECTREGISTER_OFFSET_2 UNITYSDK_OFFSET(0x16D03B00)
#define XLUA_UTILS_ABS_IDX_OFFSET UNITYSDK_OFFSET(0x16D04680)
#define XLUA_UTILS_ENDOBJECTREGISTER_OFFSET UNITYSDK_OFFSET(0x16D04690)
#define XLUA_UTILS_REGISTERFUNC_OFFSET UNITYSDK_OFFSET(0x16D055E0)
#define XLUA_UTILS_REGISTERREFLECTIONFUNC_OFFSET UNITYSDK_OFFSET(0x16D05790)
#define XLUA_UTILS_M_REFLECTION_FUNC_OFFSET UNITYSDK_OFFSET(0x16D05B00)
#define XLUA_UTILS_REGISTERLAZYFUNC_OFFSET UNITYSDK_OFFSET(0x16D05E50)
#define XLUA_UTILS_REGISTEROBJECT_OFFSET UNITYSDK_OFFSET(0x16CFE5A0)
#define XLUA_UTILS_BEGINCLASSREGISTER_OFFSET UNITYSDK_OFFSET(0x16D06180)
#define XLUA_UTILS_ENDCLASSREGISTER_OFFSET UNITYSDK_OFFSET(0x16D06830)
#define XLUA_UTILS_GETPATHOFTYPE_OFFSET UNITYSDK_OFFSET(0x16D072C0)
#define XLUA_UTILS_LOADCSTABLE_OFFSET UNITYSDK_OFFSET(0x16CFF3C0)
#define XLUA_UTILS_SETCSTABLE_OFFSET UNITYSDK_OFFSET(0x16D02480)
#define XLUA_UTILS_ISPARAMSMATCH_OFFSET UNITYSDK_OFFSET(0x16D07810)
#define XLUA_UTILS_ISSUPPORTEDMETHOD_OFFSET UNITYSDK_OFFSET(0x16D07DB0)
#define XLUA_UTILS_MAKEGENERICMETHODWITHCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x16D08280)
#define XLUA_UTILS_GETEXTENDEDTYPE_OFFSET UNITYSDK_OFFSET(0x16D08560)
#define XLUA_UTILS_ISSTATICPINVOKECSFUNCTION_OFFSET UNITYSDK_OFFSET(0x16D08850)
#define XLUA_UTILS_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x16D08A20)
#define XLUA_UTILS_ISINBLACKLIST_OFFSET UNITYSDK_OFFSET(0x16D08DC0)

namespace XLua {
namespace offsets {
struct Utils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52395u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_funcs = 0x68A80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16D09760u;
    static constexpr ::std::uintptr_t kRva_LoadField = 0x16CF7720u;
    static constexpr ::std::uintptr_t kRva_GetMainState = 0x16CF78A0u;
    static constexpr ::std::uintptr_t kRva_GetAllTypes = 0x16CF7AC0u;
    static constexpr ::std::uintptr_t kRva_genFieldGetter = 0x16CF7E20u;
    static constexpr ::std::uintptr_t kRva_genFieldSetter = 0x16CF7F20u;
    static constexpr ::std::uintptr_t kRva_genItemGetter = 0x16CF8020u;
    static constexpr ::std::uintptr_t kRva_genItemSetter = 0x16CF83D0u;
    static constexpr ::std::uintptr_t kRva_genEnumCastFrom = 0x16CF8780u;
    static constexpr ::std::uintptr_t kRva_GetExtensionMethodsOf = 0x16CF8800u;
    static constexpr ::std::uintptr_t kRva_HasIntegerUserDataAttribute = 0x16CFA360u;
    static constexpr ::std::uintptr_t kRva_GetIntegerUserDataProperty = 0x16CFA4D0u;
    static constexpr ::std::uintptr_t kRva_makeReflectionWrap = 0x16CFA560u;
    static constexpr ::std::uintptr_t kRva_loadUpvalue = 0x16CFDDA0u;
    static constexpr ::std::uintptr_t kRva_RegisterEnumType = 0x16CFE270u;
    static constexpr ::std::uintptr_t kRva_MakePrivateAccessible = 0x16CFE700u;
    static constexpr ::std::uintptr_t kRva_LazyReflectionCall = 0x16CF5D70u;
    static constexpr ::std::uintptr_t kRva_ReflectionWrap = 0x16CFF7E0u;
    static constexpr ::std::uintptr_t kRva_BeginObjectRegister = 0x16D02EA0u;
    static constexpr ::std::uintptr_t kRva_BeginObjectRegister_2 = 0x16D03B00u;
    static constexpr ::std::uintptr_t kRva_abs_idx = 0x16D04680u;
    static constexpr ::std::uintptr_t kRva_EndObjectRegister = 0x16D04690u;
    static constexpr ::std::uintptr_t kRva_RegisterFunc = 0x16D055E0u;
    static constexpr ::std::uintptr_t kRva_RegisterReflectionFunc = 0x16D05790u;
    static constexpr ::std::uintptr_t kRva__m_reflection_func = 0x16D05B00u;
    static constexpr ::std::uintptr_t kRva_RegisterLazyFunc = 0x16D05E50u;
    static constexpr ::std::uintptr_t kRva_RegisterObject = 0x16CFE5A0u;
    static constexpr ::std::uintptr_t kRva_BeginClassRegister = 0x16D06180u;
    static constexpr ::std::uintptr_t kRva_EndClassRegister = 0x16D06830u;
    static constexpr ::std::uintptr_t kRva_getPathOfType = 0x16D072C0u;
    static constexpr ::std::uintptr_t kRva_LoadCSTable = 0x16CFF3C0u;
    static constexpr ::std::uintptr_t kRva_SetCSTable = 0x16D02480u;
    static constexpr ::std::uintptr_t kRva_IsParamsMatch = 0x16D07810u;
    static constexpr ::std::uintptr_t kRva_IsSupportedMethod = 0x16D07DB0u;
    static constexpr ::std::uintptr_t kRva_MakeGenericMethodWithConstraints = 0x16D08280u;
    static constexpr ::std::uintptr_t kRva_getExtendedType = 0x16D08560u;
    static constexpr ::std::uintptr_t kRva_IsStaticPInvokeCSFunction = 0x16D08850u;
    static constexpr ::std::uintptr_t kRva_IsPublic = 0x16D08A20u;
    static constexpr ::std::uintptr_t kRva_IsInBlackList = 0x16D08DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utils_TypeDefinitionIndex = 52395u;
#pragma pack(push, 1)
class Utils : public ::Il2CppObject {
public:
    using MethodKey = ::XLua::Utils__MethodKey;
    using u_u_c = ::XLua::Utils__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::XLua::Utils__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass12_0 = ::XLua::Utils__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass16_0 = ::XLua::Utils__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::XLua::Utils__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass28_0 = ::XLua::Utils__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass2_0 = ::XLua::Utils__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::XLua::Utils__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::XLua::Utils__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::XLua::Utils__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::XLua::Utils__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::XLua::Utils__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::XLua::LuaDLL::lua_CSFunction*>** StaticGet_funcs() noexcept {
        return reinterpret_cast<::Il2CppList<::XLua::LuaDLL::lua_CSFunction*>**>(::Il2CppClass::GetStaticFieldFromIndex(Utils_TypeDefinitionIndex, 0x68A80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16D09760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadField = ::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadField { static constexpr ::std::uintptr_t rva = 0x16CF7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadField"; using Fn = Fn_LoadField; };
    static ::System::Boolean LoadField(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_LOADFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_LOADFIELD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMainState = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetMainState { static constexpr ::std::uintptr_t rva = 0x16CF78A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainState"; using Fn = Fn_GetMainState; };
    static ::System::IntPtr GetMainState(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GETMAINSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GETMAINSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllTypes = ::Il2CppList<::System::Type*>* (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAllTypes { static constexpr ::std::uintptr_t rva = 0x16CF7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTypes"; using Fn = Fn_GetAllTypes; };
    static ::Il2CppList<::System::Type*>* GetAllTypes(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GETALLTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Type*>* (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GETALLTYPES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_genFieldGetter = ::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_genFieldGetter { static constexpr ::std::uintptr_t rva = 0x16CF7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genFieldGetter"; using Fn = Fn_genFieldGetter; };
    static ::XLua::LuaDLL::lua_CSFunction* genFieldGetter(::System::Type* a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GENFIELDGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GENFIELDGETTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_genFieldSetter = ::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_genFieldSetter { static constexpr ::std::uintptr_t rva = 0x16CF7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genFieldSetter"; using Fn = Fn_genFieldSetter; };
    static ::XLua::LuaDLL::lua_CSFunction* genFieldSetter(::System::Type* a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GENFIELDSETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GENFIELDSETTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_genItemGetter = ::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, const ::MethodInfo*);
    struct Hook_genItemGetter { static constexpr ::std::uintptr_t rva = 0x16CF8020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genItemGetter"; using Fn = Fn_genItemGetter; };
    static ::XLua::LuaDLL::lua_CSFunction* genItemGetter(::System::Type* a1, ::Il2CppArray<::System::Reflection::PropertyInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GENITEMGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GENITEMGETTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_genItemSetter = ::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, const ::MethodInfo*);
    struct Hook_genItemSetter { static constexpr ::std::uintptr_t rva = 0x16CF83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genItemSetter"; using Fn = Fn_genItemSetter; };
    static ::XLua::LuaDLL::lua_CSFunction* genItemSetter(::System::Type* a1, ::Il2CppArray<::System::Reflection::PropertyInfo*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GENITEMSETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, ::Il2CppArray<::System::Reflection::PropertyInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GENITEMSETTER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_genEnumCastFrom = ::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_genEnumCastFrom { static constexpr ::std::uintptr_t rva = 0x16CF8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "genEnumCastFrom"; using Fn = Fn_genEnumCastFrom; };
    static ::XLua::LuaDLL::lua_CSFunction* genEnumCastFrom(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GENENUMCASTFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GENENUMCASTFROM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetExtensionMethodsOf = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetExtensionMethodsOf { static constexpr ::std::uintptr_t rva = 0x16CF8800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtensionMethodsOf"; using Fn = Fn_GetExtensionMethodsOf; };
    static ::Il2CppObject* GetExtensionMethodsOf(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GETEXTENSIONMETHODSOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GETEXTENSIONMETHODSOF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasIntegerUserDataAttribute = ::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_HasIntegerUserDataAttribute { static constexpr ::std::uintptr_t rva = 0x16CFA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasIntegerUserDataAttribute"; using Fn = Fn_HasIntegerUserDataAttribute; };
    static ::System::Boolean HasIntegerUserDataAttribute(::System::Reflection::PropertyInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_HASINTEGERUSERDATAATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_HASINTEGERUSERDATAATTRIBUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIntegerUserDataProperty = ::System::Reflection::PropertyInfo* (*)(::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_GetIntegerUserDataProperty { static constexpr ::std::uintptr_t rva = 0x16CFA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntegerUserDataProperty"; using Fn = Fn_GetIntegerUserDataProperty; };
    static ::System::Reflection::PropertyInfo* GetIntegerUserDataProperty(::Il2CppArray<::System::Reflection::PropertyInfo*>* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GETINTEGERUSERDATAPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(::Il2CppArray<::System::Reflection::PropertyInfo*>*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GETINTEGERUSERDATAPROPERTY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_makeReflectionWrap = ::System::Void (*)(::System::IntPtr, ::System::Type*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::XLua::LuaDLL::lua_CSFunction**, ::XLua::LuaDLL::lua_CSFunction**, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_makeReflectionWrap { static constexpr ::std::uintptr_t rva = 0x16CFA560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "makeReflectionWrap"; using Fn = Fn_makeReflectionWrap; };
    static ::System::Void makeReflectionWrap(::System::IntPtr a1, ::System::Type* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, ::XLua::LuaDLL::lua_CSFunction** a10, ::XLua::LuaDLL::lua_CSFunction** a11, ::System::Reflection::BindingFlags a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_MAKEREFLECTIONWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Type*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::XLua::LuaDLL::lua_CSFunction**, ::XLua::LuaDLL::lua_CSFunction**, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_MAKEREFLECTIONWRAP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_loadUpvalue = ::System::Void (*)(::System::IntPtr, ::System::Type*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_loadUpvalue { static constexpr ::std::uintptr_t rva = 0x16CFDDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "loadUpvalue"; using Fn = Fn_loadUpvalue; };
    static ::System::Void loadUpvalue(::System::IntPtr a1, ::System::Type* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_LOADUPVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Type*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_LOADUPVALUE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterEnumType = ::System::Void (*)(::System::IntPtr, ::System::Type*, const ::MethodInfo*);
    struct Hook_RegisterEnumType { static constexpr ::std::uintptr_t rva = 0x16CFE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEnumType"; using Fn = Fn_RegisterEnumType; };
    static ::System::Void RegisterEnumType(::System::IntPtr a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_REGISTERENUMTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_REGISTERENUMTYPE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MakePrivateAccessible = ::System::Void (*)(::System::IntPtr, ::System::Type*, const ::MethodInfo*);
    struct Hook_MakePrivateAccessible { static constexpr ::std::uintptr_t rva = 0x16CFE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakePrivateAccessible"; using Fn = Fn_MakePrivateAccessible; };
    static ::System::Void MakePrivateAccessible(::System::IntPtr a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_MAKEPRIVATEACCESSIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_MAKEPRIVATEACCESSIBLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LazyReflectionCall = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_LazyReflectionCall { static constexpr ::std::uintptr_t rva = 0x16CF5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LazyReflectionCall"; using Fn = Fn_LazyReflectionCall; };
    static ::System::Int32 LazyReflectionCall(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_LAZYREFLECTIONCALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_LAZYREFLECTIONCALL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReflectionWrap = ::System::Void (*)(::System::IntPtr, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReflectionWrap { static constexpr ::std::uintptr_t rva = 0x16CFF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReflectionWrap"; using Fn = Fn_ReflectionWrap; };
    static ::System::Void ReflectionWrap(::System::IntPtr a1, ::System::Type* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_REFLECTIONWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_REFLECTIONWRAP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginObjectRegister = ::System::Void (*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeginObjectRegister { static constexpr ::std::uintptr_t rva = 0x16D02EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginObjectRegister"; using Fn = Fn_BeginObjectRegister; };
    static ::System::Void BeginObjectRegister(::System::Type* a1, ::System::IntPtr a2, ::XLua::ObjectTranslator* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_BEGINOBJECTREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_BEGINOBJECTREGISTER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BeginObjectRegister_2 = ::System::Void (*)(::System::Type*, ::System::String*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeginObjectRegister_2 { static constexpr ::std::uintptr_t rva = 0x16D03B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginObjectRegister"; using Fn = Fn_BeginObjectRegister_2; };
    static ::System::Void BeginObjectRegister_2(::System::Type* a1, ::System::String* a2, ::System::IntPtr a3, ::XLua::ObjectTranslator* a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_BEGINOBJECTREGISTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::String*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_BEGINOBJECTREGISTER_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_abs_idx = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_abs_idx { static constexpr ::std::uintptr_t rva = 0x16D04680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "abs_idx"; using Fn = Fn_abs_idx; };
    static ::System::Int32 abs_idx(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_ABS_IDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_ABS_IDX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndObjectRegister = ::System::Void (*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::XLua::LuaDLL::lua_CSFunction*, ::XLua::LuaDLL::lua_CSFunction*, ::System::Type*, ::XLua::LuaDLL::lua_CSFunction*, ::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*);
    struct Hook_EndObjectRegister { static constexpr ::std::uintptr_t rva = 0x16D04690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndObjectRegister"; using Fn = Fn_EndObjectRegister; };
    static ::System::Void EndObjectRegister(::System::Type* a1, ::System::IntPtr a2, ::XLua::ObjectTranslator* a3, ::XLua::LuaDLL::lua_CSFunction* a4, ::XLua::LuaDLL::lua_CSFunction* a5, ::System::Type* a6, ::XLua::LuaDLL::lua_CSFunction* a7, ::XLua::LuaDLL::lua_CSFunction* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_ENDOBJECTREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, ::XLua::LuaDLL::lua_CSFunction*, ::XLua::LuaDLL::lua_CSFunction*, ::System::Type*, ::XLua::LuaDLL::lua_CSFunction*, ::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_ENDOBJECTREGISTER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_RegisterFunc = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::String*, ::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*);
    struct Hook_RegisterFunc { static constexpr ::std::uintptr_t rva = 0x16D055E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFunc"; using Fn = Fn_RegisterFunc; };
    static ::System::Void RegisterFunc(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, ::XLua::LuaDLL::lua_CSFunction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_REGISTERFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::String*, ::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_REGISTERFUNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterReflectionFunc = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterReflectionFunc { static constexpr ::std::uintptr_t rva = 0x16D05790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterReflectionFunc"; using Fn = Fn_RegisterReflectionFunc; };
    static ::System::Void RegisterReflectionFunc(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_REGISTERREFLECTIONFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_REGISTERREFLECTIONFUNC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn__m_reflection_func = ::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*);
    struct Hook__m_reflection_func { static constexpr ::std::uintptr_t rva = 0x16D05B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_m_reflection_func"; using Fn = Fn__m_reflection_func; };
    static ::System::Int32 _m_reflection_func(::System::IntPtr a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_M_REFLECTION_FUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_M_REFLECTION_FUNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterLazyFunc = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::String*, ::System::Type*, ::XLua::LazyMemberTypes, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterLazyFunc { static constexpr ::std::uintptr_t rva = 0x16D05E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterLazyFunc"; using Fn = Fn_RegisterLazyFunc; };
    static ::System::Void RegisterLazyFunc(::System::IntPtr a1, ::System::Int32 a2, ::System::String* a3, ::System::Type* a4, ::XLua::LazyMemberTypes a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_REGISTERLAZYFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::String*, ::System::Type*, ::XLua::LazyMemberTypes, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_REGISTERLAZYFUNC_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_RegisterObject = ::System::Void (*)(::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterObject { static constexpr ::std::uintptr_t rva = 0x16CFE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterObject"; using Fn = Fn_RegisterObject; };
    static ::System::Void RegisterObject(::System::IntPtr a1, ::XLua::ObjectTranslator* a2, ::System::Int32 a3, ::System::String* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_REGISTEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::XLua::ObjectTranslator*, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_REGISTEROBJECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BeginClassRegister = ::System::Void (*)(::System::Type*, ::System::IntPtr, ::XLua::LuaDLL::lua_CSFunction*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeginClassRegister { static constexpr ::std::uintptr_t rva = 0x16D06180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginClassRegister"; using Fn = Fn_BeginClassRegister; };
    static ::System::Void BeginClassRegister(::System::Type* a1, ::System::IntPtr a2, ::XLua::LuaDLL::lua_CSFunction* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_BEGINCLASSREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::IntPtr, ::XLua::LuaDLL::lua_CSFunction*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_BEGINCLASSREGISTER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_EndClassRegister = ::System::Void (*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, const ::MethodInfo*);
    struct Hook_EndClassRegister { static constexpr ::std::uintptr_t rva = 0x16D06830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndClassRegister"; using Fn = Fn_EndClassRegister; };
    static ::System::Void EndClassRegister(::System::Type* a1, ::System::IntPtr a2, ::XLua::ObjectTranslator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_ENDCLASSREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::IntPtr, ::XLua::ObjectTranslator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_ENDCLASSREGISTER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_getPathOfType = ::Il2CppList<::System::String*>* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_getPathOfType { static constexpr ::std::uintptr_t rva = 0x16D072C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getPathOfType"; using Fn = Fn_getPathOfType; };
    static ::Il2CppList<::System::String*>* getPathOfType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GETPATHOFTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GETPATHOFTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadCSTable = ::System::Void (*)(::System::IntPtr, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadCSTable { static constexpr ::std::uintptr_t rva = 0x16CFF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCSTable"; using Fn = Fn_LoadCSTable; };
    static ::System::Void LoadCSTable(::System::IntPtr a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_LOADCSTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_LOADCSTABLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCSTable = ::System::Void (*)(::System::IntPtr, ::System::Type*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCSTable { static constexpr ::std::uintptr_t rva = 0x16D02480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCSTable"; using Fn = Fn_SetCSTable; };
    static ::System::Void SetCSTable(::System::IntPtr a1, ::System::Type* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_SETCSTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Type*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_SETCSTABLE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsParamsMatch = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_IsParamsMatch { static constexpr ::std::uintptr_t rva = 0x16D07810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsParamsMatch"; using Fn = Fn_IsParamsMatch; };
    static ::System::Boolean IsParamsMatch(::System::Reflection::MethodInfo_* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_ISPARAMSMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_ISPARAMSMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSupportedMethod = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_IsSupportedMethod { static constexpr ::std::uintptr_t rva = 0x16D07DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSupportedMethod"; using Fn = Fn_IsSupportedMethod; };
    static ::System::Boolean IsSupportedMethod(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_ISSUPPORTEDMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_ISSUPPORTEDMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MakeGenericMethodWithConstraints = ::System::Reflection::MethodInfo_* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_MakeGenericMethodWithConstraints { static constexpr ::std::uintptr_t rva = 0x16D08280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeGenericMethodWithConstraints"; using Fn = Fn_MakeGenericMethodWithConstraints; };
    static ::System::Reflection::MethodInfo_* MakeGenericMethodWithConstraints(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_MAKEGENERICMETHODWITHCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_MAKEGENERICMETHODWITHCONSTRAINTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_getExtendedType = ::System::Type* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_getExtendedType { static constexpr ::std::uintptr_t rva = 0x16D08560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getExtendedType"; using Fn = Fn_getExtendedType; };
    static ::System::Type* getExtendedType(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_GETEXTENDEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_GETEXTENDEDTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsStaticPInvokeCSFunction = ::System::Boolean (*)(::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*);
    struct Hook_IsStaticPInvokeCSFunction { static constexpr ::std::uintptr_t rva = 0x16D08850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStaticPInvokeCSFunction"; using Fn = Fn_IsStaticPInvokeCSFunction; };
    static ::System::Boolean IsStaticPInvokeCSFunction(::XLua::LuaDLL::lua_CSFunction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_ISSTATICPINVOKECSFUNCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::XLua::LuaDLL::lua_CSFunction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_ISSTATICPINVOKECSFUNCTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPublic = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_IsPublic { static constexpr ::std::uintptr_t rva = 0x16D08A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPublic"; using Fn = Fn_IsPublic; };
    static ::System::Boolean IsPublic(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_ISPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_ISPUBLIC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInBlackList = ::System::Void (*)(::System::Reflection::MemberInfo*, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_IsInBlackList { static constexpr ::std::uintptr_t rva = 0x16D08DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInBlackList"; using Fn = Fn_IsInBlackList; };
    static ::System::Void IsInBlackList(::System::Reflection::MemberInfo* a1, ::System::Boolean* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_UTILS_ISINBLACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::MemberInfo*, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_UTILS_ISINBLACKLIST_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utils) == 0x10, "Utils size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
