#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesLandType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESLANDTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EB740)
#define RPG_GAMECORE_PLANETFESLANDTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EB020)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesLandTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12605u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SmallBuffIconPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_BigBuffIconPath = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EB740u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EB020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLandTypeRow_TypeDefinitionIndex = 12605u;
#pragma pack(push, 1)
class PlanetFesLandTypeRow : public ::Il2CppObject {
public:
    ::System::String* SmallBuffIconPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* BigBuffIconPath; // 0x20
    ::RPG::Client::TextID Name; // 0x28
    ::RPG::GameCore::PlanetFesLandType Type; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLANDTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLANDTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLandTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesLandTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLANDTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLandTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLANDTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLandTypeRow) == 0x40, "PlanetFesLandTypeRow size mismatch");
static_assert(offsetof(PlanetFesLandTypeRow, SmallBuffIconPath) == 0x10, "PlanetFesLandTypeRow.SmallBuffIconPath offset mismatch");
static_assert(offsetof(PlanetFesLandTypeRow, IconPath) == 0x18, "PlanetFesLandTypeRow.IconPath offset mismatch");
static_assert(offsetof(PlanetFesLandTypeRow, BigBuffIconPath) == 0x20, "PlanetFesLandTypeRow.BigBuffIconPath offset mismatch");
static_assert(offsetof(PlanetFesLandTypeRow, Name) == 0x28, "PlanetFesLandTypeRow.Name offset mismatch");
static_assert(offsetof(PlanetFesLandTypeRow, Type) == 0x38, "PlanetFesLandTypeRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
