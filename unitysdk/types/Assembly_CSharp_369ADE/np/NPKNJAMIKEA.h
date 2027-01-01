#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ep/EPPIFJBJJOO.h"

#define NPKNJAMIKEA_CTOR_OFFSET UNITYSDK_OFFSET(0xCDBF950)
#define NPKNJAMIKEA_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xCDBF960)
#define NPKNJAMIKEA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDBF970)
#define NPKNJAMIKEA_PKMHODPACHF_OFFSET UNITYSDK_OFFSET(0xCDBFA00)
#define NPKNJAMIKEA_PKBEIHIGMHH_OFFSET UNITYSDK_OFFSET(0xCDBFCC0)
#define NPKNJAMIKEA_MPKLOIGJIPG_OFFSET UNITYSDK_OFFSET(0xCDBFDD0)
#define NPKNJAMIKEA_NEAOBDKMICI_OFFSET UNITYSDK_OFFSET(0xCDBFDE0)
#define NPKNJAMIKEA_MGCHGOBPKCA_OFFSET UNITYSDK_OFFSET(0xCDBFFB0)

namespace offsets {
struct NPKNJAMIKEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59245u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDBF950u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xCDBF960u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCDBF970u;
    static constexpr ::std::uintptr_t kRva_PKMHODPACHF = 0xCDBFA00u;
    static constexpr int kSlot_PKMHODPACHF = 8;
    static constexpr ::std::uintptr_t kRva_PKBEIHIGMHH = 0xCDBFCC0u;
    static constexpr ::std::uintptr_t kRva_MPKLOIGJIPG = 0xCDBFDD0u;
    static constexpr int kSlot_MPKLOIGJIPG = 9;
    static constexpr ::std::uintptr_t kRva_NEAOBDKMICI = 0xCDBFDE0u;
    static constexpr int kSlot_NEAOBDKMICI = 10;
    static constexpr ::std::uintptr_t kRva_MGCHGOBPKCA = 0xCDBFFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPKNJAMIKEA_TypeDefinitionIndex = 59245u;
#pragma pack(push, 1)
class NPKNJAMIKEA : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleEventDataComponent* m_Owner_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDBF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleEventDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKNJAMIKEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKNJAMIKEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::GameCore::BattleEventDataComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xCDBF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::GameCore::BattleEventDataComponent* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKNJAMIKEA_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventDataComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKNJAMIKEA_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NPKNJAMIKEA* (*)(::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCDBF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NPKNJAMIKEA* BPLPBPMEODA(::RPG::GameCore::BattleEventDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKNJAMIKEA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NPKNJAMIKEA* (*)(::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKNJAMIKEA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PKMHODPACHF = ::System::Void (*)(void*, ::LHHEGNEBMLN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKMHODPACHF { static constexpr ::std::uintptr_t rva = 0xCDBFA00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PKMHODPACHF"; using Fn = Fn_PKMHODPACHF; };
    ::System::Void PKMHODPACHF(::LHHEGNEBMLN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKNJAMIKEA_PKMHODPACHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHEGNEBMLN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKNJAMIKEA_PKMHODPACHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PKMHODPACHF(::LHHEGNEBMLN* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_PKBEIHIGMHH = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PKBEIHIGMHH { static constexpr ::std::uintptr_t rva = 0xCDBFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBEIHIGMHH"; using Fn = Fn_PKBEIHIGMHH; };
    ::System::Boolean PKBEIHIGMHH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKNJAMIKEA_PKBEIHIGMHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKNJAMIKEA_PKBEIHIGMHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPKLOIGJIPG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPKLOIGJIPG { static constexpr ::std::uintptr_t rva = 0xCDBFDD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MPKLOIGJIPG"; using Fn = Fn_MPKLOIGJIPG; };
    ::System::Boolean MPKLOIGJIPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKNJAMIKEA_MPKLOIGJIPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKNJAMIKEA_MPKLOIGJIPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MPKLOIGJIPG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NEAOBDKMICI = ::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*);
    struct Hook_NEAOBDKMICI { static constexpr ::std::uintptr_t rva = 0xCDBFDE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NEAOBDKMICI"; using Fn = Fn_NEAOBDKMICI; };
    ::System::Void NEAOBDKMICI(::EPPIFJBJJOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKNJAMIKEA_NEAOBDKMICI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKNJAMIKEA_NEAOBDKMICI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NEAOBDKMICI(::EPPIFJBJJOO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MGCHGOBPKCA = ::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*);
    struct Hook_MGCHGOBPKCA { static constexpr ::std::uintptr_t rva = 0xCDBFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGCHGOBPKCA"; using Fn = Fn_MGCHGOBPKCA; };
    ::System::Void MGCHGOBPKCA(::EPPIFJBJJOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKNJAMIKEA_MGCHGOBPKCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKNJAMIKEA_MGCHGOBPKCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPKNJAMIKEA) == 0x18, "NPKNJAMIKEA size mismatch");
static_assert(offsetof(NPKNJAMIKEA, m_Owner_k_u_BackingField) == 0x10, "NPKNJAMIKEA.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
