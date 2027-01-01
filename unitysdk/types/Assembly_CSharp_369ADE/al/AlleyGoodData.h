#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ALLEYGOODDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8A1C10)
#define RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPROFIT_OFFSET UNITYSDK_OFFSET(0xD8A1E70)
#define RPG_CLIENT_ALLEYGOODDATA_GET_PACKGOODITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xD8A20B0)
#define RPG_CLIENT_ALLEYGOODDATA_GET_REQUIREANCHORSCOUNT_OFFSET UNITYSDK_OFFSET(0xD8A2370)
#define RPG_CLIENT_ALLEYGOODDATA_GET_GOODSTYPE_OFFSET UNITYSDK_OFFSET(0xD8A24A0)
#define RPG_CLIENT_ALLEYGOODDATA_GET_SHOPID_OFFSET UNITYSDK_OFFSET(0xD8A25D0)
#define RPG_CLIENT_ALLEYGOODDATA_SET_SHOPID_OFFSET UNITYSDK_OFFSET(0xD8A25E0)
#define RPG_CLIENT_ALLEYGOODDATA_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0xD8A2060)
#define RPG_CLIENT_ALLEYGOODDATA_GET_GOODSCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xD8A25F0)
#define RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPIC_OFFSET UNITYSDK_OFFSET(0xD8A2640)
#define RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPROPPATH_OFFSET UNITYSDK_OFFSET(0xD8A2690)

namespace RPG::Client {
namespace offsets {
struct AlleyGoodData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64846u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_m_ShopID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Count = 0x1Cu;
    static constexpr ::std::size_t kField_ProfitBase = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8A1C10u;
    static constexpr ::std::uintptr_t kRva_get_GoodsProfit = 0xD8A1E70u;
    static constexpr ::std::uintptr_t kRva_get_PackGoodItemConfig = 0xD8A20B0u;
    static constexpr ::std::uintptr_t kRva_get_RequireAnchorsCount = 0xD8A2370u;
    static constexpr ::std::uintptr_t kRva_get_GoodsType = 0xD8A24A0u;
    static constexpr ::std::uintptr_t kRva_get_ShopID = 0xD8A25D0u;
    static constexpr ::std::uintptr_t kRva_set_ShopID = 0xD8A25E0u;
    static constexpr ::std::uintptr_t kRva_get_GoodsID = 0xD8A2060u;
    static constexpr ::std::uintptr_t kRva_get_GoodsConfigPath = 0xD8A25F0u;
    static constexpr ::std::uintptr_t kRva_get_GoodsPic = 0xD8A2640u;
    static constexpr ::std::uintptr_t kRva_get_GoodsPropPath = 0xD8A2690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyGoodData_TypeDefinitionIndex = 64846u;
#pragma pack(push, 1)
class AlleyGoodData : public ::Il2CppObject {
public:
    ::RPG::GameCore::AlleyGoodsRow* Row; // 0x10
    ::System::UInt32 m_ShopID_k_u_BackingField; // 0x18
    ::System::UInt32 Count; // 0x1C
    ::System::UInt32 ProfitBase; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8A1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodsProfit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsProfit { static constexpr ::std::uintptr_t rva = 0xD8A1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsProfit"; using Fn = Fn_get_GoodsProfit; };
    ::System::UInt32 get_GoodsProfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPROFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPROFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PackGoodItemConfig = ::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PackGoodItemConfig { static constexpr ::std::uintptr_t rva = 0xD8A20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PackGoodItemConfig"; using Fn = Fn_get_PackGoodItemConfig; };
    ::RPG::GameCore::AlleyPackGoodItemConfig* get_PackGoodItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_PACKGOODITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyPackGoodItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_PACKGOODITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequireAnchorsCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireAnchorsCount { static constexpr ::std::uintptr_t rva = 0xD8A2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequireAnchorsCount"; using Fn = Fn_get_RequireAnchorsCount; };
    ::System::UInt32 get_RequireAnchorsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_REQUIREANCHORSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_REQUIREANCHORSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodsType = ::RPG::GameCore::AlleyPackGoodsTypeEnum (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsType { static constexpr ::std::uintptr_t rva = 0xD8A24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsType"; using Fn = Fn_get_GoodsType; };
    ::RPG::GameCore::AlleyPackGoodsTypeEnum get_GoodsType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_GOODSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AlleyPackGoodsTypeEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_GOODSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopID { static constexpr ::std::uintptr_t rva = 0xD8A25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopID"; using Fn = Fn_get_ShopID; };
    ::System::UInt32 get_ShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_SHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_SHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShopID { static constexpr ::std::uintptr_t rva = 0xD8A25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopID"; using Fn = Fn_set_ShopID; };
    ::System::Void set_ShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_SET_SHOPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_SET_SHOPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodsID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsID { static constexpr ::std::uintptr_t rva = 0xD8A2060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsID"; using Fn = Fn_get_GoodsID; };
    ::System::UInt32 get_GoodsID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_GOODSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_GOODSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodsConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsConfigPath { static constexpr ::std::uintptr_t rva = 0xD8A25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsConfigPath"; using Fn = Fn_get_GoodsConfigPath; };
    ::System::String* get_GoodsConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_GOODSCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_GOODSCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodsPic = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsPic { static constexpr ::std::uintptr_t rva = 0xD8A2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsPic"; using Fn = Fn_get_GoodsPic; };
    ::System::String* get_GoodsPic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodsPropPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodsPropPath { static constexpr ::std::uintptr_t rva = 0xD8A2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodsPropPath"; using Fn = Fn_get_GoodsPropPath; };
    ::System::String* get_GoodsPropPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPROPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYGOODDATA_GET_GOODSPROPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyGoodData) == 0x28, "AlleyGoodData size mismatch");
static_assert(offsetof(AlleyGoodData, Row) == 0x10, "AlleyGoodData.Row offset mismatch");
static_assert(offsetof(AlleyGoodData, m_ShopID_k_u_BackingField) == 0x18, "AlleyGoodData.m_ShopID_k_u_BackingField offset mismatch");
static_assert(offsetof(AlleyGoodData, Count) == 0x1C, "AlleyGoodData.Count offset mismatch");
static_assert(offsetof(AlleyGoodData, ProfitBase) == 0x20, "AlleyGoodData.ProfitBase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
