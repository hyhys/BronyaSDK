#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xE61D520)
#define RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE61D530)
#define RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xE5FD0F0)
#define RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE61D540)
#define RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_PROJECTION_OFFSET UNITYSDK_OFFSET(0xE61D550)
#define RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_BONUS_OFFSET UNITYSDK_OFFSET(0xE61D560)
#define RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_BUYINDEX_OFFSET UNITYSDK_OFFSET(0xE61D570)

namespace RPG::Client {
namespace offsets {
struct GridFightShopBuyEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68135u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bonus_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Projection_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BuyIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61D520u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE61D530u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xE5FD0F0u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE61D540u;
    static constexpr ::std::uintptr_t kRva_get_Projection = 0xE61D550u;
    static constexpr ::std::uintptr_t kRva_get_Bonus = 0xE61D560u;
    static constexpr ::std::uintptr_t kRva_get_BuyIndex = 0xE61D570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopBuyEvent_TypeDefinitionIndex = 68135u;
#pragma pack(push, 1)
class GridFightShopBuyEvent : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightBonusResultData* m_Bonus_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightProjection* m_Projection_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x20
    ::System::Int32 m_BuyIndex_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightRole* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightProjection*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE61D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::GridFightProjection* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightProjection*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xE5FD0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::Client::GridFightBonusResultData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE61D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Projection = ::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Projection { static constexpr ::std::uintptr_t rva = 0xE61D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Projection"; using Fn = Fn_get_Projection; };
    ::RPG::Client::GridFightProjection* get_Projection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_PROJECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_PROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bonus = ::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bonus { static constexpr ::std::uintptr_t rva = 0xE61D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bonus"; using Fn = Fn_get_Bonus; };
    ::RPG::Client::GridFightBonusResultData* get_Bonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_BONUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonusResultData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_BONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuyIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuyIndex { static constexpr ::std::uintptr_t rva = 0xE61D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuyIndex"; using Fn = Fn_get_BuyIndex; };
    ::System::Int32 get_BuyIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_BUYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPBUYEVENT_GET_BUYINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopBuyEvent) == 0x30, "GridFightShopBuyEvent size mismatch");
static_assert(offsetof(GridFightShopBuyEvent, m_Bonus_k_u_BackingField) == 0x10, "GridFightShopBuyEvent.m_Bonus_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopBuyEvent, m_Projection_k_u_BackingField) == 0x18, "GridFightShopBuyEvent.m_Projection_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopBuyEvent, m_Role_k_u_BackingField) == 0x20, "GridFightShopBuyEvent.m_Role_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopBuyEvent, m_BuyIndex_k_u_BackingField) == 0x28, "GridFightShopBuyEvent.m_BuyIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
