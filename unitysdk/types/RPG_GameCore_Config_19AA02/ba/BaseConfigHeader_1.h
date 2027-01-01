#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BaseConfigHeader_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11138u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseConfigHeader_1_TypeDefinitionIndex = 11138u;
#pragma pack(push, 1)
class BaseConfigHeader_1 : public ::Il2CppObject {
public:
    using NativeRowInfo = ::RPG::GameCore::BaseConfigHeader_1__NativeRowInfo;
    using ConfigHeaderEnumerator = ::RPG::GameCore::BaseConfigHeader_1__ConfigHeaderEnumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GameCore
