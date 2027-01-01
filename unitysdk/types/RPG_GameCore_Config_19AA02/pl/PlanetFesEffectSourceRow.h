#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesSourceSystemType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESEFFECTSOURCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E9000)
#define RPG_GAMECORE_PLANETFESEFFECTSOURCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E8E10)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesEffectSourceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12619u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E9000u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E8E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesEffectSourceRow_TypeDefinitionIndex = 12619u;
#pragma pack(push, 1)
class PlanetFesEffectSourceRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::UInt32 ID; // 0x28
    ::RPG::GameCore::PlanetFesSourceSystemType Type; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESEFFECTSOURCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESEFFECTSOURCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesEffectSourceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesEffectSourceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESEFFECTSOURCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesEffectSourceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESEFFECTSOURCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesEffectSourceRow) == 0x30, "PlanetFesEffectSourceRow size mismatch");
static_assert(offsetof(PlanetFesEffectSourceRow, IconPath) == 0x10, "PlanetFesEffectSourceRow.IconPath offset mismatch");
static_assert(offsetof(PlanetFesEffectSourceRow, Name) == 0x18, "PlanetFesEffectSourceRow.Name offset mismatch");
static_assert(offsetof(PlanetFesEffectSourceRow, ID) == 0x28, "PlanetFesEffectSourceRow.ID offset mismatch");
static_assert(offsetof(PlanetFesEffectSourceRow, Type) == 0x2C, "PlanetFesEffectSourceRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
