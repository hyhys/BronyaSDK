#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_CTOR_OFFSET UNITYSDK_OFFSET(0xF48CE90)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_REFRESH_OFFSET UNITYSDK_OFFSET(0xF48D0E0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GENERATESHOPDATA_OFFSET UNITYSDK_OFFSET(0xF48CEC0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GETFUNCTYPE_OFFSET UNITYSDK_OFFSET(0xF48D450)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GETFUNCID_OFFSET UNITYSDK_OFFSET(0xF48D4A0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_OPENFUNCUIPAGE_OFFSET UNITYSDK_OFFSET(0xF48D4E0)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF48D640)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_SET_ISDISABLE_OFFSET UNITYSDK_OFFSET(0xF48D650)
#define RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GET_SHOPITEMLIST_OFFSET UNITYSDK_OFFSET(0xF48D210)

namespace RPG::Client {
namespace offsets {
struct RogueWorkBenchMagicUnitShop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShopItemList = 0x10u;
    static constexpr ::std::size_t kField_m_FuncID = 0x18u;
    static constexpr ::std::size_t kField_m_IsDisable_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF48CE90u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF48D0E0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateShopData = 0xF48CEC0u;
    static constexpr ::std::uintptr_t kRva_GetFuncType = 0xF48D450u;
    static constexpr int kSlot_GetFuncType = 4;
    static constexpr ::std::uintptr_t kRva_GetFuncID = 0xF48D4A0u;
    static constexpr int kSlot_GetFuncID = 5;
    static constexpr ::std::uintptr_t kRva_OpenFuncUIPage = 0xF48D4E0u;
    static constexpr int kSlot_OpenFuncUIPage = 6;
    static constexpr ::std::uintptr_t kRva_get_IsDisable = 0xF48D640u;
    static constexpr int kSlot_get_IsDisable = 7;
    static constexpr ::std::uintptr_t kRva_set_IsDisable = 0xF48D650u;
    static constexpr ::std::uintptr_t kRva_get_ShopItemList = 0xF48D210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueWorkBenchMagicUnitShop_TypeDefinitionIndex = 70491u;
#pragma pack(push, 1)
class RogueWorkBenchMagicUnitShop : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueWorkBenchMagicUnitShopItem*>* m_ShopItemList; // 0x10
    ::System::UInt32 m_FuncID; // 0x18
    ::System::Boolean m_IsDisable_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::BAHBCFDAIKG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF48CE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::BAHBCFDAIKG* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::BAHBCFDAIKG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchMagicUnitShop*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF48D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::Client::RogueWorkBenchMagicUnitShop* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueWorkBenchMagicUnitShop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateShopData = ::System::Void (*)(void*, ::BAHBCFDAIKG*, const ::MethodInfo*);
    struct Hook_m_GenerateShopData { static constexpr ::std::uintptr_t rva = 0xF48CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateShopData"; using Fn = Fn_m_GenerateShopData; };
    ::System::Void m_GenerateShopData(::BAHBCFDAIKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GENERATESHOPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAHBCFDAIKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GENERATESHOPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFuncType = ::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncType { static constexpr ::std::uintptr_t rva = 0xF48D450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFuncType"; using Fn = Fn_GetFuncType; };
    ::RPG::GameCore::RogueWorkbenchFuncType GetFuncType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GETFUNCTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueWorkbenchFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GETFUNCTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RogueWorkbenchFuncType CallVirtual_GetFuncType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RogueWorkbenchFuncType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetFuncID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncID { static constexpr ::std::uintptr_t rva = 0xF48D4A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFuncID"; using Fn = Fn_GetFuncID; };
    ::System::UInt32 GetFuncID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GETFUNCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GETFUNCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetFuncID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OpenFuncUIPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenFuncUIPage { static constexpr ::std::uintptr_t rva = 0xF48D4E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OpenFuncUIPage"; using Fn = Fn_OpenFuncUIPage; };
    ::RPG::Client::LuaUIController* OpenFuncUIPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_OPENFUNCUIPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_OPENFUNCUIPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_OpenFuncUIPage(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_IsDisable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisable { static constexpr ::std::uintptr_t rva = 0xF48D640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDisable"; using Fn = Fn_get_IsDisable; };
    ::System::Boolean get_IsDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GET_ISDISABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GET_ISDISABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsDisable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisable { static constexpr ::std::uintptr_t rva = 0xF48D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisable"; using Fn = Fn_set_IsDisable; };
    ::System::Void set_IsDisable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_SET_ISDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_SET_ISDISABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopItemList = ::Il2CppList<::RPG::Client::RogueWorkBenchMagicUnitShopItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopItemList { static constexpr ::std::uintptr_t rva = 0xF48D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopItemList"; using Fn = Fn_get_ShopItemList; };
    ::Il2CppList<::RPG::Client::RogueWorkBenchMagicUnitShopItem*>* get_ShopItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GET_SHOPITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueWorkBenchMagicUnitShopItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEWORKBENCHMAGICUNITSHOP_GET_SHOPITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueWorkBenchMagicUnitShop) == 0x20, "RogueWorkBenchMagicUnitShop size mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShop, m_ShopItemList) == 0x10, "RogueWorkBenchMagicUnitShop.m_ShopItemList offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShop, m_FuncID) == 0x18, "RogueWorkBenchMagicUnitShop.m_FuncID offset mismatch");
static_assert(offsetof(RogueWorkBenchMagicUnitShop, m_IsDisable_k_u_BackingField) == 0x1C, "RogueWorkBenchMagicUnitShop.m_IsDisable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
