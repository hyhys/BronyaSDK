#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ELEMENTRESISTANCECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F706290)
#define RPG_GAMECORE_ELEMENTRESISTANCECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F706140)

namespace RPG::GameCore {
namespace offsets {
struct ElementResistanceConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13508u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_DamageType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F706290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F706140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElementResistanceConfig_TypeDefinitionIndex = 13508u;
#pragma pack(push, 1)
class ElementResistanceConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint Value; // 0x10
    ::RPG::GameCore::AttackDamageType DamageType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F706290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELEMENTRESISTANCECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELEMENTRESISTANCECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElementResistanceConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F706140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElementResistanceConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELEMENTRESISTANCECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElementResistanceConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELEMENTRESISTANCECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElementResistanceConfig) == 0x20, "ElementResistanceConfig size mismatch");
static_assert(offsetof(ElementResistanceConfig, Value) == 0x10, "ElementResistanceConfig.Value offset mismatch");
static_assert(offsetof(ElementResistanceConfig, DamageType) == 0x18, "ElementResistanceConfig.DamageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
