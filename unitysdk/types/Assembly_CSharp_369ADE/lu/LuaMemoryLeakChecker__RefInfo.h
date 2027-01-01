#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct LuaMemoryLeakChecker__RefInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52188u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x0u;
    static constexpr ::std::size_t kField_HasNext = 0x8u;
    static constexpr ::std::size_t kField_Parent = 0x10u;
    static constexpr ::std::size_t kField_IsNumberKey = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LuaMemoryLeakChecker__RefInfo_TypeDefinitionIndex = 52188u;
#pragma pack(push, 1)
struct LuaMemoryLeakChecker__RefInfo {
    ::System::String* Key; // 0x0
    ::System::Boolean HasNext; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::System::IntPtr Parent; // 0x10
    ::System::Boolean IsNumberKey; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LuaMemoryLeakChecker__RefInfo) == 0x20, "LuaMemoryLeakChecker__RefInfo size mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__RefInfo, Key) == 0x0, "LuaMemoryLeakChecker__RefInfo.Key offset mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__RefInfo, HasNext) == 0x8, "LuaMemoryLeakChecker__RefInfo.HasNext offset mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__RefInfo, Parent) == 0x10, "LuaMemoryLeakChecker__RefInfo.Parent offset mismatch");
static_assert(offsetof(LuaMemoryLeakChecker__RefInfo, IsNumberKey) == 0x18, "LuaMemoryLeakChecker__RefInfo.IsNumberKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
