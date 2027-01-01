#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_METHODWRAPSCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x16681C60)
#define XLUA_METHODWRAPSCACHE_GETCONSTRUCTORWRAP_OFFSET UNITYSDK_OFFSET(0x16681DE0)
#define XLUA_METHODWRAPSCACHE_GETMETHODWRAP_OFFSET UNITYSDK_OFFSET(0x16682B00)
#define XLUA_METHODWRAPSCACHE_GETMETHODWRAPINCACHE_OFFSET UNITYSDK_OFFSET(0x16682FB0)
#define XLUA_METHODWRAPSCACHE_GETDELEGATEWRAP_OFFSET UNITYSDK_OFFSET(0x16683250)
#define XLUA_METHODWRAPSCACHE_GETEVENTWRAP_OFFSET UNITYSDK_OFFSET(0x166835E0)
#define XLUA_METHODWRAPSCACHE_GENMETHODWRAP_OFFSET UNITYSDK_OFFSET(0x166824B0)
#define XLUA_METHODWRAPSCACHE_TRYMAKEGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0x16683C40)

namespace XLua {
namespace offsets {
struct MethodWrapsCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52346u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_objCasters = 0x10u;
    static constexpr ::std::size_t kField_objCheckers = 0x18u;
    static constexpr ::std::size_t kField_translator = 0x20u;
    static constexpr ::std::size_t kField_delegateCache = 0x28u;
    static constexpr ::std::size_t kField_methodsCache = 0x30u;
    static constexpr ::std::size_t kField_constructorCache = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16681C60u;
    static constexpr ::std::uintptr_t kRva_GetConstructorWrap = 0x16681DE0u;
    static constexpr ::std::uintptr_t kRva_GetMethodWrap = 0x16682B00u;
    static constexpr ::std::uintptr_t kRva_GetMethodWrapInCache = 0x16682FB0u;
    static constexpr ::std::uintptr_t kRva_GetDelegateWrap = 0x16683250u;
    static constexpr ::std::uintptr_t kRva_GetEventWrap = 0x166835E0u;
    static constexpr ::std::uintptr_t kRva_m_GenMethodWrap = 0x166824B0u;
    static constexpr ::std::uintptr_t kRva_tryMakeGenericMethod = 0x16683C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodWrapsCache_TypeDefinitionIndex = 52346u;
#pragma pack(push, 1)
class MethodWrapsCache : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::XLua::MethodWrapsCache__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass7_0 = ::XLua::MethodWrapsCache__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass7_1 = ::XLua::MethodWrapsCache__u_u_c_u_DisplayClass7_1;
    ::XLua::ObjectCasters* objCasters; // 0x10
    ::XLua::ObjectCheckers* objCheckers; // 0x18
    ::XLua::ObjectTranslator* translator; // 0x20
    ::Il2CppDictionary<::System::Type*, ::XLua::LuaDLL::lua_CSFunction*>* delegateCache; // 0x28
    ::Il2CppDictionary<::System::Type*, ::Il2CppDictionary<::System::String*, ::XLua::LuaDLL::lua_CSFunction*>*>* methodsCache; // 0x30
    ::Il2CppDictionary<::System::Type*, ::XLua::LuaDLL::lua_CSFunction*>* constructorCache; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::ObjectTranslator*, ::XLua::ObjectCheckers*, ::XLua::ObjectCasters*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16681C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::ObjectTranslator* a1, ::XLua::ObjectCheckers* a2, ::XLua::ObjectCasters* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::ObjectTranslator*, ::XLua::ObjectCheckers*, ::XLua::ObjectCasters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetConstructorWrap = ::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetConstructorWrap { static constexpr ::std::uintptr_t rva = 0x16681DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstructorWrap"; using Fn = Fn_GetConstructorWrap; };
    ::XLua::LuaDLL::lua_CSFunction* GetConstructorWrap(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_GETCONSTRUCTORWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_GETCONSTRUCTORWRAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMethodWrap = ::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMethodWrap { static constexpr ::std::uintptr_t rva = 0x16682B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodWrap"; using Fn = Fn_GetMethodWrap; };
    ::XLua::LuaDLL::lua_CSFunction* GetMethodWrap(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_GETMETHODWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_GETMETHODWRAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMethodWrapInCache = ::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMethodWrapInCache { static constexpr ::std::uintptr_t rva = 0x16682FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodWrapInCache"; using Fn = Fn_GetMethodWrapInCache; };
    ::XLua::LuaDLL::lua_CSFunction* GetMethodWrapInCache(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_GETMETHODWRAPINCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_GETMETHODWRAPINCACHE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDelegateWrap = ::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetDelegateWrap { static constexpr ::std::uintptr_t rva = 0x16683250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDelegateWrap"; using Fn = Fn_GetDelegateWrap; };
    ::XLua::LuaDLL::lua_CSFunction* GetDelegateWrap(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_GETDELEGATEWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_GETDELEGATEWRAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEventWrap = ::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetEventWrap { static constexpr ::std::uintptr_t rva = 0x166835E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventWrap"; using Fn = Fn_GetEventWrap; };
    ::XLua::LuaDLL::lua_CSFunction* GetEventWrap(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_GETEVENTWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::LuaDLL::lua_CSFunction* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_GETEVENTWRAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenMethodWrap = ::XLua::MethodWrap* (*)(void*, ::System::Type*, ::System::String*, ::Il2CppObject*, ::System::Boolean, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook_m_GenMethodWrap { static constexpr ::std::uintptr_t rva = 0x166824B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenMethodWrap"; using Fn = Fn_m_GenMethodWrap; };
    ::XLua::MethodWrap* m_GenMethodWrap(::System::Type* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Boolean a4, ::System::Reflection::PropertyInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_GENMETHODWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::MethodWrap* (*)(void*, ::System::Type*, ::System::String*, ::Il2CppObject*, ::System::Boolean, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_GENMETHODWRAP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_tryMakeGenericMethod = ::System::Boolean (*)(::System::Reflection::MethodBase**, const ::MethodInfo*);
    struct Hook_tryMakeGenericMethod { static constexpr ::std::uintptr_t rva = 0x16683C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "tryMakeGenericMethod"; using Fn = Fn_tryMakeGenericMethod; };
    static ::System::Boolean tryMakeGenericMethod(::System::Reflection::MethodBase** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAPSCACHE_TRYMAKEGENERICMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAPSCACHE_TRYMAKEGENERICMETHOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodWrapsCache) == 0x40, "MethodWrapsCache size mismatch");
static_assert(offsetof(MethodWrapsCache, objCasters) == 0x10, "MethodWrapsCache.objCasters offset mismatch");
static_assert(offsetof(MethodWrapsCache, objCheckers) == 0x18, "MethodWrapsCache.objCheckers offset mismatch");
static_assert(offsetof(MethodWrapsCache, translator) == 0x20, "MethodWrapsCache.translator offset mismatch");
static_assert(offsetof(MethodWrapsCache, delegateCache) == 0x28, "MethodWrapsCache.delegateCache offset mismatch");
static_assert(offsetof(MethodWrapsCache, methodsCache) == 0x30, "MethodWrapsCache.methodsCache offset mismatch");
static_assert(offsetof(MethodWrapsCache, constructorCache) == 0x38, "MethodWrapsCache.constructorCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
