#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCKCFKKKHED_CTOR_OFFSET UNITYSDK_OFFSET(0xC2ABB00)
#define KCKCFKKKHED_CMFNIOPDKMF_OFFSET UNITYSDK_OFFSET(0xC2ABBD0)
#define KCKCFKKKHED_OICFNMHEDJP_OFFSET UNITYSDK_OFFSET(0xC2ABC20)
#define KCKCFKKKHED_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xC2ABC70)
#define KCKCFKKKHED_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xC2ABC80)
#define KCKCFKKKHED_LDCLKBMNIIA_OFFSET UNITYSDK_OFFSET(0xC2ABC90)
#define KCKCFKKKHED_GET_MAPDATAKEY_OFFSET UNITYSDK_OFFSET(0xC2ABCE0)
#define KCKCFKKKHED_SET_MAPDATAKEY_OFFSET UNITYSDK_OFFSET(0xC2ABCF0)

namespace offsets {
struct KCKCFKKKHED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65539u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapDataKey_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x18u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2ABB00u;
    static constexpr ::std::uintptr_t kRva_CMFNIOPDKMF = 0xC2ABBD0u;
    static constexpr ::std::uintptr_t kRva_OICFNMHEDJP = 0xC2ABC20u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xC2ABC70u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xC2ABC80u;
    static constexpr ::std::uintptr_t kRva_LDCLKBMNIIA = 0xC2ABC90u;
    static constexpr ::std::uintptr_t kRva_get_MapDataKey = 0xC2ABCE0u;
    static constexpr ::std::uintptr_t kRva_set_MapDataKey = 0xC2ABCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCKCFKKKHED_TypeDefinitionIndex = 65539u;
#pragma pack(push, 1)
class KCKCFKKKHED : public ::Il2CppObject {
public:
    ::RPG::Client::MapDataKey* m_MapDataKey_k_u_BackingField; // 0x10
    ::RPG::GameCore::NPCMonsterTrackConfigRow* IBPBJBOKKMF; // 0x18
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::NPCMonsterTrackConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2ABB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::NPCMonsterTrackConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKCFKKKHED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCMonsterTrackConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKCFKKKHED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMFNIOPDKMF = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_CMFNIOPDKMF { static constexpr ::std::uintptr_t rva = 0xC2ABBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFNIOPDKMF"; using Fn = Fn_CMFNIOPDKMF; };
    ::Il2CppArray<::System::Int32>* CMFNIOPDKMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKCFKKKHED_CMFNIOPDKMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKCFKKKHED_CMFNIOPDKMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OICFNMHEDJP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OICFNMHEDJP { static constexpr ::std::uintptr_t rva = 0xC2ABC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICFNMHEDJP"; using Fn = Fn_OICFNMHEDJP; };
    ::System::UInt32 OICFNMHEDJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKCFKKKHED_OICFNMHEDJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKCFKKKHED_OICFNMHEDJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xC2ABC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKCFKKKHED_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKCFKKKHED_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xC2ABC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKCFKKKHED_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKCFKKKHED_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDCLKBMNIIA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LDCLKBMNIIA { static constexpr ::std::uintptr_t rva = 0xC2ABC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDCLKBMNIIA"; using Fn = Fn_LDCLKBMNIIA; };
    ::System::UInt32 LDCLKBMNIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKCFKKKHED_LDCLKBMNIIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKCFKKKHED_LDCLKBMNIIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapDataKey = ::RPG::Client::MapDataKey* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDataKey { static constexpr ::std::uintptr_t rva = 0xC2ABCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDataKey"; using Fn = Fn_get_MapDataKey; };
    ::RPG::Client::MapDataKey* get_MapDataKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKCFKKKHED_GET_MAPDATAKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDataKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKCFKKKHED_GET_MAPDATAKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapDataKey = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_set_MapDataKey { static constexpr ::std::uintptr_t rva = 0xC2ABCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapDataKey"; using Fn = Fn_set_MapDataKey; };
    ::System::Void set_MapDataKey(::RPG::Client::MapDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCKCFKKKHED_SET_MAPDATAKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCKCFKKKHED_SET_MAPDATAKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCKCFKKKHED) == 0x28, "KCKCFKKKHED size mismatch");
static_assert(offsetof(KCKCFKKKHED, m_MapDataKey_k_u_BackingField) == 0x10, "KCKCFKKKHED.m_MapDataKey_k_u_BackingField offset mismatch");
static_assert(offsetof(KCKCFKKKHED, IBPBJBOKKMF) == 0x18, "KCKCFKKKHED.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(KCKCFKKKHED, m_FloorID_k_u_BackingField) == 0x20, "KCKCFKKKHED.m_FloorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
