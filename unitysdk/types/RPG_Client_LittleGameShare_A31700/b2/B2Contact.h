#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7D1860)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Contact_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38205u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_islandId = 0x10u;
    static constexpr ::std::size_t kField_islandPrev = 0x14u;
    static constexpr ::std::size_t kField_colorIndex = 0x18u;
    static constexpr ::std::size_t kField_edges = 0x1Cu;
    static constexpr ::std::size_t kField_islandNext = 0x34u;
    static constexpr ::std::size_t kField_localIndex = 0x38u;
    static constexpr ::std::size_t kField_contactId = 0x3Cu;
    static constexpr ::std::size_t kField_shapeIdA = 0x40u;
    static constexpr ::std::size_t kField_shapeIdB = 0x44u;
    static constexpr ::std::size_t kField_setIndex = 0x48u;
    static constexpr ::std::size_t kField_generation = 0x4Cu;
    static constexpr ::std::size_t kField_flags = 0x50u;
    static constexpr ::std::size_t kField_isMarked = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7D1860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Contact_TypeDefinitionIndex = 38205u;
#pragma pack(push, 1)
class B2Contact : public ::Il2CppObject {
public:
    ::System::Int32 islandId; // 0x10
    ::System::Int32 islandPrev; // 0x14
    ::System::Int32 colorIndex; // 0x18
    ::std::uint8_t edges[0x18]; // 0x1C (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2FixedArray2<RPG.LittleGameShare.HoyoPhysics.Box2D.B2ContactEdge>)
    ::System::Int32 islandNext; // 0x34
    ::System::Int32 localIndex; // 0x38
    ::System::Int32 contactId; // 0x3C
    ::System::Int32 shapeIdA; // 0x40
    ::System::Int32 shapeIdB; // 0x44
    ::System::Int32 setIndex; // 0x48
    ::System::UInt32 generation; // 0x4C
    ::System::UInt32 flags; // 0x50
    ::System::Boolean isMarked; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7D1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Contact) == 0x58, "B2Contact size mismatch");
static_assert(offsetof(B2Contact, islandId) == 0x10, "B2Contact.islandId offset mismatch");
static_assert(offsetof(B2Contact, islandPrev) == 0x14, "B2Contact.islandPrev offset mismatch");
static_assert(offsetof(B2Contact, colorIndex) == 0x18, "B2Contact.colorIndex offset mismatch");
static_assert(offsetof(B2Contact, edges) == 0x1C, "B2Contact.edges offset mismatch");
static_assert(offsetof(B2Contact, islandNext) == 0x34, "B2Contact.islandNext offset mismatch");
static_assert(offsetof(B2Contact, localIndex) == 0x38, "B2Contact.localIndex offset mismatch");
static_assert(offsetof(B2Contact, contactId) == 0x3C, "B2Contact.contactId offset mismatch");
static_assert(offsetof(B2Contact, shapeIdA) == 0x40, "B2Contact.shapeIdA offset mismatch");
static_assert(offsetof(B2Contact, shapeIdB) == 0x44, "B2Contact.shapeIdB offset mismatch");
static_assert(offsetof(B2Contact, setIndex) == 0x48, "B2Contact.setIndex offset mismatch");
static_assert(offsetof(B2Contact, generation) == 0x4C, "B2Contact.generation offset mismatch");
static_assert(offsetof(B2Contact, flags) == 0x50, "B2Contact.flags offset mismatch");
static_assert(offsetof(B2Contact, isMarked) == 0x54, "B2Contact.isMarked offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
