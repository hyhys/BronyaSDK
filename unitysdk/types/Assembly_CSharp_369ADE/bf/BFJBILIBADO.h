#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BFJBILIBADO_CTOR_OFFSET UNITYSDK_OFFSET(0xC2030A0)
#define BFJBILIBADO_GET_MAPS_OFFSET UNITYSDK_OFFSET(0xC203090)
#define BFJBILIBADO_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0xC203120)

namespace offsets {
struct BFJBILIBADO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66553u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIJOOBIAPGP = 0x10u;
    static constexpr ::std::size_t kField_m_Maps_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2030A0u;
    static constexpr ::std::uintptr_t kRva_get_Maps = 0xC203090u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0xC203120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFJBILIBADO_TypeDefinitionIndex = 66553u;
#pragma pack(push, 1)
class BFJBILIBADO : public ::Il2CppObject {
public:
    ::OPBLDAGPPFB* NIJOOBIAPGP; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMap*>* m_Maps_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OPBLDAGPPFB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2030A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OPBLDAGPPFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJBILIBADO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPBLDAGPPFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJBILIBADO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Maps = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMap*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Maps { static constexpr ::std::uintptr_t rva = 0xC203090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Maps"; using Fn = Fn_get_Maps; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMap*>* get_Maps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJBILIBADO_GET_MAPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMap*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJBILIBADO_GET_MAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::RPG::Client::ExpeditionBattleMap* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0xC203120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::RPG::Client::ExpeditionBattleMap* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJBILIBADO_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMap* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJBILIBADO_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFJBILIBADO) == 0x20, "BFJBILIBADO size mismatch");
static_assert(offsetof(BFJBILIBADO, NIJOOBIAPGP) == 0x10, "BFJBILIBADO.NIJOOBIAPGP offset mismatch");
static_assert(offsetof(BFJBILIBADO, m_Maps_k_u_BackingField) == 0x18, "BFJBILIBADO.m_Maps_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
