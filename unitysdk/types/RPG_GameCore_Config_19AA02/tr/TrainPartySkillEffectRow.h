#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartySkillEffectType.h"

#define RPG_GAMECORE_TRAINPARTYSKILLEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF2590)
#define RPG_GAMECORE_TRAINPARTYSKILLEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF2400)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartySkillEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15861u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_EffectID = 0x18u;
    static constexpr ::std::size_t kField_EffectType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF2590u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF2400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySkillEffectRow_TypeDefinitionIndex = 15861u;
#pragma pack(push, 1)
class TrainPartySkillEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::System::UInt32 EffectID; // 0x18
    ::RPG::GameCore::TrainPartySkillEffectType EffectType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSKILLEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSKILLEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartySkillEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartySkillEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSKILLEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartySkillEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSKILLEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySkillEffectRow) == 0x20, "TrainPartySkillEffectRow size mismatch");
static_assert(offsetof(TrainPartySkillEffectRow, ParamList) == 0x10, "TrainPartySkillEffectRow.ParamList offset mismatch");
static_assert(offsetof(TrainPartySkillEffectRow, EffectID) == 0x18, "TrainPartySkillEffectRow.EffectID offset mismatch");
static_assert(offsetof(TrainPartySkillEffectRow, EffectType) == 0x1C, "TrainPartySkillEffectRow.EffectType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
