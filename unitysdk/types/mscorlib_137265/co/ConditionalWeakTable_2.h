#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct ConditionalWeakTable_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1399u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionalWeakTable_2_TypeDefinitionIndex = 1399u;
#pragma pack(push, 1)
class ConditionalWeakTable_2 : public ::Il2CppObject {
public:
    using CreateValueCallback = ::System::Runtime::CompilerServices::ConditionalWeakTable_2__CreateValueCallback;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Runtime::CompilerServices
