#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/b2/B2JointType.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E802D70)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Joint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38281u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userData = 0x10u;
    static constexpr ::std::size_t kField_islandNext = 0x18u;
    static constexpr ::std::size_t kField_generation = 0x1Cu;
    static constexpr ::std::size_t kField_isMarked = 0x1Eu;
    static constexpr ::std::size_t kField_collideConnected = 0x1Fu;
    static constexpr ::std::size_t kField_colorIndex = 0x20u;
    static constexpr ::std::size_t kField_islandPrev = 0x24u;
    static constexpr ::std::size_t kField_setIndex = 0x28u;
    static constexpr ::std::size_t kField_islandId = 0x2Cu;
    static constexpr ::std::size_t kField_drawScale = 0x30u;
    static constexpr ::std::size_t kField_localIndex = 0x34u;
    static constexpr ::std::size_t kField_type = 0x38u;
    static constexpr ::std::size_t kField_edges = 0x3Cu;
    static constexpr ::std::size_t kField_jointId = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E802D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Joint_TypeDefinitionIndex = 38281u;
#pragma pack(push, 1)
class B2Joint : public ::Il2CppObject {
public:
    ::Il2CppObject* userData; // 0x10
    ::System::Int32 islandNext; // 0x18
    ::System::UInt16 generation; // 0x1C
    ::System::Boolean isMarked; // 0x1E
    ::System::Boolean collideConnected; // 0x1F
    ::System::Int32 colorIndex; // 0x20
    ::System::Int32 islandPrev; // 0x24
    ::System::Int32 setIndex; // 0x28
    ::System::Int32 islandId; // 0x2C
    ::System::Single drawScale; // 0x30
    ::System::Int32 localIndex; // 0x34
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2JointType type; // 0x38
    ::std::uint8_t edges[0x18]; // 0x3C (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray2<RPG.LittleGameShare.HoyoPhysics.Box2D.B2JointEdge>)
    ::System::Int32 jointId; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E802D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2JOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Joint) == 0x58, "B2Joint size mismatch");
static_assert(offsetof(B2Joint, userData) == 0x10, "B2Joint.userData offset mismatch");
static_assert(offsetof(B2Joint, islandNext) == 0x18, "B2Joint.islandNext offset mismatch");
static_assert(offsetof(B2Joint, generation) == 0x1C, "B2Joint.generation offset mismatch");
static_assert(offsetof(B2Joint, isMarked) == 0x1E, "B2Joint.isMarked offset mismatch");
static_assert(offsetof(B2Joint, collideConnected) == 0x1F, "B2Joint.collideConnected offset mismatch");
static_assert(offsetof(B2Joint, colorIndex) == 0x20, "B2Joint.colorIndex offset mismatch");
static_assert(offsetof(B2Joint, islandPrev) == 0x24, "B2Joint.islandPrev offset mismatch");
static_assert(offsetof(B2Joint, setIndex) == 0x28, "B2Joint.setIndex offset mismatch");
static_assert(offsetof(B2Joint, islandId) == 0x2C, "B2Joint.islandId offset mismatch");
static_assert(offsetof(B2Joint, drawScale) == 0x30, "B2Joint.drawScale offset mismatch");
static_assert(offsetof(B2Joint, localIndex) == 0x34, "B2Joint.localIndex offset mismatch");
static_assert(offsetof(B2Joint, type) == 0x38, "B2Joint.type offset mismatch");
static_assert(offsetof(B2Joint, edges) == 0x3C, "B2Joint.edges offset mismatch");
static_assert(offsetof(B2Joint, jointId) == 0x54, "B2Joint.jointId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
