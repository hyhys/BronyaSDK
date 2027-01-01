#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_GAMECORE_SHIELDMODIFIERCONSTKEYS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB8B120)
#define RPG_GAMECORE_SHIELDMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB8ABB0)

namespace RPG::GameCore {
namespace offsets {
struct ShieldModifierConstKeys_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17886u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyHashShield = 0x10u;
    static constexpr ::std::size_t kField_KeyHashCurrentShield = 0x14u;
    static constexpr ::std::size_t kField_KeyHashCommonResistanced = 0x18u;
    static constexpr ::std::size_t kField_KeyHashPhysicalResistanced = 0x1Cu;
    static constexpr ::std::size_t kField_KeyHashFireDamageResistance = 0x20u;
    static constexpr ::std::size_t kField_KeyHashIceDamageResistance = 0x24u;
    static constexpr ::std::size_t kField_KeyHashThunderDamageResistance = 0x28u;
    static constexpr ::std::size_t kField_KeyHashWindDamageResistance = 0x2Cu;
    static constexpr ::std::size_t kField_KeyHashImaginaryDamageResistance = 0x30u;
    static constexpr ::std::size_t kField_KeyHashQuantumDamageResistance = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB8B120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB8ABB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShieldModifierConstKeys_TypeDefinitionIndex = 17886u;
#pragma pack(push, 1)
class ShieldModifierConstKeys : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::StringHash KeyHashShield; // 0x10
    ::RPG::GameCore::StringHash KeyHashCurrentShield; // 0x14
    ::RPG::GameCore::StringHash KeyHashCommonResistanced; // 0x18
    ::RPG::GameCore::StringHash KeyHashPhysicalResistanced; // 0x1C
    ::RPG::GameCore::StringHash KeyHashFireDamageResistance; // 0x20
    ::RPG::GameCore::StringHash KeyHashIceDamageResistance; // 0x24
    ::RPG::GameCore::StringHash KeyHashThunderDamageResistance; // 0x28
    ::RPG::GameCore::StringHash KeyHashWindDamageResistance; // 0x2C
    ::RPG::GameCore::StringHash KeyHashImaginaryDamageResistance; // 0x30
    ::RPG::GameCore::StringHash KeyHashQuantumDamageResistance; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB8B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHIELDMODIFIERCONSTKEYS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHIELDMODIFIERCONSTKEYS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShieldModifierConstKeys**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB8ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShieldModifierConstKeys** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHIELDMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShieldModifierConstKeys**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHIELDMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShieldModifierConstKeys) == 0x38, "ShieldModifierConstKeys size mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashShield) == 0x10, "ShieldModifierConstKeys.KeyHashShield offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashCurrentShield) == 0x14, "ShieldModifierConstKeys.KeyHashCurrentShield offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashCommonResistanced) == 0x18, "ShieldModifierConstKeys.KeyHashCommonResistanced offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashPhysicalResistanced) == 0x1C, "ShieldModifierConstKeys.KeyHashPhysicalResistanced offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashFireDamageResistance) == 0x20, "ShieldModifierConstKeys.KeyHashFireDamageResistance offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashIceDamageResistance) == 0x24, "ShieldModifierConstKeys.KeyHashIceDamageResistance offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashThunderDamageResistance) == 0x28, "ShieldModifierConstKeys.KeyHashThunderDamageResistance offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashWindDamageResistance) == 0x2C, "ShieldModifierConstKeys.KeyHashWindDamageResistance offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashImaginaryDamageResistance) == 0x30, "ShieldModifierConstKeys.KeyHashImaginaryDamageResistance offset mismatch");
static_assert(offsetof(ShieldModifierConstKeys, KeyHashQuantumDamageResistance) == 0x34, "ShieldModifierConstKeys.KeyHashQuantumDamageResistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
