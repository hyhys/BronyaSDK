#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sw/SwordTrainingMoodState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGMOODROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA3D00)
#define RPG_GAMECORE_SWORDTRAININGMOODROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA3990)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingMoodRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12879u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoodIcon = 0x10u;
    static constexpr ::std::size_t kField_EffectIDList = 0x18u;
    static constexpr ::std::size_t kField_MoodLevel = 0x20u;
    static constexpr ::std::size_t kField_MinimumValue = 0x24u;
    static constexpr ::std::size_t kField_MaximumValue = 0x28u;
    static constexpr ::std::size_t kField_MoodStatus = 0x2Cu;
    static constexpr ::std::size_t kField_EffectNumDesc = 0x30u;
    static constexpr ::std::size_t kField_EffectDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA3D00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA3990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingMoodRow_TypeDefinitionIndex = 12879u;
#pragma pack(push, 1)
class SwordTrainingMoodRow : public ::Il2CppObject {
public:
    ::System::String* MoodIcon; // 0x10
    ::Il2CppArray<::System::UInt32>* EffectIDList; // 0x18
    ::System::UInt32 MoodLevel; // 0x20
    ::System::UInt32 MinimumValue; // 0x24
    ::System::UInt32 MaximumValue; // 0x28
    ::RPG::GameCore::SwordTrainingMoodState MoodStatus; // 0x2C
    ::RPG::Client::TextID EffectNumDesc; // 0x30
    ::RPG::Client::TextID EffectDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGMOODROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGMOODROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingMoodRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingMoodRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGMOODROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingMoodRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGMOODROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingMoodRow) == 0x50, "SwordTrainingMoodRow size mismatch");
static_assert(offsetof(SwordTrainingMoodRow, MoodIcon) == 0x10, "SwordTrainingMoodRow.MoodIcon offset mismatch");
static_assert(offsetof(SwordTrainingMoodRow, EffectIDList) == 0x18, "SwordTrainingMoodRow.EffectIDList offset mismatch");
static_assert(offsetof(SwordTrainingMoodRow, MoodLevel) == 0x20, "SwordTrainingMoodRow.MoodLevel offset mismatch");
static_assert(offsetof(SwordTrainingMoodRow, MinimumValue) == 0x24, "SwordTrainingMoodRow.MinimumValue offset mismatch");
static_assert(offsetof(SwordTrainingMoodRow, MaximumValue) == 0x28, "SwordTrainingMoodRow.MaximumValue offset mismatch");
static_assert(offsetof(SwordTrainingMoodRow, MoodStatus) == 0x2C, "SwordTrainingMoodRow.MoodStatus offset mismatch");
static_assert(offsetof(SwordTrainingMoodRow, EffectNumDesc) == 0x30, "SwordTrainingMoodRow.EffectNumDesc offset mismatch");
static_assert(offsetof(SwordTrainingMoodRow, EffectDesc) == 0x40, "SwordTrainingMoodRow.EffectDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
