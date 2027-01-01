#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace GameCore::Foundation::Collections {
namespace offsets {
struct ExceptionArgument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6354u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExceptionArgument : ::System::Int32 {
    obj = 0,
    dictionary = 1,
    array = 2,
    info = 3,
    key = 4,
    collection = 5,
    match = 6,
    converter = 7,
    queue = 8,
    stack = 9,
    capacity = 10,
    index = 11,
    startIndex = 12,
    value = 13,
    count = 14,
    arrayIndex = 15,
    item = 16,
};
static_assert(sizeof(ExceptionArgument) == 0x4, "ExceptionArgument enum size mismatch");
} // namespace GameCore::Foundation::Collections
