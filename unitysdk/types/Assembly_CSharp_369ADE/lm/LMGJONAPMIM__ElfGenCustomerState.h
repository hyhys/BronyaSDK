#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LMGJONAPMIM__ElfGenCustomerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80115u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LMGJONAPMIM__ElfGenCustomerState : ::System::Int32 {
    Unknown = 0,
    Prepare = 1,
    Wave = 2,
    Normal = 3,
};
static_assert(sizeof(LMGJONAPMIM__ElfGenCustomerState) == 0x4, "LMGJONAPMIM__ElfGenCustomerState enum size mismatch");
