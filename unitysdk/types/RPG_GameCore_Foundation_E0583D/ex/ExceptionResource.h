#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace GameCore::Foundation::Collections {
namespace offsets {
struct ExceptionResource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6355u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExceptionResource : ::System::Int32 {
    Argument_ImplementIComparable = 0,
    ArgumentOutOfRange_NeedNonNegNum = 1,
    ArgumentOutOfRange_NeedNonNegNumRequired = 2,
    Arg_ArrayPlusOffTooSmall = 3,
    Argument_AddingDuplicate = 4,
    Serialization_InvalidOnDeser = 5,
    Serialization_MismatchedCount = 6,
    Serialization_MissingValues = 7,
    Arg_RankMultiDimNotSupported = 8,
    Arg_NonZeroLowerBound = 9,
    Argument_InvalidArrayType = 10,
    NotSupported_KeyCollectionSet = 11,
    ArgumentOutOfRange_SmallCapacity = 12,
    ArgumentOutOfRange_Index = 13,
    Argument_InvalidOffLen = 14,
    NotSupported_ReadOnlyCollection = 15,
    InvalidOperation_CannotRemoveFromStackOrQueue = 16,
    InvalidOperation_EmptyCollection = 17,
    InvalidOperation_EmptyQueue = 18,
    InvalidOperation_EnumOpCantHappen = 19,
    InvalidOperation_EnumFailedVersion = 20,
    InvalidOperation_EmptyStack = 21,
    InvalidOperation_EnumNotStarted = 22,
    InvalidOperation_EnumEnded = 23,
    NotSupported_SortedListNestedWrite = 24,
    NotSupported_ValueCollectionSet = 25,
    Serialization_MissingKeys = 26,
    Serialization_NullKey = 27,
};
static_assert(sizeof(ExceptionResource) == 0x4, "ExceptionResource enum size mismatch");
} // namespace GameCore::Foundation::Collections
