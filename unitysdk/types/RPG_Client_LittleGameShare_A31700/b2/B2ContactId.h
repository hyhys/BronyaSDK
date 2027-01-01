#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTID_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC9290)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ContactId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38216u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index1 = 0x0u;
    static constexpr ::std::size_t kField_world0 = 0x8u;
    static constexpr ::std::size_t kField_padding = 0x10u;
    static constexpr ::std::size_t kField_generation = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC9290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ContactId_TypeDefinitionIndex = 38216u;
#pragma pack(push, 1)
struct B2ContactId {
    ::System::Int32 index1; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* world0; // 0x8
    ::System::Int16 padding; // 0x10
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 generation; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int16, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC9290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World* a2, ::System::Int16 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2World*, ::System::Int16, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CONTACTID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ContactId) == 0x18, "B2ContactId size mismatch");
static_assert(offsetof(B2ContactId, index1) == 0x0, "B2ContactId.index1 offset mismatch");
static_assert(offsetof(B2ContactId, world0) == 0x8, "B2ContactId.world0 offset mismatch");
static_assert(offsetof(B2ContactId, padding) == 0x10, "B2ContactId.padding offset mismatch");
static_assert(offsetof(B2ContactId, generation) == 0x14, "B2ContactId.generation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
