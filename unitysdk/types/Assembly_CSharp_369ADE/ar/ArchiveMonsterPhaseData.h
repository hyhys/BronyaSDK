#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E3F00)
#define RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD8E3DD0)
#define RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xD8E3F10)
#define RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_GET_RESISTDATA_OFFSET UNITYSDK_OFFSET(0xD8E40A0)
#define RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_SET_RESISTDATA_OFFSET UNITYSDK_OFFSET(0xD8E40B0)

namespace RPG::Client {
namespace offsets {
struct ArchiveMonsterPhaseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65006u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ManikinPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_StanceWeakList = 0x18u;
    static constexpr ::std::size_t kField_DamageTypeResistance = 0x20u;
    static constexpr ::std::size_t kField_ManikinConfigPath = 0x28u;
    static constexpr ::std::size_t kField_m_ResistData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_DebuffResist = 0x38u;
    static constexpr ::std::size_t kField_MonsterIntroduction = 0x40u;
    static constexpr ::std::size_t kField_MonsterName = 0x50u;
    static constexpr ::std::size_t kField_PhaseID = 0x60u;
    static constexpr ::std::size_t kField_TemplateGroupID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E3F00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD8E3DD0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xD8E3F10u;
    static constexpr ::std::uintptr_t kRva_get_ResistData = 0xD8E40A0u;
    static constexpr ::std::uintptr_t kRva_set_ResistData = 0xD8E40B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArchiveMonsterPhaseData_TypeDefinitionIndex = 65006u;
#pragma pack(push, 1)
class ArchiveMonsterPhaseData : public ::Il2CppObject {
public:
    ::System::String* ManikinPrefabPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* StanceWeakList; // 0x18
    ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* DamageTypeResistance; // 0x20
    ::System::String* ManikinConfigPath; // 0x28
    ::RPG::Client::MonsterResistData* m_ResistData_k_u_BackingField; // 0x30
    ::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>* DebuffResist; // 0x38
    ::RPG::Client::TextID MonsterIntroduction; // 0x40
    ::RPG::Client::TextID MonsterName; // 0x50
    ::System::Int32 PhaseID; // 0x60
    ::System::UInt32 TemplateGroupID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E3F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ArchiveMonsterPhaseData* (*)(::RPG::GameCore::MonsterTemplateRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD8E3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ArchiveMonsterPhaseData* Create(::RPG::GameCore::MonsterTemplateRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ArchiveMonsterPhaseData* (*)(::RPG::GameCore::MonsterTemplateRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::ArchiveMonsterPhaseData* (*)(::RPG::GameCore::MonsterAtlasExtraPhasesRow*, ::RPG::Client::ArchiveMonsterPhaseData*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xD8E3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::ArchiveMonsterPhaseData* Create_2(::RPG::GameCore::MonsterAtlasExtraPhasesRow* a1, ::RPG::Client::ArchiveMonsterPhaseData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ArchiveMonsterPhaseData* (*)(::RPG::GameCore::MonsterAtlasExtraPhasesRow*, ::RPG::Client::ArchiveMonsterPhaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ResistData = ::RPG::Client::MonsterResistData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResistData { static constexpr ::std::uintptr_t rva = 0xD8E40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResistData"; using Fn = Fn_get_ResistData; };
    ::RPG::Client::MonsterResistData* get_ResistData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_GET_RESISTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterResistData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_GET_RESISTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResistData = ::System::Void (*)(void*, ::RPG::Client::MonsterResistData*, const ::MethodInfo*);
    struct Hook_set_ResistData { static constexpr ::std::uintptr_t rva = 0xD8E40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResistData"; using Fn = Fn_set_ResistData; };
    ::System::Void set_ResistData(::RPG::Client::MonsterResistData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_SET_RESISTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterResistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARCHIVEMONSTERPHASEDATA_SET_RESISTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArchiveMonsterPhaseData) == 0x68, "ArchiveMonsterPhaseData size mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, ManikinPrefabPath) == 0x10, "ArchiveMonsterPhaseData.ManikinPrefabPath offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, StanceWeakList) == 0x18, "ArchiveMonsterPhaseData.StanceWeakList offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, DamageTypeResistance) == 0x20, "ArchiveMonsterPhaseData.DamageTypeResistance offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, ManikinConfigPath) == 0x28, "ArchiveMonsterPhaseData.ManikinConfigPath offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, m_ResistData_k_u_BackingField) == 0x30, "ArchiveMonsterPhaseData.m_ResistData_k_u_BackingField offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, DebuffResist) == 0x38, "ArchiveMonsterPhaseData.DebuffResist offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, MonsterIntroduction) == 0x40, "ArchiveMonsterPhaseData.MonsterIntroduction offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, MonsterName) == 0x50, "ArchiveMonsterPhaseData.MonsterName offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, PhaseID) == 0x60, "ArchiveMonsterPhaseData.PhaseID offset mismatch");
static_assert(offsetof(ArchiveMonsterPhaseData, TemplateGroupID) == 0x64, "ArchiveMonsterPhaseData.TemplateGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
