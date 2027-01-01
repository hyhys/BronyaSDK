#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_EVOLVEBUILDTAGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72B0E0)
#define RPG_GAMECORE_EVOLVEBUILDTAGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F72A950)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildTagConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11829u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Season = 0x18u;
    static constexpr ::std::size_t kField_ShopSkillID = 0x1Cu;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_ExtraEffectID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72B0E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F72A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildTagConfigRow_TypeDefinitionIndex = 11829u;
#pragma pack(push, 1)
class EvolveBuildTagConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x18
    ::System::UInt32 ShopSkillID; // 0x1C
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 ExtraEffectID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDTAGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDTAGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildTagConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F72A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildTagConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDTAGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildTagConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDTAGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildTagConfigRow) == 0x38, "EvolveBuildTagConfigRow size mismatch");
static_assert(offsetof(EvolveBuildTagConfigRow, IconPath) == 0x10, "EvolveBuildTagConfigRow.IconPath offset mismatch");
static_assert(offsetof(EvolveBuildTagConfigRow, Season) == 0x18, "EvolveBuildTagConfigRow.Season offset mismatch");
static_assert(offsetof(EvolveBuildTagConfigRow, ShopSkillID) == 0x1C, "EvolveBuildTagConfigRow.ShopSkillID offset mismatch");
static_assert(offsetof(EvolveBuildTagConfigRow, Name) == 0x20, "EvolveBuildTagConfigRow.Name offset mismatch");
static_assert(offsetof(EvolveBuildTagConfigRow, ID) == 0x30, "EvolveBuildTagConfigRow.ID offset mismatch");
static_assert(offsetof(EvolveBuildTagConfigRow, ExtraEffectID) == 0x34, "EvolveBuildTagConfigRow.ExtraEffectID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
