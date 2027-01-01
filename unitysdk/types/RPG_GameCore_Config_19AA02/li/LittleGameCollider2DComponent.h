#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C9420)
#define RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CA130)
#define RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8CA290)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameCollider2DComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19663u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Density = 0x10u;
    static constexpr ::std::size_t kField_Friction = 0x14u;
    static constexpr ::std::size_t kField_IsSensor = 0x18u;
    static constexpr ::std::size_t kField_Restitution = 0x1Cu;
    static constexpr ::std::size_t kField_EnableCollisionEvent = 0x20u;
    static constexpr ::std::size_t kField_EnableSensorEvent = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C9420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CA130u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8CA290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameCollider2DComponent_TypeDefinitionIndex = 19663u;
#pragma pack(push, 1)
class LittleGameCollider2DComponent : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Single Density; // 0x10
    ::System::Single Friction; // 0x14
    ::System::Boolean IsSensor; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Restitution; // 0x1C
    ::System::Boolean EnableCollisionEvent; // 0x20
    ::System::Boolean EnableSensorEvent; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCollider2DComponent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCollider2DComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCollider2DComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCollider2DComponent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8CA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameCollider2DComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameCollider2DComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMECOLLIDER2DCOMPONENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameCollider2DComponent) == 0x28, "LittleGameCollider2DComponent size mismatch");
static_assert(offsetof(LittleGameCollider2DComponent, Density) == 0x10, "LittleGameCollider2DComponent.Density offset mismatch");
static_assert(offsetof(LittleGameCollider2DComponent, Friction) == 0x14, "LittleGameCollider2DComponent.Friction offset mismatch");
static_assert(offsetof(LittleGameCollider2DComponent, IsSensor) == 0x18, "LittleGameCollider2DComponent.IsSensor offset mismatch");
static_assert(offsetof(LittleGameCollider2DComponent, Restitution) == 0x1C, "LittleGameCollider2DComponent.Restitution offset mismatch");
static_assert(offsetof(LittleGameCollider2DComponent, EnableCollisionEvent) == 0x20, "LittleGameCollider2DComponent.EnableCollisionEvent offset mismatch");
static_assert(offsetof(LittleGameCollider2DComponent, EnableSensorEvent) == 0x21, "LittleGameCollider2DComponent.EnableSensorEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
