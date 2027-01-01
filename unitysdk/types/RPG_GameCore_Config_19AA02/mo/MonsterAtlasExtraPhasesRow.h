#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERATLASEXTRAPHASESROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F972D90)
#define RPG_GAMECORE_MONSTERATLASEXTRAPHASESROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F972960)

namespace RPG::GameCore {
namespace offsets {
struct MonsterAtlasExtraPhasesRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14693u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DebuffResist = 0x10u;
    static constexpr ::std::size_t kField_ManikinPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_CustomValueTags = 0x20u;
    static constexpr ::std::size_t kField_StanceWeakList = 0x28u;
    static constexpr ::std::size_t kField_ManikinConfigPath = 0x30u;
    static constexpr ::std::size_t kField_DamageTypeResistance = 0x38u;
    static constexpr ::std::size_t kField_MonsterIntroduction = 0x40u;
    static constexpr ::std::size_t kField_MonsterName = 0x50u;
    static constexpr ::std::size_t kField_TemplateGroupID = 0x60u;
    static constexpr ::std::size_t kField_PhaseID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F972D90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F972960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterAtlasExtraPhasesRow_TypeDefinitionIndex = 14693u;
#pragma pack(push, 1)
class MonsterAtlasExtraPhasesRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>* DebuffResist; // 0x10
    ::System::String* ManikinPrefabPath; // 0x18
    ::Il2CppArray<::System::String*>* CustomValueTags; // 0x20
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* StanceWeakList; // 0x28
    ::System::String* ManikinConfigPath; // 0x30
    ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* DamageTypeResistance; // 0x38
    ::RPG::Client::TextID MonsterIntroduction; // 0x40
    ::RPG::Client::TextID MonsterName; // 0x50
    ::System::UInt32 TemplateGroupID; // 0x60
    ::System::Int32 PhaseID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F972D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERATLASEXTRAPHASESROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERATLASEXTRAPHASESROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterAtlasExtraPhasesRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F972960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterAtlasExtraPhasesRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERATLASEXTRAPHASESROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterAtlasExtraPhasesRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERATLASEXTRAPHASESROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterAtlasExtraPhasesRow) == 0x68, "MonsterAtlasExtraPhasesRow size mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, DebuffResist) == 0x10, "MonsterAtlasExtraPhasesRow.DebuffResist offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, ManikinPrefabPath) == 0x18, "MonsterAtlasExtraPhasesRow.ManikinPrefabPath offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, CustomValueTags) == 0x20, "MonsterAtlasExtraPhasesRow.CustomValueTags offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, StanceWeakList) == 0x28, "MonsterAtlasExtraPhasesRow.StanceWeakList offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, ManikinConfigPath) == 0x30, "MonsterAtlasExtraPhasesRow.ManikinConfigPath offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, DamageTypeResistance) == 0x38, "MonsterAtlasExtraPhasesRow.DamageTypeResistance offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, MonsterIntroduction) == 0x40, "MonsterAtlasExtraPhasesRow.MonsterIntroduction offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, MonsterName) == 0x50, "MonsterAtlasExtraPhasesRow.MonsterName offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, TemplateGroupID) == 0x60, "MonsterAtlasExtraPhasesRow.TemplateGroupID offset mismatch");
static_assert(offsetof(MonsterAtlasExtraPhasesRow, PhaseID) == 0x64, "MonsterAtlasExtraPhasesRow.PhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
