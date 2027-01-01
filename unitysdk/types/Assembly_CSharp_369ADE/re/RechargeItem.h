#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECHARGEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF275D00)

namespace RPG::Client {
namespace offsets {
struct RechargeItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69562u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProductIDList = 0x10u;
    static constexpr ::std::size_t kField_OrderIDList = 0x18u;
    static constexpr ::std::size_t kField_ItemList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF275D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeItem_TypeDefinitionIndex = 69562u;
#pragma pack(push, 1)
class RechargeItem : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* ProductIDList; // 0x10
    ::Il2CppList<::System::String*>* OrderIDList; // 0x18
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* ItemList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF275D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeItem) == 0x28, "RechargeItem size mismatch");
static_assert(offsetof(RechargeItem, ProductIDList) == 0x10, "RechargeItem.ProductIDList offset mismatch");
static_assert(offsetof(RechargeItem, OrderIDList) == 0x18, "RechargeItem.OrderIDList offset mismatch");
static_assert(offsetof(RechargeItem, ItemList) == 0x20, "RechargeItem.ItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
