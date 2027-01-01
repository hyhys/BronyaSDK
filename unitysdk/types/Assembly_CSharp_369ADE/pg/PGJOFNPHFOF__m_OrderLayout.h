#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PGJOFNPHFOF__m_OrderLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81407u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PGJOFNPHFOF__m_OrderLayout : ::System::Int32 {
    None = 0,
    Unfinished = 1,
    PrepFinished = 2,
    Delivery = 3,
    IngredientToPlate = 4,
    DeviceToCustomer = 5,
};
static_assert(sizeof(PGJOFNPHFOF__m_OrderLayout) == 0x4, "PGJOFNPHFOF__m_OrderLayout enum size mismatch");
