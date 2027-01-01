#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLAND_CTOR_OFFSET UNITYSDK_OFFSET(0x1E802410)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Island_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38278u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_jointCount = 0x10u;
    static constexpr ::std::size_t kField_constraintRemoveCount = 0x14u;
    static constexpr ::std::size_t kField_islandId = 0x18u;
    static constexpr ::std::size_t kField_headContact = 0x1Cu;
    static constexpr ::std::size_t kField_headJoint = 0x20u;
    static constexpr ::std::size_t kField_headBody = 0x24u;
    static constexpr ::std::size_t kField_tailJoint = 0x28u;
    static constexpr ::std::size_t kField_tailContact = 0x2Cu;
    static constexpr ::std::size_t kField_tailBody = 0x30u;
    static constexpr ::std::size_t kField_setIndex = 0x34u;
    static constexpr ::std::size_t kField_bodyCount = 0x38u;
    static constexpr ::std::size_t kField_contactCount = 0x3Cu;
    static constexpr ::std::size_t kField_parentIsland = 0x40u;
    static constexpr ::std::size_t kField_localIndex = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E802410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Island_TypeDefinitionIndex = 38278u;
#pragma pack(push, 1)
class B2Island : public ::Il2CppObject {
public:
    ::System::Int32 jointCount; // 0x10
    ::System::Int32 constraintRemoveCount; // 0x14
    ::System::Int32 islandId; // 0x18
    ::System::Int32 headContact; // 0x1C
    ::System::Int32 headJoint; // 0x20
    ::System::Int32 headBody; // 0x24
    ::System::Int32 tailJoint; // 0x28
    ::System::Int32 tailContact; // 0x2C
    ::System::Int32 tailBody; // 0x30
    ::System::Int32 setIndex; // 0x34
    ::System::Int32 bodyCount; // 0x38
    ::System::Int32 contactCount; // 0x3C
    ::System::Int32 parentIsland; // 0x40
    ::System::Int32 localIndex; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E802410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ISLAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Island) == 0x48, "B2Island size mismatch");
static_assert(offsetof(B2Island, jointCount) == 0x10, "B2Island.jointCount offset mismatch");
static_assert(offsetof(B2Island, constraintRemoveCount) == 0x14, "B2Island.constraintRemoveCount offset mismatch");
static_assert(offsetof(B2Island, islandId) == 0x18, "B2Island.islandId offset mismatch");
static_assert(offsetof(B2Island, headContact) == 0x1C, "B2Island.headContact offset mismatch");
static_assert(offsetof(B2Island, headJoint) == 0x20, "B2Island.headJoint offset mismatch");
static_assert(offsetof(B2Island, headBody) == 0x24, "B2Island.headBody offset mismatch");
static_assert(offsetof(B2Island, tailJoint) == 0x28, "B2Island.tailJoint offset mismatch");
static_assert(offsetof(B2Island, tailContact) == 0x2C, "B2Island.tailContact offset mismatch");
static_assert(offsetof(B2Island, tailBody) == 0x30, "B2Island.tailBody offset mismatch");
static_assert(offsetof(B2Island, setIndex) == 0x34, "B2Island.setIndex offset mismatch");
static_assert(offsetof(B2Island, bodyCount) == 0x38, "B2Island.bodyCount offset mismatch");
static_assert(offsetof(B2Island, contactCount) == 0x3C, "B2Island.contactCount offset mismatch");
static_assert(offsetof(B2Island, parentIsland) == 0x40, "B2Island.parentIsland offset mismatch");
static_assert(offsetof(B2Island, localIndex) == 0x44, "B2Island.localIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
