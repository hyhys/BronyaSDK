#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf {
namespace offsets {
struct FieldCodec_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5401u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_EqualityComparer = 0x0u;
    static constexpr ::std::uint32_t kStatic_DefaultDefault = 0x0u;
    static constexpr ::std::uint32_t kStatic_TypeSupportsPacking = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldCodec_1_TypeDefinitionIndex = 5401u;
#pragma pack(push, 1)
class FieldCodec_1 : public ::Il2CppObject {
public:
    using InputMerger = ::Google::Protobuf::FieldCodec_1__InputMerger;
    using ValuesMerger = ::Google::Protobuf::FieldCodec_1__ValuesMerger;
    using ValueReaderFunc = ::Google::Protobuf::FieldCodec_1__ValueReaderFunc;
    using ValueWriterAction = ::Google::Protobuf::FieldCodec_1__ValueWriterAction;
    using ValueSizeCalculatorFunc = ::Google::Protobuf::FieldCodec_1__ValueSizeCalculatorFunc;
    using u_u_c = ::Google::Protobuf::FieldCodec_1__u_u_c;
    using u_u_c_u_DisplayClass41_0 = ::Google::Protobuf::FieldCodec_1__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass42_0 = ::Google::Protobuf::FieldCodec_1__u_u_c_u_DisplayClass42_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Google::Protobuf
