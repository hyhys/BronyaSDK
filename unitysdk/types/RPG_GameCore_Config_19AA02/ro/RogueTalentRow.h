#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETALENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE8890)
#define RPG_GAMECORE_ROGUETALENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAE83F0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTalentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15365u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cost = 0x10u;
    static constexpr ::std::size_t kField_NextTalentIDList = 0x18u;
    static constexpr ::std::size_t kField_UnlockIDList = 0x20u;
    static constexpr ::std::size_t kField_Icon = 0x28u;
    static constexpr ::std::size_t kField_EffectDescParamList = 0x30u;
    static constexpr ::std::size_t kField_EffectTag = 0x38u;
    static constexpr ::std::size_t kField_IsImportant = 0x48u;
    static constexpr ::std::size_t kField_TalentID = 0x4Cu;
    static constexpr ::std::size_t kField_EffectTitle = 0x50u;
    static constexpr ::std::size_t kField_EffectDesc = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE8890u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAE83F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTalentRow_TypeDefinitionIndex = 15365u;
#pragma pack(push, 1)
class RogueTalentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* Cost; // 0x10
    ::Il2CppArray<::System::UInt32>* NextTalentIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x20
    ::System::String* Icon; // 0x28
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectDescParamList; // 0x30
    ::RPG::Client::TextID EffectTag; // 0x38
    ::System::Boolean IsImportant; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 TalentID; // 0x4C
    ::RPG::Client::TextID EffectTitle; // 0x50
    ::RPG::Client::TextID EffectDesc; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETALENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETALENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTalentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAE83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTalentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETALENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTalentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETALENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTalentRow) == 0x70, "RogueTalentRow size mismatch");
static_assert(offsetof(RogueTalentRow, Cost) == 0x10, "RogueTalentRow.Cost offset mismatch");
static_assert(offsetof(RogueTalentRow, NextTalentIDList) == 0x18, "RogueTalentRow.NextTalentIDList offset mismatch");
static_assert(offsetof(RogueTalentRow, UnlockIDList) == 0x20, "RogueTalentRow.UnlockIDList offset mismatch");
static_assert(offsetof(RogueTalentRow, Icon) == 0x28, "RogueTalentRow.Icon offset mismatch");
static_assert(offsetof(RogueTalentRow, EffectDescParamList) == 0x30, "RogueTalentRow.EffectDescParamList offset mismatch");
static_assert(offsetof(RogueTalentRow, EffectTag) == 0x38, "RogueTalentRow.EffectTag offset mismatch");
static_assert(offsetof(RogueTalentRow, IsImportant) == 0x48, "RogueTalentRow.IsImportant offset mismatch");
static_assert(offsetof(RogueTalentRow, TalentID) == 0x4C, "RogueTalentRow.TalentID offset mismatch");
static_assert(offsetof(RogueTalentRow, EffectTitle) == 0x50, "RogueTalentRow.EffectTitle offset mismatch");
static_assert(offsetof(RogueTalentRow, EffectDesc) == 0x60, "RogueTalentRow.EffectDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
