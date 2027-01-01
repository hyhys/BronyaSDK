#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MODHHPELPLO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA7D2B0)
#define MODHHPELPLO_GET_ROUTES_OFFSET UNITYSDK_OFFSET(0xCA7D2A0)
#define MODHHPELPLO_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0xCA7D330)

namespace offsets {
struct MODHHPELPLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66555u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Routes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_IPBJJAJCCKD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA7D2B0u;
    static constexpr ::std::uintptr_t kRva_get_Routes = 0xCA7D2A0u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0xCA7D330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MODHHPELPLO_TypeDefinitionIndex = 66555u;
#pragma pack(push, 1)
class MODHHPELPLO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRoute*>* m_Routes_k_u_BackingField; // 0x10
    ::FFPAHFKMNOC* IPBJJAJCCKD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FFPAHFKMNOC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA7D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FFPAHFKMNOC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODHHPELPLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFPAHFKMNOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODHHPELPLO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Routes = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRoute*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Routes { static constexpr ::std::uintptr_t rva = 0xCA7D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Routes"; using Fn = Fn_get_Routes; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRoute*>* get_Routes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODHHPELPLO_GET_ROUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleRoute*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODHHPELPLO_GET_ROUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::RPG::Client::ExpeditionBattleRoute* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0xCA7D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::RPG::Client::ExpeditionBattleRoute* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MODHHPELPLO_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRoute* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MODHHPELPLO_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MODHHPELPLO) == 0x20, "MODHHPELPLO size mismatch");
static_assert(offsetof(MODHHPELPLO, m_Routes_k_u_BackingField) == 0x10, "MODHHPELPLO.m_Routes_k_u_BackingField offset mismatch");
static_assert(offsetof(MODHHPELPLO, IPBJJAJCCKD) == 0x18, "MODHHPELPLO.IPBJJAJCCKD offset mismatch");
UNITYSDK_DIAG_POP
