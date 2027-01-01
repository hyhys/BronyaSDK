#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointType.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointUnion.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Softness.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2Transform.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E802DA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E7D1410)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_COPYFROM_OFFSET UNITYSDK_OFFSET(0x1E7D15B0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2JointSim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38288u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodyIdB = 0x10u;
    static constexpr ::std::size_t kField_invIB = 0x14u;
    static constexpr ::std::size_t kField_constraintDampingRatio = 0x18u;
    static constexpr ::std::size_t kField_uj = 0x1Cu;
    static constexpr ::std::size_t kField_type = 0x94u;
    static constexpr ::std::size_t kField_invIA = 0x98u;
    static constexpr ::std::size_t kField_forceThreshold = 0x9Cu;
    static constexpr ::std::size_t kField_jointId = 0xA0u;
    static constexpr ::std::size_t kField_localFrameB = 0xA4u;
    static constexpr ::std::size_t kField_constraintSoftness = 0xB4u;
    static constexpr ::std::size_t kField_bodyIdA = 0xC0u;
    static constexpr ::std::size_t kField_torqueThreshold = 0xC4u;
    static constexpr ::std::size_t kField_invMassB = 0xC8u;
    static constexpr ::std::size_t kField_localFrameA = 0xCCu;
    static constexpr ::std::size_t kField_constraintHertz = 0xDCu;
    static constexpr ::std::size_t kField_invMassA = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E802DA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E7D1410u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x1E7D15B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2JointSim_TypeDefinitionIndex = 38288u;
#pragma pack(push, 1)
class B2JointSim : public ::Il2CppObject {
public:
    ::System::Int32 bodyIdB; // 0x10
    ::System::Single invIB; // 0x14
    ::System::Single constraintDampingRatio; // 0x18
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointUnion uj; // 0x1C
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType type; // 0x94
    ::System::Single invIA; // 0x98
    ::System::Single forceThreshold; // 0x9C
    ::System::Int32 jointId; // 0xA0
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform localFrameB; // 0xA4
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Softness constraintSoftness; // 0xB4
    ::System::Int32 bodyIdA; // 0xC0
    ::System::Single torqueThreshold; // 0xC4
    ::System::Single invMassB; // 0xC8
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2Transform localFrameA; // 0xCC
    ::System::Single constraintHertz; // 0xDC
    ::System::Single invMassA; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E802DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E7D1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x1E7D15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointSim*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINTSIM_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2JointSim) == 0xE8, "B2JointSim size mismatch");
static_assert(offsetof(B2JointSim, bodyIdB) == 0x10, "B2JointSim.bodyIdB offset mismatch");
static_assert(offsetof(B2JointSim, invIB) == 0x14, "B2JointSim.invIB offset mismatch");
static_assert(offsetof(B2JointSim, constraintDampingRatio) == 0x18, "B2JointSim.constraintDampingRatio offset mismatch");
static_assert(offsetof(B2JointSim, uj) == 0x1C, "B2JointSim.uj offset mismatch");
static_assert(offsetof(B2JointSim, type) == 0x94, "B2JointSim.type offset mismatch");
static_assert(offsetof(B2JointSim, invIA) == 0x98, "B2JointSim.invIA offset mismatch");
static_assert(offsetof(B2JointSim, forceThreshold) == 0x9C, "B2JointSim.forceThreshold offset mismatch");
static_assert(offsetof(B2JointSim, jointId) == 0xA0, "B2JointSim.jointId offset mismatch");
static_assert(offsetof(B2JointSim, localFrameB) == 0xA4, "B2JointSim.localFrameB offset mismatch");
static_assert(offsetof(B2JointSim, constraintSoftness) == 0xB4, "B2JointSim.constraintSoftness offset mismatch");
static_assert(offsetof(B2JointSim, bodyIdA) == 0xC0, "B2JointSim.bodyIdA offset mismatch");
static_assert(offsetof(B2JointSim, torqueThreshold) == 0xC4, "B2JointSim.torqueThreshold offset mismatch");
static_assert(offsetof(B2JointSim, invMassB) == 0xC8, "B2JointSim.invMassB offset mismatch");
static_assert(offsetof(B2JointSim, localFrameA) == 0xCC, "B2JointSim.localFrameA offset mismatch");
static_assert(offsetof(B2JointSim, constraintHertz) == 0xDC, "B2JointSim.constraintHertz offset mismatch");
static_assert(offsetof(B2JointSim, invMassA) == 0xE0, "B2JointSim.invMassA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
