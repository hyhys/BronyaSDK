#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingEntityKind.h"

#define GEDADBPPBKM_CTOR_OFFSET UNITYSDK_OFFSET(0x174511A0)
#define GEDADBPPBKM_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x17451160)
#define GEDADBPPBKM_GET_KIND_OFFSET UNITYSDK_OFFSET(0x17451170)
#define GEDADBPPBKM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17451180)
#define GEDADBPPBKM_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17451190)
#define GEDADBPPBKM_NMLNFGDJFNO_OFFSET UNITYSDK_OFFSET(0x17451260)

namespace offsets {
struct GEDADBPPBKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82575u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174511A0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x17451160u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0x17451170u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x17451180u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x17451190u;
    static constexpr ::std::uintptr_t kRva_NMLNFGDJFNO = 0x17451260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEDADBPPBKM_TypeDefinitionIndex = 82575u;
#pragma pack(push, 1)
class GEDADBPPBKM : public ::Il2CppObject {
public:
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* m_Config_k_u_BackingField; // 0x10
    ::AOPFJGOELGI* m_Entity_k_u_BackingField; // 0x18
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind m_Kind_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174511A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AOPFJGOELGI* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind a2, ::RPG::GameCore::BangbooVsChenlingEntityConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDADBPPBKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDADBPPBKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Entity = ::AOPFJGOELGI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x17451160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::AOPFJGOELGI* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDADBPPBKM_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDADBPPBKM_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0x17451170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDADBPPBKM_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingEntityKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDADBPPBKM_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x17451180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::BangbooVsChenlingEntityConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDADBPPBKM_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingEntityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDADBPPBKM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x17451190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDADBPPBKM_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDADBPPBKM_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMLNFGDJFNO = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*);
    struct Hook_NMLNFGDJFNO { static constexpr ::std::uintptr_t rva = 0x17451260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMLNFGDJFNO"; using Fn = Fn_NMLNFGDJFNO; };
    ::System::Void NMLNFGDJFNO(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDADBPPBKM_NMLNFGDJFNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingEntityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDADBPPBKM_NMLNFGDJFNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEDADBPPBKM) == 0x28, "GEDADBPPBKM size mismatch");
static_assert(offsetof(GEDADBPPBKM, m_Config_k_u_BackingField) == 0x10, "GEDADBPPBKM.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GEDADBPPBKM, m_Entity_k_u_BackingField) == 0x18, "GEDADBPPBKM.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(GEDADBPPBKM, m_Kind_k_u_BackingField) == 0x20, "GEDADBPPBKM.m_Kind_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
