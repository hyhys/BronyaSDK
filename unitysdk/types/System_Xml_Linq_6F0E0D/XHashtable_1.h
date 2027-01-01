#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Xml::Linq {
namespace offsets {
struct XHashtable_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3878u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XHashtable_1_TypeDefinitionIndex = 3878u;
#pragma pack(push, 1)
class XHashtable_1 : public ::Il2CppObject {
public:
    using ExtractKeyDelegate = ::System::Xml::Linq::XHashtable_1__ExtractKeyDelegate;
    using XHashtableState = ::System::Xml::Linq::XHashtable_1__XHashtableState;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Xml::Linq
