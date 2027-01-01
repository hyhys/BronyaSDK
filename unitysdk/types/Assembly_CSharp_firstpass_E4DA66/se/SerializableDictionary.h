#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct SerializableDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48604u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializableDictionary_TypeDefinitionIndex = 48604u;
#pragma pack(push, 1)
class SerializableDictionary : public ::Il2CppObject {
public:
    using Storage_1 = ::MiHoYo::SDK::HoYoUI::SerializableDictionary__Storage_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializableDictionary) == 0x10, "SerializableDictionary size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
