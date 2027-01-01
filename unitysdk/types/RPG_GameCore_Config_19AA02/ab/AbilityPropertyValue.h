#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ABILITYPROPERTYVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E9130)
#define RPG_GAMECORE_ABILITYPROPERTYVALUE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3E8FE0)

namespace RPG::GameCore {
namespace offsets {
struct AbilityPropertyValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13189u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_PropertyType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E9130u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3E8FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityPropertyValue_TypeDefinitionIndex = 13189u;
#pragma pack(push, 1)
class AbilityPropertyValue : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint Value; // 0x10
    ::RPG::GameCore::AbilityProperty PropertyType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYPROPERTYVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYPROPERTYVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbilityPropertyValue**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3E8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AbilityPropertyValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYPROPERTYVALUE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AbilityPropertyValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYPROPERTYVALUE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityPropertyValue) == 0x20, "AbilityPropertyValue size mismatch");
static_assert(offsetof(AbilityPropertyValue, Value) == 0x10, "AbilityPropertyValue.Value offset mismatch");
static_assert(offsetof(AbilityPropertyValue, PropertyType) == 0x18, "AbilityPropertyValue.PropertyType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
