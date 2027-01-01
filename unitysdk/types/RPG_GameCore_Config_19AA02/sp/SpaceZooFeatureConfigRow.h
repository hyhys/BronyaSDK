#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooChannelType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SPACEZOOFEATURECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4E920)
#define RPG_GAMECORE_SPACEZOOFEATURECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC4E180)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooFeatureConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12796u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LargeImagePath = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_FeatureKey = 0x20u;
    static constexpr ::std::size_t kField_UnlockMissionID = 0x28u;
    static constexpr ::std::size_t kField_ResearchPoint = 0x2Cu;
    static constexpr ::std::size_t kField_FeatureID = 0x30u;
    static constexpr ::std::size_t kField_Channel = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4E920u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC4E180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooFeatureConfigRow_TypeDefinitionIndex = 12796u;
#pragma pack(push, 1)
class SpaceZooFeatureConfigRow : public ::Il2CppObject {
public:
    ::System::String* LargeImagePath; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::String* FeatureKey; // 0x20
    ::System::UInt32 UnlockMissionID; // 0x28
    ::System::UInt32 ResearchPoint; // 0x2C
    ::System::UInt32 FeatureID; // 0x30
    ::RPG::GameCore::SpaceZooChannelType Channel; // 0x34
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOFEATURECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOFEATURECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooFeatureConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC4E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooFeatureConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOFEATURECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooFeatureConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOFEATURECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooFeatureConfigRow) == 0x48, "SpaceZooFeatureConfigRow size mismatch");
static_assert(offsetof(SpaceZooFeatureConfigRow, LargeImagePath) == 0x10, "SpaceZooFeatureConfigRow.LargeImagePath offset mismatch");
static_assert(offsetof(SpaceZooFeatureConfigRow, ImagePath) == 0x18, "SpaceZooFeatureConfigRow.ImagePath offset mismatch");
static_assert(offsetof(SpaceZooFeatureConfigRow, FeatureKey) == 0x20, "SpaceZooFeatureConfigRow.FeatureKey offset mismatch");
static_assert(offsetof(SpaceZooFeatureConfigRow, UnlockMissionID) == 0x28, "SpaceZooFeatureConfigRow.UnlockMissionID offset mismatch");
static_assert(offsetof(SpaceZooFeatureConfigRow, ResearchPoint) == 0x2C, "SpaceZooFeatureConfigRow.ResearchPoint offset mismatch");
static_assert(offsetof(SpaceZooFeatureConfigRow, FeatureID) == 0x30, "SpaceZooFeatureConfigRow.FeatureID offset mismatch");
static_assert(offsetof(SpaceZooFeatureConfigRow, Channel) == 0x34, "SpaceZooFeatureConfigRow.Channel offset mismatch");
static_assert(offsetof(SpaceZooFeatureConfigRow, Name) == 0x38, "SpaceZooFeatureConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
