#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F482240)
#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F4825A0)
#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F481640)
#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1F482570)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterIdleShowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18223u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IdleShow1DetectDistance = 0x10u;
    static constexpr ::std::size_t kField_IdleShow2DetectDistance = 0x14u;
    static constexpr ::std::size_t kField_IdleShow1ShapeConfig = 0x18u;
    static constexpr ::std::size_t kField_IdleShow2ShapeConfig = 0x20u;
    static constexpr ::std::size_t kField_ForbidIdleShowInVirtualCamera = 0x28u;
    static constexpr ::std::size_t kField_IdleShow1FlatGroundConfig = 0x30u;
    static constexpr ::std::size_t kField_IdleShow2FlatGroundConfig = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x112D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F482240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F4825A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F481640u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1F482570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterIdleShowConfig_TypeDefinitionIndex = 18223u;
#pragma pack(push, 1)
class AdventureCharacterIdleShowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single IdleShow1DetectDistance; // 0x10
    ::System::Single IdleShow2DetectDistance; // 0x14
    ::RPG::GameCore::AdventureCharacterIdleShowShapeConfig* IdleShow1ShapeConfig; // 0x18
    ::RPG::GameCore::AdventureCharacterIdleShowShapeConfig* IdleShow2ShapeConfig; // 0x20
    ::System::Boolean ForbidIdleShowInVirtualCamera; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::AdventureCharacterIdleShowFlatGroundConfig* IdleShow1FlatGroundConfig; // 0x30
    ::RPG::GameCore::AdventureCharacterIdleShowFlatGroundConfig* IdleShow2FlatGroundConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::AdventureCharacterIdleShowConfig** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::GameCore::AdventureCharacterIdleShowConfig**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureCharacterIdleShowConfig_TypeDefinitionIndex, 0x112D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F482240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F4825A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterIdleShowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F481640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCharacterIdleShowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterIdleShowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Default = ::RPG::GameCore::AdventureCharacterIdleShowConfig* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1F482570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::RPG::GameCore::AdventureCharacterIdleShowConfig* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterIdleShowConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWCONFIG_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterIdleShowConfig) == 0x40, "AdventureCharacterIdleShowConfig size mismatch");
static_assert(offsetof(AdventureCharacterIdleShowConfig, IdleShow1DetectDistance) == 0x10, "AdventureCharacterIdleShowConfig.IdleShow1DetectDistance offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowConfig, IdleShow2DetectDistance) == 0x14, "AdventureCharacterIdleShowConfig.IdleShow2DetectDistance offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowConfig, IdleShow1ShapeConfig) == 0x18, "AdventureCharacterIdleShowConfig.IdleShow1ShapeConfig offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowConfig, IdleShow2ShapeConfig) == 0x20, "AdventureCharacterIdleShowConfig.IdleShow2ShapeConfig offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowConfig, ForbidIdleShowInVirtualCamera) == 0x28, "AdventureCharacterIdleShowConfig.ForbidIdleShowInVirtualCamera offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowConfig, IdleShow1FlatGroundConfig) == 0x30, "AdventureCharacterIdleShowConfig.IdleShow1FlatGroundConfig offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowConfig, IdleShow2FlatGroundConfig) == 0x38, "AdventureCharacterIdleShowConfig.IdleShow2FlatGroundConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
