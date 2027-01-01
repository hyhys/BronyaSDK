#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUESHOPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D7BC0)
#define RPG_CLIENT_ROGUESHOPINFO_SYNCMIRACLE_OFFSET UNITYSDK_OFFSET(0xF3D78C0)
#define RPG_CLIENT_ROGUESHOPINFO_SYNCBUFFSHOPITEM_OFFSET UNITYSDK_OFFSET(0xF3D7950)
#define RPG_CLIENT_ROGUESHOPINFO_SYNCBUFFSHOPCONFIG_OFFSET UNITYSDK_OFFSET(0xF3D79B0)
#define RPG_CLIENT_ROGUESHOPINFO_SYNCFORMULASHOPITEM_OFFSET UNITYSDK_OFFSET(0xF3D7A20)
#define RPG_CLIENT_ROGUESHOPINFO_SYNCFORMULASHOPCONFIG_OFFSET UNITYSDK_OFFSET(0xF3D7A80)
#define RPG_CLIENT_ROGUESHOPINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3D7AF0)
#define RPG_CLIENT_ROGUESHOPINFO_GET_MIRACLESHOP_OFFSET UNITYSDK_OFFSET(0xF3D7B60)
#define RPG_CLIENT_ROGUESHOPINFO_SET_MIRACLESHOP_OFFSET UNITYSDK_OFFSET(0xF3D7B70)
#define RPG_CLIENT_ROGUESHOPINFO_GET_BUFFSHOP_OFFSET UNITYSDK_OFFSET(0xF3D7B80)
#define RPG_CLIENT_ROGUESHOPINFO_SET_BUFFSHOP_OFFSET UNITYSDK_OFFSET(0xF3D7B90)
#define RPG_CLIENT_ROGUESHOPINFO_GET_FORMULASHOP_OFFSET UNITYSDK_OFFSET(0xF3D7BA0)
#define RPG_CLIENT_ROGUESHOPINFO_SET_FORMULASHOP_OFFSET UNITYSDK_OFFSET(0xF3D7BB0)

