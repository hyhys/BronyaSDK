#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVEPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C2380)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2MovePair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38306u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next = 0x10u;
    static constexpr ::std::size_t kField_heap = 0x18u;
    static constexpr ::std::size_t kField_shapeIndexA = 0x1Cu;
    static constexpr ::std::size_t kField_shapeIndexB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7C2380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2MovePair_TypeDefinitionIndex = 38306u;
#pragma pack(push, 1)
class B2MovePair : public ::Il2CppObject {
public:
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2MovePair* next; // 0x10
    ::System::Boolean heap; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 shapeIndexA; // 0x1C
    ::System::Int32 shapeIndexB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7C2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVEPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2MOVEPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2MovePair) == 0x28, "B2MovePair size mismatch");
static_assert(offsetof(B2MovePair, next) == 0x10, "B2MovePair.next offset mismatch");
static_assert(offsetof(B2MovePair, heap) == 0x18, "B2MovePair.heap offset mismatch");
static_assert(offsetof(B2MovePair, shapeIndexA) == 0x1C, "B2MovePair.shapeIndexA offset mismatch");
static_assert(offsetof(B2MovePair, shapeIndexB) == 0x20, "B2MovePair.shapeIndexB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
