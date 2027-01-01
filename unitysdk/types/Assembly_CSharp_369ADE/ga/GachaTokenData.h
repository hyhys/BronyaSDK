#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHATOKENDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A5160)
#define RPG_CLIENT_GACHATOKENDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xE3B30A0)
#define RPG_CLIENT_GACHATOKENDATA_SET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xE3B30B0)

namespace RPG::Client {
namespace offsets {
struct GachaTokenData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66957u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GachaTokenShop = 0x10u;
    static constexpr ::std::size_t kField_m_ItemData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Price = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A5160u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xE3B30A0u;
    static constexpr ::std::uintptr_t kRva_set_ItemData = 0xE3B30B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaTokenData_TypeDefinitionIndex = 66957u;
#pragma pack(push, 1)
class GachaTokenData : public ::Il2CppObject {
public:
    ::RPG::GameCore::GachaTokenShopConfig* GachaTokenShop; // 0x10
    ::RPG::Client::ItemData* m_ItemData_k_u_BackingField; // 0x18
    ::System::UInt32 Price; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATOKENDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATOKENDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xE3B30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATOKENDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATOKENDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemData = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_ItemData { static constexpr ::std::uintptr_t rva = 0xE3B30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemData"; using Fn = Fn_set_ItemData; };
    ::System::Void set_ItemData(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHATOKENDATA_SET_ITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHATOKENDATA_SET_ITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaTokenData) == 0x28, "GachaTokenData size mismatch");
static_assert(offsetof(GachaTokenData, GachaTokenShop) == 0x10, "GachaTokenData.GachaTokenShop offset mismatch");
static_assert(offsetof(GachaTokenData, m_ItemData_k_u_BackingField) == 0x18, "GachaTokenData.m_ItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(GachaTokenData, Price) == 0x20, "GachaTokenData.Price offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
