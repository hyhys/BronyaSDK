#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimLevelVariableService_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80469u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLevelVariableService_1_TypeDefinitionIndex = 80469u;
#pragma pack(push, 1)
class FiveDimLevelVariableService_1 : public ::Il2CppObject {
public:
    using EntityVarDynamicValueProvider = ::RPG::Client::LittleGame::FiveDim::FiveDimLevelVariableService_1__EntityVarDynamicValueProvider;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client::LittleGame::FiveDim
