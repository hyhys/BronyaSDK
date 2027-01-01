#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooChannelType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooInheritType.h"

#define RPG_GAMECORE_SPACEZOOCHANNELCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4D7C0)
#define RPG_GAMECORE_SPACEZOOCHANNELCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC4D130)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooChannelConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12794u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OfficialNameText = 0x10u;
    static constexpr ::std::size_t kField_DefaultFeatureID = 0x18u;
    static constexpr ::std::size_t kField_HandbookTag = 0x1Cu;
    static constexpr ::std::size_t kField_InheritType = 0x20u;
    static constexpr ::std::size_t kField_Channel = 0x24u;
    static constexpr ::std::size_t kField_RewardID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4D7C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC4D130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooChannelConfigRow_TypeDefinitionIndex = 12794u;
#pragma pack(push, 1)
class SpaceZooChannelConfigRow : public ::Il2CppObject {
public:
    ::System::String* OfficialNameText; // 0x10
    ::System::UInt32 DefaultFeatureID; // 0x18
    ::System::UInt32 HandbookTag; // 0x1C
    ::RPG::GameCore::SpaceZooInheritType InheritType; // 0x20
    ::RPG::GameCore::SpaceZooChannelType Channel; // 0x24
    ::System::UInt32 RewardID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOCHANNELCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOCHANNELCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooChannelConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC4D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooChannelConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOCHANNELCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooChannelConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOCHANNELCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooChannelConfigRow) == 0x30, "SpaceZooChannelConfigRow size mismatch");
static_assert(offsetof(SpaceZooChannelConfigRow, OfficialNameText) == 0x10, "SpaceZooChannelConfigRow.OfficialNameText offset mismatch");
static_assert(offsetof(SpaceZooChannelConfigRow, DefaultFeatureID) == 0x18, "SpaceZooChannelConfigRow.DefaultFeatureID offset mismatch");
static_assert(offsetof(SpaceZooChannelConfigRow, HandbookTag) == 0x1C, "SpaceZooChannelConfigRow.HandbookTag offset mismatch");
static_assert(offsetof(SpaceZooChannelConfigRow, InheritType) == 0x20, "SpaceZooChannelConfigRow.InheritType offset mismatch");
static_assert(offsetof(SpaceZooChannelConfigRow, Channel) == 0x24, "SpaceZooChannelConfigRow.Channel offset mismatch");
static_assert(offsetof(SpaceZooChannelConfigRow, RewardID) == 0x28, "SpaceZooChannelConfigRow.RewardID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
