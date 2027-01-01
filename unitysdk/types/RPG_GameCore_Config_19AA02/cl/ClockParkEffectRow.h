#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cl/ClockParkEffectType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CLOCKPARKEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F68D830)
#define RPG_GAMECORE_CLOCKPARKEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F68D430)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11528u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlayCardEffectDescParamList = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_PlayCardEffectDesc = 0x20u;
    static constexpr ::std::size_t kField_Param2 = 0x30u;
    static constexpr ::std::size_t kField_DiceParam = 0x34u;
    static constexpr ::std::size_t kField_Param1 = 0x38u;
    static constexpr ::std::size_t kField_EffectID = 0x3Cu;
    static constexpr ::std::size_t kField_Param3 = 0x40u;
    static constexpr ::std::size_t kField_EffectType = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F68D830u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F68D430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkEffectRow_TypeDefinitionIndex = 11528u;
#pragma pack(push, 1)
class ClockParkEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PlayCardEffectDescParamList; // 0x10
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x18
    ::RPG::Client::TextID PlayCardEffectDesc; // 0x20
    ::System::Int32 Param2; // 0x30
    ::System::Int32 DiceParam; // 0x34
    ::System::Int32 Param1; // 0x38
    ::System::UInt32 EffectID; // 0x3C
    ::System::Int32 Param3; // 0x40
    ::RPG::GameCore::ClockParkEffectType EffectType; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F68D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F68D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkEffectRow) == 0x48, "ClockParkEffectRow size mismatch");
static_assert(offsetof(ClockParkEffectRow, PlayCardEffectDescParamList) == 0x10, "ClockParkEffectRow.PlayCardEffectDescParamList offset mismatch");
static_assert(offsetof(ClockParkEffectRow, ParamList) == 0x18, "ClockParkEffectRow.ParamList offset mismatch");
static_assert(offsetof(ClockParkEffectRow, PlayCardEffectDesc) == 0x20, "ClockParkEffectRow.PlayCardEffectDesc offset mismatch");
static_assert(offsetof(ClockParkEffectRow, Param2) == 0x30, "ClockParkEffectRow.Param2 offset mismatch");
static_assert(offsetof(ClockParkEffectRow, DiceParam) == 0x34, "ClockParkEffectRow.DiceParam offset mismatch");
static_assert(offsetof(ClockParkEffectRow, Param1) == 0x38, "ClockParkEffectRow.Param1 offset mismatch");
static_assert(offsetof(ClockParkEffectRow, EffectID) == 0x3C, "ClockParkEffectRow.EffectID offset mismatch");
static_assert(offsetof(ClockParkEffectRow, Param3) == 0x40, "ClockParkEffectRow.Param3 offset mismatch");
static_assert(offsetof(ClockParkEffectRow, EffectType) == 0x44, "ClockParkEffectRow.EffectType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
