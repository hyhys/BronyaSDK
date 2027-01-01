#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define OOIFBABMIGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1C830)
#define OOIFBABMIGP_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OOIFBABMIGP_GET_SUMMONUNITID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define OOIFBABMIGP_GET_INTERACTIONTAGS_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define OOIFBABMIGP_MMLKAHGLEEF_OFFSET UNITYSDK_OFFSET(0x305A0)

namespace offsets {
struct OOIFBABMIGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55808u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_SummonUnitId_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_InteractionTags_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C830u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_get_SummonUnitId = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_get_InteractionTags = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_MMLKAHGLEEF = 0x305A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOIFBABMIGP_TypeDefinitionIndex = 55808u;
#pragma pack(push, 1)
struct OOIFBABMIGP {
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x0
    ::System::UInt32 m_SummonUnitId_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::RPG::GameCore::StringHash>* m_InteractionTags_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::StringHash>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::Il2CppArray<::RPG::GameCore::StringHash>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIFBABMIGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::StringHash>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIFBABMIGP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIFBABMIGP_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIFBABMIGP_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummonUnitId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonUnitId { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonUnitId"; using Fn = Fn_get_SummonUnitId; };
    ::System::UInt32 get_SummonUnitId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIFBABMIGP_GET_SUMMONUNITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIFBABMIGP_GET_SUMMONUNITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InteractionTags = ::Il2CppArray<::RPG::GameCore::StringHash>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InteractionTags { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InteractionTags"; using Fn = Fn_get_InteractionTags; };
    ::Il2CppArray<::RPG::GameCore::StringHash>* get_InteractionTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIFBABMIGP_GET_INTERACTIONTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::StringHash>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIFBABMIGP_GET_INTERACTIONTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMLKAHGLEEF = ::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_MMLKAHGLEEF { static constexpr ::std::uintptr_t rva = 0x305A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMLKAHGLEEF"; using Fn = Fn_MMLKAHGLEEF; };
    ::System::Boolean MMLKAHGLEEF(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOIFBABMIGP_MMLKAHGLEEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOIFBABMIGP_MMLKAHGLEEF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOIFBABMIGP) == 0x18, "OOIFBABMIGP size mismatch");
static_assert(offsetof(OOIFBABMIGP, m_Entity_k_u_BackingField) == 0x0, "OOIFBABMIGP.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(OOIFBABMIGP, m_SummonUnitId_k_u_BackingField) == 0x8, "OOIFBABMIGP.m_SummonUnitId_k_u_BackingField offset mismatch");
static_assert(offsetof(OOIFBABMIGP, m_InteractionTags_k_u_BackingField) == 0x10, "OOIFBABMIGP.m_InteractionTags_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
