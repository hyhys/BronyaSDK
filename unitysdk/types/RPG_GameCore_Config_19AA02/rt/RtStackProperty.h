#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtAbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RTSTACKPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1EA80)
#define RPG_GAMECORE_RTSTACKPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1EA50)
#define RPG_GAMECORE_RTSTACKPROPERTY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB1EA90)

namespace RPG::GameCore {
namespace offsets {
struct RtStackProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25319u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Property = 0x18u;
    static constexpr ::std::size_t kField_PropertyValue = 0x20u;
    static constexpr ::std::size_t kField_IsRefresh = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1EA80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1EA50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB1EA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtStackProperty_TypeDefinitionIndex = 25319u;
#pragma pack(push, 1)
class RtStackProperty : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::RtAbilityProperty Property; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* PropertyValue; // 0x20
    ::System::Boolean IsRefresh; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTACKPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTACKPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtStackProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtStackProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTACKPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtStackProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTACKPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtStackProperty*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB1EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtStackProperty* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSTACKPROPERTY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtStackProperty*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSTACKPROPERTY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtStackProperty) == 0x30, "RtStackProperty size mismatch");
static_assert(offsetof(RtStackProperty, Property) == 0x18, "RtStackProperty.Property offset mismatch");
static_assert(offsetof(RtStackProperty, PropertyValue) == 0x20, "RtStackProperty.PropertyValue offset mismatch");
static_assert(offsetof(RtStackProperty, IsRefresh) == 0x28, "RtStackProperty.IsRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
