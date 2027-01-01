#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PROPERTYFORMATIONVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4CBF0)
#define RPG_GAMECORE_PROPERTYFORMATIONVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4CAB0)

namespace RPG::GameCore {
namespace offsets {
struct PropertyFormationValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16053u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueName = 0x10u;
    static constexpr ::std::size_t kField_Property = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4CBF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4CAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyFormationValue_TypeDefinitionIndex = 16053u;
#pragma pack(push, 1)
class PropertyFormationValue : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ValueName; // 0x10
    ::RPG::GameCore::AbilityProperty Property; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPERTYFORMATIONVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPERTYFORMATIONVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropertyFormationValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropertyFormationValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPERTYFORMATIONVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropertyFormationValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPERTYFORMATIONVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyFormationValue) == 0x20, "PropertyFormationValue size mismatch");
static_assert(offsetof(PropertyFormationValue, ValueName) == 0x10, "PropertyFormationValue.ValueName offset mismatch");
static_assert(offsetof(PropertyFormationValue, Property) == 0x18, "PropertyFormationValue.Property offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
