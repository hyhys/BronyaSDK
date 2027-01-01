#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAFLLHBLMMB_DPOIIHDJGGF_OFFSET UNITYSDK_OFFSET(0x1E6E4E20)
#define LAFLLHBLMMB_DPOIIHDJGGF_OFFSET_2 UNITYSDK_OFFSET(0x1E6E4EC0)

namespace offsets {
struct LAFLLHBLMMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38139u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DPOIIHDJGGF = 0x1E6E4E20u;
    static constexpr ::std::uintptr_t kRva_DPOIIHDJGGF_2 = 0x1E6E4EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAFLLHBLMMB_TypeDefinitionIndex = 38139u;
#pragma pack(push, 1)
class LAFLLHBLMMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DPOIIHDJGGF = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType (*)(::RPG::GameCore::PhysicsRigidBodyType, const ::MethodInfo*);
    struct Hook_DPOIIHDJGGF { static constexpr ::std::uintptr_t rva = 0x1E6E4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPOIIHDJGGF"; using Fn = Fn_DPOIIHDJGGF; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType DPOIIHDJGGF(::RPG::GameCore::PhysicsRigidBodyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFLLHBLMMB_DPOIIHDJGGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType (*)(::RPG::GameCore::PhysicsRigidBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFLLHBLMMB_DPOIIHDJGGF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DPOIIHDJGGF_2 = ::RPG::GameCore::PhysicsRigidBodyType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, const ::MethodInfo*);
    struct Hook_DPOIIHDJGGF_2 { static constexpr ::std::uintptr_t rva = 0x1E6E4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPOIIHDJGGF"; using Fn = Fn_DPOIIHDJGGF_2; };
    static ::RPG::GameCore::PhysicsRigidBodyType DPOIIHDJGGF_2(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFLLHBLMMB_DPOIIHDJGGF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PhysicsRigidBodyType (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2BodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFLLHBLMMB_DPOIIHDJGGF_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAFLLHBLMMB) == 0x10, "LAFLLHBLMMB size mismatch");
UNITYSDK_DIAG_POP
