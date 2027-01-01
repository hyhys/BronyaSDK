#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MONOPOLYASSETWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC88550)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEC8A290)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC8A300)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_SET_ID_OFFSET UNITYSDK_OFFSET(0xEC8A310)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEC8A320)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xEC8A330)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_TAXVALUE_OFFSET UNITYSDK_OFFSET(0xEC89420)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_BONUSVALUE_OFFSET UNITYSDK_OFFSET(0xEC8A340)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xEC8A3E0)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_FIGUREPATH_OFFSET UNITYSDK_OFFSET(0xEC8A480)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ASSETNAME_OFFSET UNITYSDK_OFFSET(0xEC8A530)
#define RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ASSETDESC_OFFSET UNITYSDK_OFFSET(0xEC8A610)

namespace RPG::Client {
namespace offsets {
struct MonopolyAssetWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69343u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC88550u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xEC8A290u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEC8A300u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEC8A310u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xEC8A320u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xEC8A330u;
    static constexpr ::std::uintptr_t kRva_get_TaxValue = 0xEC89420u;
    static constexpr ::std::uintptr_t kRva_get_BonusValue = 0xEC8A340u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xEC8A3E0u;
    static constexpr ::std::uintptr_t kRva_get_FigurePath = 0xEC8A480u;
    static constexpr ::std::uintptr_t kRva_get_AssetName = 0xEC8A530u;
    static constexpr ::std::uintptr_t kRva_get_AssetDesc = 0xEC8A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyAssetWrapper_TypeDefinitionIndex = 69343u;
#pragma pack(push, 1)
class MonopolyAssetWrapper : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::System::UInt32 m_Level_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC88550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::MonopolyAssetConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xEC8A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::MonopolyAssetConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyAssetConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEC8A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEC8A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xEC8A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xEC8A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TaxValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaxValue { static constexpr ::std::uintptr_t rva = 0xEC89420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaxValue"; using Fn = Fn_get_TaxValue; };
    ::System::UInt32 get_TaxValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_TAXVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_TAXVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusValue { static constexpr ::std::uintptr_t rva = 0xEC8A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusValue"; using Fn = Fn_get_BonusValue; };
    ::System::UInt32 get_BonusValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_BONUSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_BONUSVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xEC8A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigurePath { static constexpr ::std::uintptr_t rva = 0xEC8A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigurePath"; using Fn = Fn_get_FigurePath; };
    ::System::String* get_FigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_FIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_FIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetName { static constexpr ::std::uintptr_t rva = 0xEC8A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetName"; using Fn = Fn_get_AssetName; };
    ::RPG::Client::TextID get_AssetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ASSETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ASSETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssetDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetDesc { static constexpr ::std::uintptr_t rva = 0xEC8A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetDesc"; using Fn = Fn_get_AssetDesc; };
    ::RPG::Client::TextID get_AssetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ASSETDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYASSETWRAPPER_GET_ASSETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyAssetWrapper) == 0x18, "MonopolyAssetWrapper size mismatch");
static_assert(offsetof(MonopolyAssetWrapper, m_ID_k_u_BackingField) == 0x10, "MonopolyAssetWrapper.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyAssetWrapper, m_Level_k_u_BackingField) == 0x14, "MonopolyAssetWrapper.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
