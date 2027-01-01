#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOANFGCEPDB_CTOR_OFFSET UNITYSDK_OFFSET(0x16F93480)
#define EOANFGCEPDB_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0x16F93310)
#define EOANFGCEPDB_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0x16F93320)
#define EOANFGCEPDB_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x16F93330)

namespace offsets {
struct EOANFGCEPDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65355u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PMOBKALDENA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F93480u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0x16F93310u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0x16F93320u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x16F93330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOANFGCEPDB_TypeDefinitionIndex = 65355u;
#pragma pack(push, 1)
class EOANFGCEPDB : public ::Il2CppObject {
public:
    ::FOMHINEDOIA* m_Factory_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::LNNEBLLJHPC, ::RPG::AvatarSystem::AvatarServant*>* PMOBKALDENA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F93480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOANFGCEPDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOANFGCEPDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::FOMHINEDOIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0x16F93310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::FOMHINEDOIA* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOANFGCEPDB_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOMHINEDOIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOANFGCEPDB_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::FOMHINEDOIA*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0x16F93320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::FOMHINEDOIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOANFGCEPDB_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOMHINEDOIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOANFGCEPDB_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::RPG::AvatarSystem::AvatarServant* (*)(void*, ::LNNEBLLJHPC*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x16F93330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::RPG::AvatarSystem::AvatarServant* ACMKLFOMPFC(::LNNEBLLJHPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOANFGCEPDB_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarServant* (*)(void*, ::LNNEBLLJHPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOANFGCEPDB_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOANFGCEPDB) == 0x20, "EOANFGCEPDB size mismatch");
static_assert(offsetof(EOANFGCEPDB, m_Factory_k_u_BackingField) == 0x10, "EOANFGCEPDB.m_Factory_k_u_BackingField offset mismatch");
static_assert(offsetof(EOANFGCEPDB, PMOBKALDENA) == 0x18, "EOANFGCEPDB.PMOBKALDENA offset mismatch");
UNITYSDK_DIAG_POP
