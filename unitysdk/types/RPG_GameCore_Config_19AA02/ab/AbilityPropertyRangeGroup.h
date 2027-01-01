#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ABILITYPROPERTYRANGEGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E8FD0)
#define RPG_GAMECORE_ABILITYPROPERTYRANGEGROUP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3E8EB0)

namespace RPG::GameCore {
namespace offsets {
struct AbilityPropertyRangeGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19009u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Property = 0x10u;
    static constexpr ::std::size_t kField_Ranges = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E8FD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3E8EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityPropertyRangeGroup_TypeDefinitionIndex = 19009u;
#pragma pack(push, 1)
class AbilityPropertyRangeGroup : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AbilityProperty Property; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::DynamicValueRangeCallback*>* Ranges; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYPROPERTYRANGEGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYPROPERTYRANGEGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbilityPropertyRangeGroup**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3E8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AbilityPropertyRangeGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYPROPERTYRANGEGROUP_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbilityPropertyRangeGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYPROPERTYRANGEGROUP_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityPropertyRangeGroup) == 0x20, "AbilityPropertyRangeGroup size mismatch");
static_assert(offsetof(AbilityPropertyRangeGroup, Property) == 0x10, "AbilityPropertyRangeGroup.Property offset mismatch");
static_assert(offsetof(AbilityPropertyRangeGroup, Ranges) == 0x18, "AbilityPropertyRangeGroup.Ranges offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
