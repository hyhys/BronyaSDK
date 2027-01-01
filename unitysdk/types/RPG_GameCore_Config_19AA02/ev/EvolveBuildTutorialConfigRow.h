#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"

#define RPG_GAMECORE_EVOLVEBUILDTUTORIALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F72C090)
#define RPG_GAMECORE_EVOLVEBUILDTUTORIALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F72B9A0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildTutorialConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11848u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TutorialID = 0x10u;
    static constexpr ::std::size_t kField_Season = 0x18u;
    static constexpr ::std::size_t kField_WeaponLevel = 0x1Cu;
    static constexpr ::std::size_t kField_StageMergedID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F72C090u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F72B9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildTutorialConfigRow_TypeDefinitionIndex = 11848u;
#pragma pack(push, 1)
class EvolveBuildTutorialConfigRow : public ::Il2CppObject {
public:
    ::System::String* TutorialID; // 0x10
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x18
    ::System::UInt32 WeaponLevel; // 0x1C
    ::System::UInt32 StageMergedID; // 0x20
    ::System::UInt32 ID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F72C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDTUTORIALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDTUTORIALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildTutorialConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F72B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildTutorialConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDTUTORIALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildTutorialConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDTUTORIALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildTutorialConfigRow) == 0x28, "EvolveBuildTutorialConfigRow size mismatch");
static_assert(offsetof(EvolveBuildTutorialConfigRow, TutorialID) == 0x10, "EvolveBuildTutorialConfigRow.TutorialID offset mismatch");
static_assert(offsetof(EvolveBuildTutorialConfigRow, Season) == 0x18, "EvolveBuildTutorialConfigRow.Season offset mismatch");
static_assert(offsetof(EvolveBuildTutorialConfigRow, WeaponLevel) == 0x1C, "EvolveBuildTutorialConfigRow.WeaponLevel offset mismatch");
static_assert(offsetof(EvolveBuildTutorialConfigRow, StageMergedID) == 0x20, "EvolveBuildTutorialConfigRow.StageMergedID offset mismatch");
static_assert(offsetof(EvolveBuildTutorialConfigRow, ID) == 0x24, "EvolveBuildTutorialConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
