#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SHOPMODULELUAWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E1690)
#define RPG_CLIENT_SHOPMODULELUAWRAP_FINDSHOPTYPEOFITEM_OFFSET UNITYSDK_OFFSET(0xF4E1330)
#define RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSRSP_OFFSET UNITYSDK_OFFSET(0xF4E1AA0)
#define RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSFAILED_OFFSET UNITYSDK_OFFSET(0xF4E1950)
#define RPG_CLIENT_SHOPMODULELUAWRAP_SETLUATABLE_OFFSET UNITYSDK_OFFSET(0xF4E1C00)
#define RPG_CLIENT_SHOPMODULELUAWRAP_SETFINDSHOPIDOFITEMFUNC_OFFSET UNITYSDK_OFFSET(0xF4E1C50)
#define RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSRSPFUNC_OFFSET UNITYSDK_OFFSET(0xF4E1CA0)
#define RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSFAILEDFUNC_OFFSET UNITYSDK_OFFSET(0xF4E1CF0)

namespace RPG::Client {
namespace offsets {
struct ShopModuleLuaWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71101u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnBuyGoodsFailedLuaFunc = 0x10u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x18u;
    static constexpr ::std::size_t kField_m_OnBuyGoodsRspLuaFunc = 0x20u;
    static constexpr ::std::size_t kField_m_FindShopIDOfItemLuaFunc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E1690u;
    static constexpr ::std::uintptr_t kRva_FindShopTypeOfItem = 0xF4E1330u;
    static constexpr ::std::uintptr_t kRva_OnBuyGoodsRsp = 0xF4E1AA0u;
    static constexpr ::std::uintptr_t kRva_OnBuyGoodsFailed = 0xF4E1950u;
    static constexpr ::std::uintptr_t kRva_SetLuaTable = 0xF4E1C00u;
    static constexpr ::std::uintptr_t kRva_SetFindShopIDOfItemFunc = 0xF4E1C50u;
    static constexpr ::std::uintptr_t kRva_SetOnBuyGoodsRspFunc = 0xF4E1CA0u;
    static constexpr ::std::uintptr_t kRva_SetOnBuyGoodsFailedFunc = 0xF4E1CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopModuleLuaWrap_TypeDefinitionIndex = 71101u;
#pragma pack(push, 1)
class ShopModuleLuaWrap : public ::Il2CppObject {
public:
    ::RPG::Client::ShopBuyGoodsFailAction* m_OnBuyGoodsFailedLuaFunc; // 0x10
    ::XLua::LuaTable* m_LuaTable; // 0x18
    ::RPG::Client::ShopBuyGoodsRspAction* m_OnBuyGoodsRspLuaFunc; // 0x20
    ::Il2CppObject* m_FindShopIDOfItemLuaFunc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULELUAWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULELUAWRAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindShopTypeOfItem = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindShopTypeOfItem { static constexpr ::std::uintptr_t rva = 0xF4E1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindShopTypeOfItem"; using Fn = Fn_FindShopTypeOfItem; };
    ::System::UInt32 FindShopTypeOfItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULELUAWRAP_FINDSHOPTYPEOFITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULELUAWRAP_FINDSHOPTYPEOFITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBuyGoodsRsp = ::System::Void (*)(void*, ::System::UInt32, ::Proto::BuyGoodsScRsp*, const ::MethodInfo*);
    struct Hook_OnBuyGoodsRsp { static constexpr ::std::uintptr_t rva = 0xF4E1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBuyGoodsRsp"; using Fn = Fn_OnBuyGoodsRsp; };
    ::System::Void OnBuyGoodsRsp(::System::UInt32 a1, ::Proto::BuyGoodsScRsp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Proto::BuyGoodsScRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBuyGoodsFailed = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnBuyGoodsFailed { static constexpr ::std::uintptr_t rva = 0xF4E1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBuyGoodsFailed"; using Fn = Fn_OnBuyGoodsFailed; };
    ::System::Void OnBuyGoodsFailed(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSFAILED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSFAILED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLuaTable = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetLuaTable { static constexpr ::std::uintptr_t rva = 0xF4E1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLuaTable"; using Fn = Fn_SetLuaTable; };
    ::System::Void SetLuaTable(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULELUAWRAP_SETLUATABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULELUAWRAP_SETLUATABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFindShopIDOfItemFunc = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetFindShopIDOfItemFunc { static constexpr ::std::uintptr_t rva = 0xF4E1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFindShopIDOfItemFunc"; using Fn = Fn_SetFindShopIDOfItemFunc; };
    ::System::Void SetFindShopIDOfItemFunc(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULELUAWRAP_SETFINDSHOPIDOFITEMFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULELUAWRAP_SETFINDSHOPIDOFITEMFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOnBuyGoodsRspFunc = ::System::Void (*)(void*, ::RPG::Client::ShopBuyGoodsRspAction*, const ::MethodInfo*);
    struct Hook_SetOnBuyGoodsRspFunc { static constexpr ::std::uintptr_t rva = 0xF4E1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnBuyGoodsRspFunc"; using Fn = Fn_SetOnBuyGoodsRspFunc; };
    ::System::Void SetOnBuyGoodsRspFunc(::RPG::Client::ShopBuyGoodsRspAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSRSPFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShopBuyGoodsRspAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSRSPFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOnBuyGoodsFailedFunc = ::System::Void (*)(void*, ::RPG::Client::ShopBuyGoodsFailAction*, const ::MethodInfo*);
    struct Hook_SetOnBuyGoodsFailedFunc { static constexpr ::std::uintptr_t rva = 0xF4E1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnBuyGoodsFailedFunc"; using Fn = Fn_SetOnBuyGoodsFailedFunc; };
    ::System::Void SetOnBuyGoodsFailedFunc(::RPG::Client::ShopBuyGoodsFailAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSFAILEDFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ShopBuyGoodsFailAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSFAILEDFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopModuleLuaWrap) == 0x30, "ShopModuleLuaWrap size mismatch");
static_assert(offsetof(ShopModuleLuaWrap, m_OnBuyGoodsFailedLuaFunc) == 0x10, "ShopModuleLuaWrap.m_OnBuyGoodsFailedLuaFunc offset mismatch");
static_assert(offsetof(ShopModuleLuaWrap, m_LuaTable) == 0x18, "ShopModuleLuaWrap.m_LuaTable offset mismatch");
static_assert(offsetof(ShopModuleLuaWrap, m_OnBuyGoodsRspLuaFunc) == 0x20, "ShopModuleLuaWrap.m_OnBuyGoodsRspLuaFunc offset mismatch");
static_assert(offsetof(ShopModuleLuaWrap, m_FindShopIDOfItemLuaFunc) == 0x28, "ShopModuleLuaWrap.m_FindShopIDOfItemLuaFunc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
