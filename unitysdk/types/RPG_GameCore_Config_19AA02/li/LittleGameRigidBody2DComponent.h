#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhysicsRigidBodyType.h"

#define RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D0D90)
#define RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D0D40)
#define RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8D0DA0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameRigidBody2DComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19662u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_LinearDamping = 0x14u;
    static constexpr ::std::size_t kField_AngularDamping = 0x18u;
    static constexpr ::std::size_t kField_AllowSleep = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D0D90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D0D40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8D0DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameRigidBody2DComponent_TypeDefinitionIndex = 19662u;
#pragma pack(push, 1)
class LittleGameRigidBody2DComponent : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::RPG::GameCore::PhysicsRigidBodyType Type; // 0x10
    ::System::Single LinearDamping; // 0x14
    ::System::Single AngularDamping; // 0x18
    ::System::Boolean AllowSleep; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D0D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameRigidBody2DComponent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameRigidBody2DComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameRigidBody2DComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameRigidBody2DComponent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8D0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameRigidBody2DComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameRigidBody2DComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMERIGIDBODY2DCOMPONENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameRigidBody2DComponent) == 0x20, "LittleGameRigidBody2DComponent size mismatch");
static_assert(offsetof(LittleGameRigidBody2DComponent, Type) == 0x10, "LittleGameRigidBody2DComponent.Type offset mismatch");
static_assert(offsetof(LittleGameRigidBody2DComponent, LinearDamping) == 0x14, "LittleGameRigidBody2DComponent.LinearDamping offset mismatch");
static_assert(offsetof(LittleGameRigidBody2DComponent, AngularDamping) == 0x18, "LittleGameRigidBody2DComponent.AngularDamping offset mismatch");
static_assert(offsetof(LittleGameRigidBody2DComponent, AllowSleep) == 0x1C, "LittleGameRigidBody2DComponent.AllowSleep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
