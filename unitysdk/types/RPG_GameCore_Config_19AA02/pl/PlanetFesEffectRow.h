#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesEffectType.h"

#define RPG_GAMECORE_PLANETFESEFFECTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E8E00)
#define RPG_GAMECORE_PLANETFESEFFECTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E8C20)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesEffectRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12617u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeParam = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_SourceID = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E8E00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E8C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesEffectRow_TypeDefinitionIndex = 12617u;
#pragma pack(push, 1)
class PlanetFesEffectRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TypeParam; // 0x10
    ::RPG::GameCore::PlanetFesEffectType Type; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 SourceID; // 0x20
    ::System::UInt32 Duration; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESEFFECTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESEFFECTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesEffectRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesEffectRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESEFFECTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesEffectRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESEFFECTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesEffectRow) == 0x28, "PlanetFesEffectRow size mismatch");
static_assert(offsetof(PlanetFesEffectRow, TypeParam) == 0x10, "PlanetFesEffectRow.TypeParam offset mismatch");
static_assert(offsetof(PlanetFesEffectRow, Type) == 0x18, "PlanetFesEffectRow.Type offset mismatch");
static_assert(offsetof(PlanetFesEffectRow, ID) == 0x1C, "PlanetFesEffectRow.ID offset mismatch");
static_assert(offsetof(PlanetFesEffectRow, SourceID) == 0x20, "PlanetFesEffectRow.SourceID offset mismatch");
static_assert(offsetof(PlanetFesEffectRow, Duration) == 0x24, "PlanetFesEffectRow.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
