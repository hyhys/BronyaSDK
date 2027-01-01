#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/it/ItemRarity.h"

#define RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A8C70)
#define RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0xE3AFF10)
#define RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_GACHAPOOL_OFFSET UNITYSDK_OFFSET(0xE3AFF60)
#define RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_GACHAPOOL_OFFSET UNITYSDK_OFFSET(0xE3AFF70)
#define RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_DRAWDATA_OFFSET UNITYSDK_OFFSET(0xE3AFF80)
#define RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_DRAWDATA_OFFSET UNITYSDK_OFFSET(0xE3AFF90)
#define RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_MAXRARITY_OFFSET UNITYSDK_OFFSET(0xE3AFFA0)
#define RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_MAXRARITY_OFFSET UNITYSDK_OFFSET(0xE3AFFB0)

namespace RPG::Client {
namespace offsets {
struct GachaModule__DrawInfoCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66936u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GachaPool_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DrawData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxRarity_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A8C70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE3AFF10u;
    static constexpr ::std::uintptr_t kRva_get_GachaPool = 0xE3AFF60u;
    static constexpr ::std::uintptr_t kRva_set_GachaPool = 0xE3AFF70u;
    static constexpr ::std::uintptr_t kRva_get_DrawData = 0xE3AFF80u;
    static constexpr ::std::uintptr_t kRva_set_DrawData = 0xE3AFF90u;
    static constexpr ::std::uintptr_t kRva_get_MaxRarity = 0xE3AFFA0u;
    static constexpr ::std::uintptr_t kRva_set_MaxRarity = 0xE3AFFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaModule__DrawInfoCache_TypeDefinitionIndex = 66936u;
#pragma pack(push, 1)
class GachaModule__DrawInfoCache : public ::Il2CppObject {
public:
    ::RPG::Client::BaseGachaPoolData* m_GachaPool_k_u_BackingField; // 0x10
    ::RPG::Client::GachaDrawData* m_DrawData_k_u_BackingField; // 0x18
    ::RPG::GameCore::ItemRarity m_MaxRarity_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE3AFF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaPool = ::RPG::Client::BaseGachaPoolData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaPool { static constexpr ::std::uintptr_t rva = 0xE3AFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaPool"; using Fn = Fn_get_GachaPool; };
    ::RPG::Client::BaseGachaPoolData* get_GachaPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_GACHAPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGachaPoolData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_GACHAPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaPool = ::System::Void (*)(void*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*);
    struct Hook_set_GachaPool { static constexpr ::std::uintptr_t rva = 0xE3AFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaPool"; using Fn = Fn_set_GachaPool; };
    ::System::Void set_GachaPool(::RPG::Client::BaseGachaPoolData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_GACHAPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGachaPoolData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_GACHAPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DrawData = ::RPG::Client::GachaDrawData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawData { static constexpr ::std::uintptr_t rva = 0xE3AFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawData"; using Fn = Fn_get_DrawData; };
    ::RPG::Client::GachaDrawData* get_DrawData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_DRAWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GachaDrawData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_DRAWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DrawData = ::System::Void (*)(void*, ::RPG::Client::GachaDrawData*, const ::MethodInfo*);
    struct Hook_set_DrawData { static constexpr ::std::uintptr_t rva = 0xE3AFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DrawData"; using Fn = Fn_set_DrawData; };
    ::System::Void set_DrawData(::RPG::Client::GachaDrawData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_DRAWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GachaDrawData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_DRAWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRarity = ::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRarity { static constexpr ::std::uintptr_t rva = 0xE3AFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRarity"; using Fn = Fn_get_MaxRarity; };
    ::RPG::GameCore::ItemRarity get_MaxRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_MAXRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_GET_MAXRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRarity = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_set_MaxRarity { static constexpr ::std::uintptr_t rva = 0xE3AFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRarity"; using Fn = Fn_set_MaxRarity; };
    ::System::Void set_MaxRarity(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_MAXRARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAMODULE_DRAWINFOCACHE_SET_MAXRARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaModule__DrawInfoCache) == 0x28, "GachaModule__DrawInfoCache size mismatch");
static_assert(offsetof(GachaModule__DrawInfoCache, m_GachaPool_k_u_BackingField) == 0x10, "GachaModule__DrawInfoCache.m_GachaPool_k_u_BackingField offset mismatch");
static_assert(offsetof(GachaModule__DrawInfoCache, m_DrawData_k_u_BackingField) == 0x18, "GachaModule__DrawInfoCache.m_DrawData_k_u_BackingField offset mismatch");
static_assert(offsetof(GachaModule__DrawInfoCache, m_MaxRarity_k_u_BackingField) == 0x20, "GachaModule__DrawInfoCache.m_MaxRarity_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
