#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_LUAINDEXES_CTOR_OFFSET UNITYSDK_OFFSET(0x1667DCF0)
#define XLUA_LUAINDEXES_GET_LUA_REGISTRYINDEX_OFFSET UNITYSDK_OFFSET(0x16674680)
#define XLUA_LUAINDEXES_SET_LUA_REGISTRYINDEX_OFFSET UNITYSDK_OFFSET(0x1667B1C0)

namespace XLua {
namespace offsets {
struct LuaIndexes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1667DCF0u;
    static constexpr ::std::uintptr_t kRva_get_LUA_REGISTRYINDEX = 0x16674680u;
    static constexpr ::std::uintptr_t kRva_set_LUA_REGISTRYINDEX = 0x1667B1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaIndexes_TypeDefinitionIndex = 52382u;
#pragma pack(push, 1)
class LuaIndexes : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1667DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAINDEXES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAINDEXES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LUA_REGISTRYINDEX = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_LUA_REGISTRYINDEX { static constexpr ::std::uintptr_t rva = 0x16674680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LUA_REGISTRYINDEX"; using Fn = Fn_get_LUA_REGISTRYINDEX; };
    static ::System::Int32 get_LUA_REGISTRYINDEX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAINDEXES_GET_LUA_REGISTRYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAINDEXES_GET_LUA_REGISTRYINDEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LUA_REGISTRYINDEX = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_LUA_REGISTRYINDEX { static constexpr ::std::uintptr_t rva = 0x1667B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LUA_REGISTRYINDEX"; using Fn = Fn_set_LUA_REGISTRYINDEX; };
    static ::System::Void set_LUA_REGISTRYINDEX(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUAINDEXES_SET_LUA_REGISTRYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUAINDEXES_SET_LUA_REGISTRYINDEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaIndexes) == 0x10, "LuaIndexes size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
