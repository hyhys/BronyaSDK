#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesFunctionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESFUNCTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E9680)
#define RPG_GAMECORE_PLANETFESFUNCTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E9460)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesFunctionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12687u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_FunctionType = 0x18u;
    static constexpr ::std::size_t kField_SkillID = 0x1Cu;
    static constexpr ::std::size_t kField_Description = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E9680u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E9460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesFunctionRow_TypeDefinitionIndex = 12687u;
#pragma pack(push, 1)
class PlanetFesFunctionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamList; // 0x10
    ::RPG::GameCore::PlanetFesFunctionType FunctionType; // 0x18
    ::System::UInt32 SkillID; // 0x1C
    ::RPG::Client::TextID Description; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESFUNCTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESFUNCTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesFunctionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E9460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesFunctionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESFUNCTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesFunctionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESFUNCTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesFunctionRow) == 0x30, "PlanetFesFunctionRow size mismatch");
static_assert(offsetof(PlanetFesFunctionRow, ParamList) == 0x10, "PlanetFesFunctionRow.ParamList offset mismatch");
static_assert(offsetof(PlanetFesFunctionRow, FunctionType) == 0x18, "PlanetFesFunctionRow.FunctionType offset mismatch");
static_assert(offsetof(PlanetFesFunctionRow, SkillID) == 0x1C, "PlanetFesFunctionRow.SkillID offset mismatch");
static_assert(offsetof(PlanetFesFunctionRow, Description) == 0x20, "PlanetFesFunctionRow.Description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
