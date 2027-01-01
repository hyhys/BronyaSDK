#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesUnitType.h"

#define RPG_GAMECORE_PLANETFESBIGINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E7270)
#define RPG_GAMECORE_PLANETFESBIGINT_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E4C10)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesBigInt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12599u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_base_value = 0x10u;
    static constexpr ::std::size_t kField_unit = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E7270u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E4C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesBigInt_TypeDefinitionIndex = 12599u;
#pragma pack(push, 1)
class PlanetFesBigInt : public ::Il2CppObject {
public:
    ::System::UInt32 base_value; // 0x10
    ::RPG::GameCore::PlanetFesUnitType unit; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESBIGINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESBIGINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesBigInt**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesBigInt** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESBIGINT_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesBigInt**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESBIGINT_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesBigInt) == 0x18, "PlanetFesBigInt size mismatch");
static_assert(offsetof(PlanetFesBigInt, base_value) == 0x10, "PlanetFesBigInt.base_value offset mismatch");
static_assert(offsetof(PlanetFesBigInt, unit) == 0x14, "PlanetFesBigInt.unit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
