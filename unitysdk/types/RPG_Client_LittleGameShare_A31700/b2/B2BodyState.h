#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Rot.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Vec2.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7CF9B0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CREATE_OFFSET UNITYSDK_OFFSET(0x1E7CFC60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E7C5EF0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E7CFCF0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2BodyState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38186u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_linearVelocity = 0x10u;
    static constexpr ::std::size_t kField_deltaRotation = 0x18u;
    static constexpr ::std::size_t kField_flags = 0x20u;
    static constexpr ::std::size_t kField_deltaPosition = 0x24u;
    static constexpr ::std::size_t kField_angularVelocity = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7CF9B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E7CFC60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E7C5EF0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1E7CFCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2BodyState_TypeDefinitionIndex = 38186u;
#pragma pack(push, 1)
class B2BodyState : public ::Il2CppObject {
public:
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 linearVelocity; // 0x10
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Rot deltaRotation; // 0x18
    ::System::UInt32 flags; // 0x20
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Vec2 deltaPosition; // 0x24
    ::System::Single angularVelocity; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7CF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E7CFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* Create(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E7C5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1E7CFCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BODYSTATE_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2BodyState) == 0x30, "B2BodyState size mismatch");
static_assert(offsetof(B2BodyState, linearVelocity) == 0x10, "B2BodyState.linearVelocity offset mismatch");
static_assert(offsetof(B2BodyState, deltaRotation) == 0x18, "B2BodyState.deltaRotation offset mismatch");
static_assert(offsetof(B2BodyState, flags) == 0x20, "B2BodyState.flags offset mismatch");
static_assert(offsetof(B2BodyState, deltaPosition) == 0x24, "B2BodyState.deltaPosition offset mismatch");
static_assert(offsetof(B2BodyState, angularVelocity) == 0x2C, "B2BodyState.angularVelocity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
