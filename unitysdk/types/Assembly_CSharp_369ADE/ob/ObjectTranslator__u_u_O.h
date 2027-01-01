#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct ObjectTranslator__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52207u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__9_u_XLuaMetatableOperation = 0x5B980u;
    static constexpr ::std::uint32_t kStatic__11_u_GetGenericMethod = 0x5B988u;
    static constexpr ::std::uint32_t kStatic__6_u_ImportGenericType = 0x5B990u;
    static constexpr ::std::uint32_t kStatic__5_u_DelegateRemove = 0x5B998u;
    static constexpr ::std::uint32_t kStatic__3_u_DelegateCall = 0x5B9A0u;
    static constexpr ::std::uint32_t kStatic__12_u_ReleaseCsObject = 0x5B9A8u;
    static constexpr ::std::uint32_t kStatic__7_u_XLuaAccess = 0x5B9B0u;
    static constexpr ::std::uint32_t kStatic__4_u_DelegateCombine = 0x5B9B8u;
    static constexpr ::std::uint32_t kStatic__0_u_ArrayLength = 0x5B9C0u;
    static constexpr ::std::uint32_t kStatic__1_u_ArrayIndexer = 0x5B9C8u;
    static constexpr ::std::uint32_t kStatic__8_u_XLuaPrivateAccessible = 0x5B9D0u;
    static constexpr ::std::uint32_t kStatic__10_u_ToFunction = 0x5B9D8u;
    static constexpr ::std::uint32_t kStatic__2_u_ArrayNewIndexer = 0x5B9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectTranslator__u_u_O_TypeDefinitionIndex = 52207u;
#pragma pack(push, 1)
class ObjectTranslator__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__9_u_XLuaMetatableOperation() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B980u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__11_u_GetGenericMethod() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B988u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__6_u_ImportGenericType() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B990u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__5_u_DelegateRemove() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B998u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__3_u_DelegateCall() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9A0u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__12_u_ReleaseCsObject() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9A8u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__7_u_XLuaAccess() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9B0u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__4_u_DelegateCombine() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9B8u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__0_u_ArrayLength() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9C0u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__1_u_ArrayIndexer() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9C8u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__8_u_XLuaPrivateAccessible() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9D0u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__10_u_ToFunction() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9D8u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__2_u_ArrayNewIndexer() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_O_TypeDefinitionIndex, 0x5B9E0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectTranslator__u_u_O) == 0x10, "ObjectTranslator__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
