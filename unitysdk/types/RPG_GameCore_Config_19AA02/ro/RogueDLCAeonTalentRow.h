#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCAEONTALENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA9BC0)
#define RPG_GAMECORE_ROGUEDLCAEONTALENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA9350)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCAeonTalentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15273u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GamePlayEffectList = 0x10u;
    static constexpr ::std::size_t kField_EffectDescParamList = 0x18u;
    static constexpr ::std::size_t kField_TalentIcon = 0x20u;
    static constexpr ::std::size_t kField_EffectDesc = 0x28u;
    static constexpr ::std::size_t kField_EffectTitle = 0x38u;
    static constexpr ::std::size_t kField_AeonTalentID = 0x48u;
    static constexpr ::std::size_t kField_IsImportant = 0x4Cu;
    static constexpr ::std::size_t kField_AeonDimensionID = 0x50u;
    static constexpr ::std::size_t kField_UnlockAeonDimensionPoint = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA9BC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA9350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCAeonTalentRow_TypeDefinitionIndex = 15273u;
#pragma pack(push, 1)
class RogueDLCAeonTalentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GamePlayEffectList; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectDescParamList; // 0x18
    ::System::String* TalentIcon; // 0x20
    ::RPG::Client::TextID EffectDesc; // 0x28
    ::RPG::Client::TextID EffectTitle; // 0x38
    ::System::UInt32 AeonTalentID; // 0x48
    ::System::Boolean IsImportant; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 AeonDimensionID; // 0x50
    ::System::UInt32 UnlockAeonDimensionPoint; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONTALENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONTALENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonTalentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCAeonTalentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCAEONTALENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCAeonTalentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCAEONTALENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCAeonTalentRow) == 0x58, "RogueDLCAeonTalentRow size mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, GamePlayEffectList) == 0x10, "RogueDLCAeonTalentRow.GamePlayEffectList offset mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, EffectDescParamList) == 0x18, "RogueDLCAeonTalentRow.EffectDescParamList offset mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, TalentIcon) == 0x20, "RogueDLCAeonTalentRow.TalentIcon offset mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, EffectDesc) == 0x28, "RogueDLCAeonTalentRow.EffectDesc offset mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, EffectTitle) == 0x38, "RogueDLCAeonTalentRow.EffectTitle offset mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, AeonTalentID) == 0x48, "RogueDLCAeonTalentRow.AeonTalentID offset mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, IsImportant) == 0x4C, "RogueDLCAeonTalentRow.IsImportant offset mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, AeonDimensionID) == 0x50, "RogueDLCAeonTalentRow.AeonDimensionID offset mismatch");
static_assert(offsetof(RogueDLCAeonTalentRow, UnlockAeonDimensionPoint) == 0x54, "RogueDLCAeonTalentRow.UnlockAeonDimensionPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
