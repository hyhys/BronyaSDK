#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cd/CDBMFHNMJAE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonDamageType.h"

#define EABAPFGLCCP_CTOR_OFFSET UNITYSDK_OFFSET(0x14501960)
#define EABAPFGLCCP_GET_SKILLHITRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x14501990)
#define EABAPFGLCCP_GET_CASTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x145019A0)
#define EABAPFGLCCP_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x145019B0)
#define EABAPFGLCCP_GET_APPLIEDDAMAGE_OFFSET UNITYSDK_OFFSET(0x145019C0)
#define EABAPFGLCCP_GET_RAWDAMAGE_OFFSET UNITYSDK_OFFSET(0x145019D0)
#define EABAPFGLCCP_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x145019E0)
#define EABAPFGLCCP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x145019F0)

namespace offsets {
struct EABAPFGLCCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80884u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CasterRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TargetRuntimeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AppliedDamage_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_SkillHitRuntimeID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RawDamage_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14501960u;
    static constexpr ::std::uintptr_t kRva_get_SkillHitRuntimeID = 0x14501990u;
    static constexpr ::std::uintptr_t kRva_get_CasterRuntimeID = 0x145019A0u;
    static constexpr ::std::uintptr_t kRva_get_TargetRuntimeID = 0x145019B0u;
    static constexpr ::std::uintptr_t kRva_get_AppliedDamage = 0x145019C0u;
    static constexpr ::std::uintptr_t kRva_get_RawDamage = 0x145019D0u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0x145019E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x145019F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EABAPFGLCCP_TypeDefinitionIndex = 80884u;
#pragma pack(push, 1)
class EABAPFGLCCP : public ::CDBMFHNMJAE {
public:
    ::System::Int32 m_CasterRuntimeID_k_u_BackingField; // 0x10
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType m_DamageType_k_u_BackingField; // 0x14
    ::System::Int32 m_TargetRuntimeID_k_u_BackingField; // 0x18
    ::System::Int32 m_AppliedDamage_k_u_BackingField; // 0x1C
    ::System::Int32 m_SkillHitRuntimeID_k_u_BackingField; // 0x20
    ::System::Int32 m_RawDamage_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14501960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAPFGLCCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAPFGLCCP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_SkillHitRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillHitRuntimeID { static constexpr ::std::uintptr_t rva = 0x14501990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillHitRuntimeID"; using Fn = Fn_get_SkillHitRuntimeID; };
    ::System::Int32 get_SkillHitRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAPFGLCCP_GET_SKILLHITRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAPFGLCCP_GET_SKILLHITRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CasterRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterRuntimeID { static constexpr ::std::uintptr_t rva = 0x145019A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterRuntimeID"; using Fn = Fn_get_CasterRuntimeID; };
    ::System::Int32 get_CasterRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAPFGLCCP_GET_CASTERRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAPFGLCCP_GET_CASTERRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRuntimeID { static constexpr ::std::uintptr_t rva = 0x145019B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRuntimeID"; using Fn = Fn_get_TargetRuntimeID; };
    ::System::Int32 get_TargetRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAPFGLCCP_GET_TARGETRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAPFGLCCP_GET_TARGETRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AppliedDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppliedDamage { static constexpr ::std::uintptr_t rva = 0x145019C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppliedDamage"; using Fn = Fn_get_AppliedDamage; };
    ::System::Int32 get_AppliedDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAPFGLCCP_GET_APPLIEDDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAPFGLCCP_GET_APPLIEDDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RawDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawDamage { static constexpr ::std::uintptr_t rva = 0x145019D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawDamage"; using Fn = Fn_get_RawDamage; };
    ::System::Int32 get_RawDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAPFGLCCP_GET_RAWDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAPFGLCCP_GET_RAWDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0x145019E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAPFGLCCP_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAPFGLCCP_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x145019F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EABAPFGLCCP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EABAPFGLCCP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EABAPFGLCCP) == 0x28, "EABAPFGLCCP size mismatch");
static_assert(offsetof(EABAPFGLCCP, m_CasterRuntimeID_k_u_BackingField) == 0x10, "EABAPFGLCCP.m_CasterRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(EABAPFGLCCP, m_DamageType_k_u_BackingField) == 0x14, "EABAPFGLCCP.m_DamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(EABAPFGLCCP, m_TargetRuntimeID_k_u_BackingField) == 0x18, "EABAPFGLCCP.m_TargetRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(EABAPFGLCCP, m_AppliedDamage_k_u_BackingField) == 0x1C, "EABAPFGLCCP.m_AppliedDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(EABAPFGLCCP, m_SkillHitRuntimeID_k_u_BackingField) == 0x20, "EABAPFGLCCP.m_SkillHitRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(EABAPFGLCCP, m_RawDamage_k_u_BackingField) == 0x24, "EABAPFGLCCP.m_RawDamage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
