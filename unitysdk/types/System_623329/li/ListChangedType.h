#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel {
namespace offsets {
struct ListChangedType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2612u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ListChangedType : ::System::Int32 {
    Reset = 0,
    ItemAdded = 1,
    ItemDeleted = 2,
    ItemMoved = 3,
    ItemChanged = 4,
    PropertyDescriptorAdded = 5,
    PropertyDescriptorDeleted = 6,
    PropertyDescriptorChanged = 7,
};
static_assert(sizeof(ListChangedType) == 0x4, "ListChangedType enum size mismatch");
} // namespace System::ComponentModel