namespace RPG::Client {
namespace offsets {
struct RogueShopInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70480u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffShop_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FormulaShop_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MiracleShop_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D7BC0u;
    static constexpr ::std::uintptr_t kRva_SyncMiracle = 0xF3D78C0u;
    static constexpr ::std::uintptr_t kRva_SyncBuffShopItem = 0xF3D7950u;
    static constexpr ::std::uintptr_t kRva_SyncBuffShopConfig = 0xF3D79B0u;
    static constexpr ::std::uintptr_t kRva_SyncFormulaShopItem = 0xF3D7A20u;
    static constexpr ::std::uintptr_t kRva_SyncFormulaShopConfig = 0xF3D7A80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3D7AF0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleShop = 0xF3D7B60u;
    static constexpr ::std::uintptr_t kRva_set_MiracleShop = 0xF3D7B70u;
    static constexpr ::std::uintptr_t kRva_get_BuffShop = 0xF3D7B80u;
    static constexpr ::std::uintptr_t kRva_set_BuffShop = 0xF3D7B90u;
    static constexpr ::std::uintptr_t kRva_get_FormulaShop = 0xF3D7BA0u;
    static constexpr ::std::uintptr_t kRva_set_FormulaShop = 0xF3D7BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueShopInfo_TypeDefinitionIndex = 70480u;
#pragma pack(push, 1)
class RogueShopInfo : public ::Il2CppObject {
public:
    ::RPG::Client::RogueBuffShopData* m_BuffShop_k_u_BackingField; // 0x10
    ::RPG::Client::RogueFormulaShopData* m_FormulaShop_k_u_BackingField; // 0x18
    ::RPG::Client::RogueMiracleShopData* m_MiracleShop_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncMiracle = ::System::Void (*)(void*, ::AGKONMPOJKP*, const ::MethodInfo*);
    struct Hook_SyncMiracle { static constexpr ::std::uintptr_t rva = 0xF3D78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMiracle"; using Fn = Fn_SyncMiracle; };
    ::System::Void SyncMiracle(::AGKONMPOJKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_SYNCMIRACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGKONMPOJKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_SYNCMIRACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBuffShopItem = ::System::Void (*)(void*, ::DAENHKENJHK*, const ::MethodInfo*);
    struct Hook_SyncBuffShopItem { static constexpr ::std::uintptr_t rva = 0xF3D7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBuffShopItem"; using Fn = Fn_SyncBuffShopItem; };
    ::System::Void SyncBuffShopItem(::DAENHKENJHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_SYNCBUFFSHOPITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAENHKENJHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_SYNCBUFFSHOPITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBuffShopConfig = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_SyncBuffShopConfig { static constexpr ::std::uintptr_t rva = 0xF3D79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBuffShopConfig"; using Fn = Fn_SyncBuffShopConfig; };
    ::System::Void SyncBuffShopConfig(::System::Int32 a1, ::System::Int32 a2, ::CAGKEDMHEOI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_SYNCBUFFSHOPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_SYNCBUFFSHOPCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncFormulaShopItem = ::System::Void (*)(void*, ::GBHAHDBDOIE*, const ::MethodInfo*);
    struct Hook_SyncFormulaShopItem { static constexpr ::std::uintptr_t rva = 0xF3D7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFormulaShopItem"; using Fn = Fn_SyncFormulaShopItem; };
    ::System::Void SyncFormulaShopItem(::GBHAHDBDOIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_SYNCFORMULASHOPITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBHAHDBDOIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_SYNCFORMULASHOPITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFormulaShopConfig = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_SyncFormulaShopConfig { static constexpr ::std::uintptr_t rva = 0xF3D7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFormulaShopConfig"; using Fn = Fn_SyncFormulaShopConfig; };
    ::System::Void SyncFormulaShopConfig(::System::Int32 a1, ::System::Int32 a2, ::CAGKEDMHEOI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_SYNCFORMULASHOPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_SYNCFORMULASHOPCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3D7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleShop = ::RPG::Client::RogueMiracleShopData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleShop { static constexpr ::std::uintptr_t rva = 0xF3D7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleShop"; using Fn = Fn_get_MiracleShop; };
    ::RPG::Client::RogueMiracleShopData* get_MiracleShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_GET_MIRACLESHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMiracleShopData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_GET_MIRACLESHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MiracleShop = ::System::Void (*)(void*, ::RPG::Client::RogueMiracleShopData*, const ::MethodInfo*);
    struct Hook_set_MiracleShop { static constexpr ::std::uintptr_t rva = 0xF3D7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleShop"; using Fn = Fn_set_MiracleShop; };
    ::System::Void set_MiracleShop(::RPG::Client::RogueMiracleShopData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_SET_MIRACLESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMiracleShopData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_SET_MIRACLESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffShop = ::RPG::Client::RogueBuffShopData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffShop { static constexpr ::std::uintptr_t rva = 0xF3D7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffShop"; using Fn = Fn_get_BuffShop; };
    ::RPG::Client::RogueBuffShopData* get_BuffShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_GET_BUFFSHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffShopData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_GET_BUFFSHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffShop = ::System::Void (*)(void*, ::RPG::Client::RogueBuffShopData*, const ::MethodInfo*);
    struct Hook_set_BuffShop { static constexpr ::std::uintptr_t rva = 0xF3D7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffShop"; using Fn = Fn_set_BuffShop; };
    ::System::Void set_BuffShop(::RPG::Client::RogueBuffShopData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_SET_BUFFSHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBuffShopData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_SET_BUFFSHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FormulaShop = ::RPG::Client::RogueFormulaShopData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaShop { static constexpr ::std::uintptr_t rva = 0xF3D7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaShop"; using Fn = Fn_get_FormulaShop; };
    ::RPG::Client::RogueFormulaShopData* get_FormulaShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_GET_FORMULASHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaShopData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_GET_FORMULASHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FormulaShop = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaShopData*, const ::MethodInfo*);
    struct Hook_set_FormulaShop { static constexpr ::std::uintptr_t rva = 0xF3D7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FormulaShop"; using Fn = Fn_set_FormulaShop; };
    ::System::Void set_FormulaShop(::RPG::Client::RogueFormulaShopData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESHOPINFO_SET_FORMULASHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaShopData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESHOPINFO_SET_FORMULASHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueShopInfo) == 0x28, "RogueShopInfo size mismatch");
static_assert(offsetof(RogueShopInfo, m_BuffShop_k_u_BackingField) == 0x10, "RogueShopInfo.m_BuffShop_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueShopInfo, m_FormulaShop_k_u_BackingField) == 0x18, "RogueShopInfo.m_FormulaShop_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueShopInfo, m_MiracleShop_k_u_BackingField) == 0x20, "RogueShopInfo.m_MiracleShop_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
