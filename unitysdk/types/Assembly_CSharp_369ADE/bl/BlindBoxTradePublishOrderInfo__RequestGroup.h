#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REQUESTGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDB43C90)

namespace RPG::Client::BlindBox::Trade {
namespace offsets {
struct BlindBoxTradePublishOrderInfo__RequestGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78462u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Items = 0x10u;
    static constexpr ::std::size_t kField_TitleTextId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB43C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxTradePublishOrderInfo__RequestGroup_TypeDefinitionIndex = 78462u;
#pragma pack(push, 1)
class BlindBoxTradePublishOrderInfo__RequestGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BlindBox::Trade::BlindBoxTradePublishOrderPetItem*>* Items; // 0x10
    ::System::String* TitleTextId; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB43C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REQUESTGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_TRADE_BLINDBOXTRADEPUBLISHORDERINFO_REQUESTGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxTradePublishOrderInfo__RequestGroup) == 0x20, "BlindBoxTradePublishOrderInfo__RequestGroup size mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderInfo__RequestGroup, Items) == 0x10, "BlindBoxTradePublishOrderInfo__RequestGroup.Items offset mismatch");
static_assert(offsetof(BlindBoxTradePublishOrderInfo__RequestGroup, TitleTextId) == 0x18, "BlindBoxTradePublishOrderInfo__RequestGroup.TitleTextId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Trade
