#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct LuaEnv__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52338u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__6_u_LoadCS = 0x37D20u;
    static constexpr ::std::uint32_t kStatic__3_u_LoadFromCustomLoaders = 0x37D28u;
    static constexpr ::std::uint32_t kStatic__1_u_Print = 0x37D30u;
    static constexpr ::std::uint32_t kStatic__0_u_Panic = 0x37D38u;
    static constexpr ::std::uint32_t kStatic__4_u_LoadFromResource = 0x37D40u;
    static constexpr ::std::uint32_t kStatic__5_u_LoadFromStreamingAssetsPath = 0x37D48u;
    static constexpr ::std::uint32_t kStatic__2_u_LoadBuiltinLib = 0x37D50u;
    static constexpr ::std::uint32_t kStatic__7_u_MetaFuncIndex = 0x37D58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaEnv__u_u_O_TypeDefinitionIndex = 52338u;
#pragma pack(push, 1)
class LuaEnv__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__6_u_LoadCS() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv__u_u_O_TypeDefinitionIndex, 0x37D20u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__3_u_LoadFromCustomLoaders() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv__u_u_O_TypeDefinitionIndex, 0x37D28u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__1_u_Print() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv__u_u_O_TypeDefinitionIndex, 0x37D30u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__0_u_Panic() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv__u_u_O_TypeDefinitionIndex, 0x37D38u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__4_u_LoadFromResource() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv__u_u_O_TypeDefinitionIndex, 0x37D40u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__5_u_LoadFromStreamingAssetsPath() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv__u_u_O_TypeDefinitionIndex, 0x37D48u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__2_u_LoadBuiltinLib() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv__u_u_O_TypeDefinitionIndex, 0x37D50u));
    }
    [[nodiscard]] static ::XLua::LuaDLL::lua_CSFunction** StaticGet__7_u_MetaFuncIndex() noexcept {
        return reinterpret_cast<::XLua::LuaDLL::lua_CSFunction**>(::Il2CppClass::GetStaticFieldFromIndex(LuaEnv__u_u_O_TypeDefinitionIndex, 0x37D58u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaEnv__u_u_O) == 0x10, "LuaEnv__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
