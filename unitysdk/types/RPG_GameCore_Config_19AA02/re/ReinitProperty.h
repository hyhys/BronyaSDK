#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REINITPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA67940)
#define RPG_GAMECORE_REINITPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA67910)
#define RPG_GAMECORE_REINITPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA67950)

namespace RPG::GameCore {
namespace offsets {
struct ReinitProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24658u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IncludeLimbo = 0x20u;
    static constexpr ::std::size_t kField_Property = 0x24u;
    static constexpr ::std::size_t kField_InitValue = 0x28u;
    static constexpr ::std::size_t kField_MinValue = 0x30u;
    static constexpr ::std::size_t kField_MaxValue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA67940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA67910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA67950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReinitProperty_TypeDefinitionIndex = 24658u;
#pragma pack(push, 1)
class ReinitProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IncludeLimbo; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::AbilityProperty Property; // 0x24
    ::RPG::GameCore::DynamicFloat* InitValue; // 0x28
    ::RPG::GameCore::DynamicFloat* MinValue; // 0x30
    ::RPG::GameCore::DynamicFloat* MaxValue; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA67940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REINITPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REINITPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReinitProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA67910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReinitProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REINITPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReinitProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REINITPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReinitProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA67950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReinitProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REINITPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReinitProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REINITPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReinitProperty) == 0x40, "ReinitProperty size mismatch");
static_assert(offsetof(ReinitProperty, TargetType) == 0x18, "ReinitProperty.TargetType offset mismatch");
static_assert(offsetof(ReinitProperty, IncludeLimbo) == 0x20, "ReinitProperty.IncludeLimbo offset mismatch");
static_assert(offsetof(ReinitProperty, Property) == 0x24, "ReinitProperty.Property offset mismatch");
static_assert(offsetof(ReinitProperty, InitValue) == 0x28, "ReinitProperty.InitValue offset mismatch");
static_assert(offsetof(ReinitProperty, MinValue) == 0x30, "ReinitProperty.MinValue offset mismatch");
static_assert(offsetof(ReinitProperty, MaxValue) == 0x38, "ReinitProperty.MaxValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
