#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SELECTMISSIONITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB45FC0)
#define RPG_GAMECORE_SELECTMISSIONITEMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB45E10)

namespace RPG::GameCore {
namespace offsets {
struct SelectMissionItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21428u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Item1 = 0x10u;
    static constexpr ::std::size_t kField_Item2 = 0x14u;
    static constexpr ::std::size_t kField_Item3 = 0x18u;
    static constexpr ::std::size_t kField_TriggerCustomString = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB45FC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB45E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectMissionItemConfig_TypeDefinitionIndex = 21428u;
#pragma pack(push, 1)
class SelectMissionItemConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Item1; // 0x10
    ::System::UInt32 Item2; // 0x14
    ::System::UInt32 Item3; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* TriggerCustomString; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB45FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SELECTMISSIONITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SELECTMISSIONITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectMissionItemConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB45E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SelectMissionItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SELECTMISSIONITEMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SelectMissionItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SELECTMISSIONITEMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectMissionItemConfig) == 0x28, "SelectMissionItemConfig size mismatch");
static_assert(offsetof(SelectMissionItemConfig, Item1) == 0x10, "SelectMissionItemConfig.Item1 offset mismatch");
static_assert(offsetof(SelectMissionItemConfig, Item2) == 0x14, "SelectMissionItemConfig.Item2 offset mismatch");
static_assert(offsetof(SelectMissionItemConfig, Item3) == 0x18, "SelectMissionItemConfig.Item3 offset mismatch");
static_assert(offsetof(SelectMissionItemConfig, TriggerCustomString) == 0x20, "SelectMissionItemConfig.TriggerCustomString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
