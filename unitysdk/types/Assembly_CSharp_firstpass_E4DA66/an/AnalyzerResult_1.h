#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct AnalyzerResult_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48512u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnalyzerResult_1_TypeDefinitionIndex = 48512u;
#pragma pack(push, 1)
class AnalyzerResult_1 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace MiHoYo::SDK::ReporterUtil
