#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MAPPROPCONDITIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F3760)
#define RPG_GAMECORE_MAPPROPCONDITIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8F3080)

namespace RPG::GameCore {
namespace offsets {
struct MapPropConditionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13008u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockConditions = 0x10u;
    static constexpr ::std::size_t kField_UnloadConditions = 0x18u;
    static constexpr ::std::size_t kField_MiniMapIconID = 0x20u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_Priority = 0x2Cu;
    static constexpr ::std::size_t kField_MappingInfoID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F3760u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8F3080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapPropConditionConfigRow_TypeDefinitionIndex = 13008u;
#pragma pack(push, 1)
class MapPropConditionConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockConditions; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnloadConditions; // 0x18
    ::System::UInt32 MiniMapIconID; // 0x20
    ::System::UInt32 ActivityModuleID; // 0x24
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 Priority; // 0x2C
    ::System::UInt32 MappingInfoID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPPROPCONDITIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPPROPCONDITIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapPropConditionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8F3080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapPropConditionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPPROPCONDITIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapPropConditionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPPROPCONDITIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapPropConditionConfigRow) == 0x38, "MapPropConditionConfigRow size mismatch");
static_assert(offsetof(MapPropConditionConfigRow, UnlockConditions) == 0x10, "MapPropConditionConfigRow.UnlockConditions offset mismatch");
static_assert(offsetof(MapPropConditionConfigRow, UnloadConditions) == 0x18, "MapPropConditionConfigRow.UnloadConditions offset mismatch");
static_assert(offsetof(MapPropConditionConfigRow, MiniMapIconID) == 0x20, "MapPropConditionConfigRow.MiniMapIconID offset mismatch");
static_assert(offsetof(MapPropConditionConfigRow, ActivityModuleID) == 0x24, "MapPropConditionConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(MapPropConditionConfigRow, ID) == 0x28, "MapPropConditionConfigRow.ID offset mismatch");
static_assert(offsetof(MapPropConditionConfigRow, Priority) == 0x2C, "MapPropConditionConfigRow.Priority offset mismatch");
static_assert(offsetof(MapPropConditionConfigRow, MappingInfoID) == 0x30, "MapPropConditionConfigRow.MappingInfoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
