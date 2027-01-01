#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4A160)
#define RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC49D10)
#define RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x1FC4A170)
#define RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET_2 UNITYSDK_OFFSET(0x1FC4A1D0)
#define RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET_3 UNITYSDK_OFFSET(0x1FC4A1F0)

namespace RPG::GameCore {
namespace offsets {
struct SkinCharacterOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18246u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideShoesType = 0x10u;
    static constexpr ::std::size_t kField_ShoesType = 0x18u;
    static constexpr ::std::size_t kField_OverrideAnimEventConfigList = 0x20u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x28u;
    static constexpr ::std::size_t kField_OverrideAnimEventConfigListInPerformance = 0x30u;
    static constexpr ::std::size_t kField_AnimEventConfigListInPerformance = 0x38u;
    static constexpr ::std::size_t kField_OverrideAnimEventConfigListInBattle = 0x40u;
    static constexpr ::std::size_t kField_AnimEventConfigListInBattle = 0x48u;
    static constexpr ::std::size_t kField_OverrideAnimEventConfigListInManikin = 0x50u;
    static constexpr ::std::size_t kField_AnimEventConfigListInManikin = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4A160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC49D10u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x1FC4A170u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN_2 = 0x1FC4A1D0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN_3 = 0x1FC4A1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkinCharacterOverrideConfig_TypeDefinitionIndex = 18246u;
#pragma pack(push, 1)
class SkinCharacterOverrideConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean OverrideShoesType; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* ShoesType; // 0x18
    ::System::Boolean OverrideAnimEventConfigList; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x28
    ::System::Boolean OverrideAnimEventConfigListInPerformance; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::Il2CppArray<::System::String*>* AnimEventConfigListInPerformance; // 0x38
    ::System::Boolean OverrideAnimEventConfigListInBattle; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppArray<::System::String*>* AnimEventConfigListInBattle; // 0x48
    ::System::Boolean OverrideAnimEventConfigListInManikin; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::Il2CppArray<::System::String*>* AnimEventConfigListInManikin; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkinCharacterOverrideConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC49D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SkinCharacterOverrideConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SkinCharacterOverrideConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterConfig*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x1FC4A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::RPG::GameCore::AdventureCharacterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN_2 = ::System::Void (*)(void*, ::RPG::GameCore::CharacterConfig*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN_2 { static constexpr ::std::uintptr_t rva = 0x1FC4A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN_2; };
    ::System::Void PKADDEPKJFN_2(::RPG::GameCore::CharacterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN_3 = ::System::Void (*)(void*, ::RPG::GameCore::ManikinCharacterConfig*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN_3 { static constexpr ::std::uintptr_t rva = 0x1FC4A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN_3; };
    ::System::Void PKADDEPKJFN_3(::RPG::GameCore::ManikinCharacterConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ManikinCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKINCHARACTEROVERRIDECONFIG_PKADDEPKJFN_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkinCharacterOverrideConfig) == 0x60, "SkinCharacterOverrideConfig size mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, OverrideShoesType) == 0x10, "SkinCharacterOverrideConfig.OverrideShoesType offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, ShoesType) == 0x18, "SkinCharacterOverrideConfig.ShoesType offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, OverrideAnimEventConfigList) == 0x20, "SkinCharacterOverrideConfig.OverrideAnimEventConfigList offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, AnimEventConfigList) == 0x28, "SkinCharacterOverrideConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, OverrideAnimEventConfigListInPerformance) == 0x30, "SkinCharacterOverrideConfig.OverrideAnimEventConfigListInPerformance offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, AnimEventConfigListInPerformance) == 0x38, "SkinCharacterOverrideConfig.AnimEventConfigListInPerformance offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, OverrideAnimEventConfigListInBattle) == 0x40, "SkinCharacterOverrideConfig.OverrideAnimEventConfigListInBattle offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, AnimEventConfigListInBattle) == 0x48, "SkinCharacterOverrideConfig.AnimEventConfigListInBattle offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, OverrideAnimEventConfigListInManikin) == 0x50, "SkinCharacterOverrideConfig.OverrideAnimEventConfigListInManikin offset mismatch");
static_assert(offsetof(SkinCharacterOverrideConfig, AnimEventConfigListInManikin) == 0x58, "SkinCharacterOverrideConfig.AnimEventConfigListInManikin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
