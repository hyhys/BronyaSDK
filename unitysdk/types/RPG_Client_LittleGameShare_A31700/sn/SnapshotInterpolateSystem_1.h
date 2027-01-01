#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct SnapshotInterpolateSystem_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38506u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SnapshotInterpolateSystem_1_TypeDefinitionIndex = 38506u;
#pragma pack(push, 1)
class SnapshotInterpolateSystem_1 : public ::Il2CppObject {
public:
    using State = ::RPG::Client::LittleGameShare::SnapshotInterpolateSystem_1__State;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGameShare
