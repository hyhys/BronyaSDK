#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXDUSTEXCHANGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB2B220)

namespace RPG::Client::BlindBox::Recycle {
namespace offsets {
struct BlindBoxDustExchangeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78474u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShopType = 0x10u;
    static constexpr ::std::size_t kField_ShopId = 0x14u;
    static constexpr ::std::size_t kField_TicketItemId = 0x18u;
    static constexpr ::std::size_t kField_IsValid = 0x1Cu;
    static constexpr ::std::size_t kField_DustOwnedCount = 0x20u;
    static constexpr ::std::size_t kField_DustItemId = 0x24u;
    static constexpr ::std::size_t kField_ExchangeableTicketCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB2B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxDustExchangeInfo_TypeDefinitionIndex = 78474u;
#pragma pack(push, 1)
class BlindBoxDustExchangeInfo : public ::Il2CppObject {
public:
    ::System::UInt32 ShopType; // 0x10
    ::System::UInt32 ShopId; // 0x14
    ::System::UInt32 TicketItemId; // 0x18
    ::System::Boolean IsValid; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 DustOwnedCount; // 0x20
    ::System::UInt32 DustItemId; // 0x24
    ::System::UInt32 ExchangeableTicketCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB2B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXDUSTEXCHANGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_RECYCLE_BLINDBOXDUSTEXCHANGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxDustExchangeInfo) == 0x30, "BlindBoxDustExchangeInfo size mismatch");
static_assert(offsetof(BlindBoxDustExchangeInfo, ShopType) == 0x10, "BlindBoxDustExchangeInfo.ShopType offset mismatch");
static_assert(offsetof(BlindBoxDustExchangeInfo, ShopId) == 0x14, "BlindBoxDustExchangeInfo.ShopId offset mismatch");
static_assert(offsetof(BlindBoxDustExchangeInfo, TicketItemId) == 0x18, "BlindBoxDustExchangeInfo.TicketItemId offset mismatch");
static_assert(offsetof(BlindBoxDustExchangeInfo, IsValid) == 0x1C, "BlindBoxDustExchangeInfo.IsValid offset mismatch");
static_assert(offsetof(BlindBoxDustExchangeInfo, DustOwnedCount) == 0x20, "BlindBoxDustExchangeInfo.DustOwnedCount offset mismatch");
static_assert(offsetof(BlindBoxDustExchangeInfo, DustItemId) == 0x24, "BlindBoxDustExchangeInfo.DustItemId offset mismatch");
static_assert(offsetof(BlindBoxDustExchangeInfo, ExchangeableTicketCount) == 0x28, "BlindBoxDustExchangeInfo.ExchangeableTicketCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Recycle
