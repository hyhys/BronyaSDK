#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MONSTERENERGYBARCUSTOMCOLOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9759D0)
#define RPG_GAMECORE_MONSTERENERGYBARCUSTOMCOLOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F975850)

namespace RPG::GameCore {
namespace offsets {
struct MonsterEnergyBarCustomColor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24749u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProgressColor = 0x10u;
    static constexpr ::std::size_t kField_FillColor = 0x18u;
    static constexpr ::std::size_t kField_ChangeEffColor = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9759D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F975850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterEnergyBarCustomColor_TypeDefinitionIndex = 24749u;
#pragma pack(push, 1)
class MonsterEnergyBarCustomColor : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ProgressColor; // 0x10
    ::System::String* FillColor; // 0x18
    ::System::String* ChangeEffColor; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9759D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERENERGYBARCUSTOMCOLOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERENERGYBARCUSTOMCOLOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterEnergyBarCustomColor**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F975850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterEnergyBarCustomColor** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERENERGYBARCUSTOMCOLOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterEnergyBarCustomColor**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERENERGYBARCUSTOMCOLOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterEnergyBarCustomColor) == 0x28, "MonsterEnergyBarCustomColor size mismatch");
static_assert(offsetof(MonsterEnergyBarCustomColor, ProgressColor) == 0x10, "MonsterEnergyBarCustomColor.ProgressColor offset mismatch");
static_assert(offsetof(MonsterEnergyBarCustomColor, FillColor) == 0x18, "MonsterEnergyBarCustomColor.FillColor offset mismatch");
static_assert(offsetof(MonsterEnergyBarCustomColor, ChangeEffColor) == 0x20, "MonsterEnergyBarCustomColor.ChangeEffColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
