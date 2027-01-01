#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpaceZooChannelType.h"

#define RPG_GAMECORE_SPACEZOOBAGSLOTSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4C6F0)
#define RPG_GAMECORE_SPACEZOOBAGSLOTSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC4C0B0)

namespace RPG::GameCore {
namespace offsets {
struct SpaceZooBagSlotsRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12809u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_Channel = 0x18u;
    static constexpr ::std::size_t kField_CatteryID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4C6F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC4C0B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpaceZooBagSlotsRow_TypeDefinitionIndex = 12809u;
#pragma pack(push, 1)
class SpaceZooBagSlotsRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::RPG::GameCore::SpaceZooChannelType Channel; // 0x18
    ::System::UInt32 CatteryID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOBAGSLOTSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOBAGSLOTSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooBagSlotsRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC4C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpaceZooBagSlotsRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPACEZOOBAGSLOTSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpaceZooBagSlotsRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPACEZOOBAGSLOTSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpaceZooBagSlotsRow) == 0x20, "SpaceZooBagSlotsRow size mismatch");
static_assert(offsetof(SpaceZooBagSlotsRow, ImagePath) == 0x10, "SpaceZooBagSlotsRow.ImagePath offset mismatch");
static_assert(offsetof(SpaceZooBagSlotsRow, Channel) == 0x18, "SpaceZooBagSlotsRow.Channel offset mismatch");
static_assert(offsetof(SpaceZooBagSlotsRow, CatteryID) == 0x1C, "SpaceZooBagSlotsRow.CatteryID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
