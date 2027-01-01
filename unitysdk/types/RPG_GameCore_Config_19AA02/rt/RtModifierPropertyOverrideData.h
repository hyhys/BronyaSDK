#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtModifierPropertyOverrideType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtModifierPropertyType.h"

#define RPG_GAMECORE_RTMODIFIERPROPERTYOVERRIDEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1BF70)
#define RPG_GAMECORE_RTMODIFIERPROPERTYOVERRIDEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1BDC0)

namespace RPG::GameCore {
namespace offsets {
struct RtModifierPropertyOverrideData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25293u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Property = 0x10u;
    static constexpr ::std::size_t kField_OverrideType = 0x14u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1BF70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1BDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtModifierPropertyOverrideData_TypeDefinitionIndex = 25293u;
#pragma pack(push, 1)
class RtModifierPropertyOverrideData : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::RtModifierPropertyType Property; // 0x10
    ::RPG::GameCore::RtModifierPropertyOverrideType OverrideType; // 0x14
    ::RPG::GameCore::DynamicFloat* Value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERPROPERTYOVERRIDEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERPROPERTYOVERRIDEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtModifierPropertyOverrideData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtModifierPropertyOverrideData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTMODIFIERPROPERTYOVERRIDEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtModifierPropertyOverrideData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTMODIFIERPROPERTYOVERRIDEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtModifierPropertyOverrideData) == 0x20, "RtModifierPropertyOverrideData size mismatch");
static_assert(offsetof(RtModifierPropertyOverrideData, Property) == 0x10, "RtModifierPropertyOverrideData.Property offset mismatch");
static_assert(offsetof(RtModifierPropertyOverrideData, OverrideType) == 0x14, "RtModifierPropertyOverrideData.OverrideType offset mismatch");
static_assert(offsetof(RtModifierPropertyOverrideData, Value) == 0x18, "RtModifierPropertyOverrideData.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
