#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterCollisionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWSHAPECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4825F0)
#define RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWSHAPECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F482250)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterIdleShowShapeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18224u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ShapeType = 0x10u;
    static constexpr ::std::size_t kField_ShapeConfig = 0x18u;
    static constexpr ::std::size_t kField_ShapeOffset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4825F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F482250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCharacterIdleShowShapeConfig_TypeDefinitionIndex = 18224u;
#pragma pack(push, 1)
class AdventureCharacterIdleShowShapeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CharacterCollisionType ShapeType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::ColliderConfig* ShapeConfig; // 0x18
    ::RPG::MVector3 ShapeOffset; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4825F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWSHAPECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWSHAPECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterIdleShowShapeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F482250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCharacterIdleShowShapeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWSHAPECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCharacterIdleShowShapeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECHARACTERIDLESHOWSHAPECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCharacterIdleShowShapeConfig) == 0x30, "AdventureCharacterIdleShowShapeConfig size mismatch");
static_assert(offsetof(AdventureCharacterIdleShowShapeConfig, ShapeType) == 0x10, "AdventureCharacterIdleShowShapeConfig.ShapeType offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowShapeConfig, ShapeConfig) == 0x18, "AdventureCharacterIdleShowShapeConfig.ShapeConfig offset mismatch");
static_assert(offsetof(AdventureCharacterIdleShowShapeConfig, ShapeOffset) == 0x20, "AdventureCharacterIdleShowShapeConfig.ShapeOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
