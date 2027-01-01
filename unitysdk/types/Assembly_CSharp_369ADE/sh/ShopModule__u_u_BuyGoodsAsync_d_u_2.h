#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskVoidMethodBuilder.h"

#define RPG_CLIENT_SHOPMODULE_U_U_BUYGOODSASYNC_D_U_2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1038C0)
#define RPG_CLIENT_SHOPMODULE_U_U_BUYGOODSASYNC_D_U_2_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace RPG::Client {
namespace offsets {
struct ShopModule__u_u_BuyGoodsAsync_d_u_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71100u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_optionalRewardIDList = 0x30u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_num = 0x44u;
    static constexpr ::std::size_t kField_token = 0x48u;
    static constexpr ::std::size_t kField_goodsID = 0x4Cu;
    static constexpr ::std::size_t kField_shopID = 0x50u;
    static constexpr ::std::size_t kField_itemID = 0x54u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1038C0u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopModule__u_u_BuyGoodsAsync_d_u_2_TypeDefinitionIndex = 71100u;
#pragma pack(push, 1)
struct ShopModule__u_u_BuyGoodsAsync_d_u_2 {
    ::std::uint8_t u_u_u_u_1[0x28]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<RPG.Client.PacketSendResult<Proto.BuyGoodsScRsp>>)
    ::RPG::Client::ShopModule* u_u_4_u_this; // 0x28
    ::Il2CppList<::System::UInt32>* optionalRewardIDList; // 0x30
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder u_u_t_u_builder; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::UInt32 num; // 0x44
    ::System::UInt32 token; // 0x48
    ::System::UInt32 goodsID; // 0x4C
    ::System::UInt32 shopID; // 0x50
    ::System::UInt32 itemID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1038C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULE_U_U_BUYGOODSASYNC_D_U_2_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULE_U_U_BUYGOODSASYNC_D_U_2_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULE_U_U_BUYGOODSASYNC_D_U_2_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULE_U_U_BUYGOODSASYNC_D_U_2_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopModule__u_u_BuyGoodsAsync_d_u_2) == 0x58, "ShopModule__u_u_BuyGoodsAsync_d_u_2 size mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, u_u_u_u_1) == 0x0, "ShopModule__u_u_BuyGoodsAsync_d_u_2.u_u_u_u_1 offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, u_u_4_u_this) == 0x28, "ShopModule__u_u_BuyGoodsAsync_d_u_2.u_u_4_u_this offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, optionalRewardIDList) == 0x30, "ShopModule__u_u_BuyGoodsAsync_d_u_2.optionalRewardIDList offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, u_u_t_u_builder) == 0x38, "ShopModule__u_u_BuyGoodsAsync_d_u_2.u_u_t_u_builder offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, u_u_1_u_state) == 0x40, "ShopModule__u_u_BuyGoodsAsync_d_u_2.u_u_1_u_state offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, num) == 0x44, "ShopModule__u_u_BuyGoodsAsync_d_u_2.num offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, token) == 0x48, "ShopModule__u_u_BuyGoodsAsync_d_u_2.token offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, goodsID) == 0x4C, "ShopModule__u_u_BuyGoodsAsync_d_u_2.goodsID offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, shopID) == 0x50, "ShopModule__u_u_BuyGoodsAsync_d_u_2.shopID offset mismatch");
static_assert(offsetof(ShopModule__u_u_BuyGoodsAsync_d_u_2, itemID) == 0x54, "ShopModule__u_u_BuyGoodsAsync_d_u_2.itemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
