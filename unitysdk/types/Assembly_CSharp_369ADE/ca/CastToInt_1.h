#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct CastToInt_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_caster = 0x0u;
    static constexpr ::std::uint32_t kStatic_isEnum = 0x0u;
    static constexpr ::std::uint32_t kStatic_getFunc = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CastToInt_1_TypeDefinitionIndex = 52386u;
#pragma pack(push, 1)
class CastToInt_1 : public ::Il2CppObject {
public:
    using CastToIntFunc = ::XLua::CastToInt_1__CastToIntFunc;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace XLua
