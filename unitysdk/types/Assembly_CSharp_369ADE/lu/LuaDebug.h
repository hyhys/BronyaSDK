#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_LUADEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0x166792B0)

namespace XLua {
namespace offsets {
struct LuaDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52381u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Event = 0x10u;
    static constexpr ::std::size_t kField_i_ci = 0x14u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_what = 0x20u;
    static constexpr ::std::size_t kField_source = 0x28u;
    static constexpr ::std::size_t kField_short_src = 0x30u;
    static constexpr ::std::size_t kField_linedefined = 0x38u;
    static constexpr ::std::size_t kField_currentline = 0x3Cu;
    static constexpr ::std::size_t kField_nups = 0x40u;
    static constexpr ::std::size_t kField_nparams = 0x42u;
    static constexpr ::std::size_t kField_isvararg = 0x44u;
    static constexpr ::std::size_t kField_userdata = 0x48u;
    static constexpr ::std::size_t kField_ssbuf = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x166792B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaDebug_TypeDefinitionIndex = 52381u;
#pragma pack(push, 1)
class LuaDebug : public ::Il2CppObject {
public:
    ::System::Int32 Event; // 0x10
    ::System::Int32 i_ci; // 0x14
    ::System::String* name; // 0x18
    ::System::String* what; // 0x20
    ::System::String* source; // 0x28
    ::System::String* short_src; // 0x30
    ::System::Int32 linedefined; // 0x38
    ::System::Int32 currentline; // 0x3C
    ::System::Char nups; // 0x40
    ::System::Char nparams; // 0x42
    ::System::Char isvararg; // 0x44
    ::std::uint8_t _pad_0x46[0x2];
    ::System::IntPtr userdata; // 0x48
    ::Il2CppArray<::System::Byte>* ssbuf; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x166792B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_LUADEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_LUADEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaDebug) == 0x58, "LuaDebug size mismatch");
static_assert(offsetof(LuaDebug, Event) == 0x10, "LuaDebug.Event offset mismatch");
static_assert(offsetof(LuaDebug, i_ci) == 0x14, "LuaDebug.i_ci offset mismatch");
static_assert(offsetof(LuaDebug, name) == 0x18, "LuaDebug.name offset mismatch");
static_assert(offsetof(LuaDebug, what) == 0x20, "LuaDebug.what offset mismatch");
static_assert(offsetof(LuaDebug, source) == 0x28, "LuaDebug.source offset mismatch");
static_assert(offsetof(LuaDebug, short_src) == 0x30, "LuaDebug.short_src offset mismatch");
static_assert(offsetof(LuaDebug, linedefined) == 0x38, "LuaDebug.linedefined offset mismatch");
static_assert(offsetof(LuaDebug, currentline) == 0x3C, "LuaDebug.currentline offset mismatch");
static_assert(offsetof(LuaDebug, nups) == 0x40, "LuaDebug.nups offset mismatch");
static_assert(offsetof(LuaDebug, nparams) == 0x42, "LuaDebug.nparams offset mismatch");
static_assert(offsetof(LuaDebug, isvararg) == 0x44, "LuaDebug.isvararg offset mismatch");
static_assert(offsetof(LuaDebug, userdata) == 0x48, "LuaDebug.userdata offset mismatch");
static_assert(offsetof(LuaDebug, ssbuf) == 0x50, "LuaDebug.ssbuf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
