#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNPERMANENTTALENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAFA2D0)
#define RPG_GAMECORE_ROGUETOURNPERMANENTTALENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF9EB0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournPermanentTalentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15507u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cost = 0x10u;
    static constexpr ::std::size_t kField_Icon = 0x18u;
    static constexpr ::std::size_t kField_EffectDescParamList = 0x20u;
    static constexpr ::std::size_t kField_NextTalentIDList = 0x28u;
    static constexpr ::std::size_t kField_EffectTitle = 0x30u;
    static constexpr ::std::size_t kField_EffectTag = 0x40u;
    static constexpr ::std::size_t kField_EffectDesc = 0x50u;
    static constexpr ::std::size_t kField_TalentID = 0x60u;
    static constexpr ::std::size_t kField_IsImportant = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAFA2D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF9EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPermanentTalentRow_TypeDefinitionIndex = 15507u;
#pragma pack(push, 1)
class RogueTournPermanentTalentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* Cost; // 0x10
    ::System::String* Icon; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectDescParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* NextTalentIDList; // 0x28
    ::RPG::Client::TextID EffectTitle; // 0x30
    ::RPG::Client::TextID EffectTag; // 0x40
    ::RPG::Client::TextID EffectDesc; // 0x50
    ::System::UInt32 TalentID; // 0x60
    ::System::Boolean IsImportant; // 0x64
    ::std::uint8_t _tail_pad_0x65[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAFA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNPERMANENTTALENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNPERMANENTTALENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournPermanentTalentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournPermanentTalentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNPERMANENTTALENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournPermanentTalentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNPERMANENTTALENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPermanentTalentRow) == 0x68, "RogueTournPermanentTalentRow size mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, Cost) == 0x10, "RogueTournPermanentTalentRow.Cost offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, Icon) == 0x18, "RogueTournPermanentTalentRow.Icon offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, EffectDescParamList) == 0x20, "RogueTournPermanentTalentRow.EffectDescParamList offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, NextTalentIDList) == 0x28, "RogueTournPermanentTalentRow.NextTalentIDList offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, EffectTitle) == 0x30, "RogueTournPermanentTalentRow.EffectTitle offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, EffectTag) == 0x40, "RogueTournPermanentTalentRow.EffectTag offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, EffectDesc) == 0x50, "RogueTournPermanentTalentRow.EffectDesc offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, TalentID) == 0x60, "RogueTournPermanentTalentRow.TalentID offset mismatch");
static_assert(offsetof(RogueTournPermanentTalentRow, IsImportant) == 0x64, "RogueTournPermanentTalentRow.IsImportant offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
