#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueGambleUnitType.h"

#define RPG_GAMECORE_ROGUETOURNGAMBLEUNITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF4F90)
#define RPG_GAMECORE_ROGUETOURNGAMBLEUNITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF4DA0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournGambleUnitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GambleUnitIcon = 0x10u;
    static constexpr ::std::size_t kField_UnitTextureParam = 0x18u;
    static constexpr ::std::size_t kField_GambleUnitType = 0x1Cu;
    static constexpr ::std::size_t kField_GambleUnitParam = 0x20u;
    static constexpr ::std::size_t kField_GambleUnitID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF4F90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF4DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournGambleUnitRow_TypeDefinitionIndex = 15567u;
#pragma pack(push, 1)
class RogueTournGambleUnitRow : public ::Il2CppObject {
public:
    ::System::String* GambleUnitIcon; // 0x10
    ::System::UInt32 UnitTextureParam; // 0x18
    ::RPG::GameCore::RogueGambleUnitType GambleUnitType; // 0x1C
    ::System::UInt32 GambleUnitParam; // 0x20
    ::System::UInt32 GambleUnitID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNGAMBLEUNITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNGAMBLEUNITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournGambleUnitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournGambleUnitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNGAMBLEUNITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournGambleUnitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNGAMBLEUNITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournGambleUnitRow) == 0x28, "RogueTournGambleUnitRow size mismatch");
static_assert(offsetof(RogueTournGambleUnitRow, GambleUnitIcon) == 0x10, "RogueTournGambleUnitRow.GambleUnitIcon offset mismatch");
static_assert(offsetof(RogueTournGambleUnitRow, UnitTextureParam) == 0x18, "RogueTournGambleUnitRow.UnitTextureParam offset mismatch");
static_assert(offsetof(RogueTournGambleUnitRow, GambleUnitType) == 0x1C, "RogueTournGambleUnitRow.GambleUnitType offset mismatch");
static_assert(offsetof(RogueTournGambleUnitRow, GambleUnitParam) == 0x20, "RogueTournGambleUnitRow.GambleUnitParam offset mismatch");
static_assert(offsetof(RogueTournGambleUnitRow, GambleUnitID) == 0x24, "RogueTournGambleUnitRow.GambleUnitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
