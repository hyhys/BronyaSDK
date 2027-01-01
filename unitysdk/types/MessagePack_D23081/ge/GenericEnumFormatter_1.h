#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MessagePack::Formatters {
namespace offsets {
struct GenericEnumFormatter_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericEnumFormatter_1_TypeDefinitionIndex = 7455u;
#pragma pack(push, 1)
class GenericEnumFormatter_1 : public ::Il2CppObject {
public:
    using EnumSerialize = ::MessagePack::Formatters::GenericEnumFormatter_1__EnumSerialize;
    using EnumDeserialize = ::MessagePack::Formatters::GenericEnumFormatter_1__EnumDeserialize;
    using u_u_c = ::MessagePack::Formatters::GenericEnumFormatter_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace MessagePack::Formatters
