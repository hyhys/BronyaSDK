#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HILCAKBIOGM_CTOR_OFFSET UNITYSDK_OFFSET(0x177C0AF0)
#define HILCAKBIOGM_IALMFPJLFMG_OFFSET UNITYSDK_OFFSET(0x177C0980)
#define HILCAKBIOGM_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x177C09D0)
#define HILCAKBIOGM_DGDJPPGAHNA_OFFSET UNITYSDK_OFFSET(0x177C0A20)
#define HILCAKBIOGM_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0x177C0A70)
#define HILCAKBIOGM_NEIFJFDPBOP_OFFSET UNITYSDK_OFFSET(0x177C0A80)

namespace offsets {
struct HILCAKBIOGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69787u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177C0AF0u;
    static constexpr ::std::uintptr_t kRva_IALMFPJLFMG = 0x177C0980u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x177C09D0u;
    static constexpr ::std::uintptr_t kRva_DGDJPPGAHNA = 0x177C0A20u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0x177C0A70u;
    static constexpr ::std::uintptr_t kRva_NEIFJFDPBOP = 0x177C0A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HILCAKBIOGM_TypeDefinitionIndex = 69787u;
#pragma pack(push, 1)
class HILCAKBIOGM : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* m_ItemData_k_u_BackingField; // 0x10
    ::RPG::GameCore::PlanetFesUseItemRow* IBPBJBOKKMF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesUseItemRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177C0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PlanetFesUseItemRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCAKBIOGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesUseItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCAKBIOGM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IALMFPJLFMG = ::RPG::GameCore::PlanetFesItemUseType (*)(void*, const ::MethodInfo*);
    struct Hook_IALMFPJLFMG { static constexpr ::std::uintptr_t rva = 0x177C0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IALMFPJLFMG"; using Fn = Fn_IALMFPJLFMG; };
    ::RPG::GameCore::PlanetFesItemUseType IALMFPJLFMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCAKBIOGM_IALMFPJLFMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesItemUseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCAKBIOGM_IALMFPJLFMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x177C09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::UInt32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCAKBIOGM_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCAKBIOGM_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGDJPPGAHNA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGDJPPGAHNA { static constexpr ::std::uintptr_t rva = 0x177C0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDJPPGAHNA"; using Fn = Fn_DGDJPPGAHNA; };
    ::System::UInt32 DGDJPPGAHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCAKBIOGM_DGDJPPGAHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCAKBIOGM_DGDJPPGAHNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0x177C0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCAKBIOGM_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCAKBIOGM_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NEIFJFDPBOP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NEIFJFDPBOP { static constexpr ::std::uintptr_t rva = 0x177C0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEIFJFDPBOP"; using Fn = Fn_NEIFJFDPBOP; };
    ::System::UInt32 NEIFJFDPBOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HILCAKBIOGM_NEIFJFDPBOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HILCAKBIOGM_NEIFJFDPBOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HILCAKBIOGM) == 0x20, "HILCAKBIOGM size mismatch");
static_assert(offsetof(HILCAKBIOGM, m_ItemData_k_u_BackingField) == 0x10, "HILCAKBIOGM.m_ItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(HILCAKBIOGM, IBPBJBOKKMF) == 0x18, "HILCAKBIOGM.IBPBJBOKKMF offset mismatch");
UNITYSDK_DIAG_POP
