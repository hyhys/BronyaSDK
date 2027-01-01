#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CHAINSHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7CFF00)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ChainShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38198u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_materials = 0x10u;
    static constexpr ::std::size_t kField_shapeIndices = 0x18u;
    static constexpr ::std::size_t kField_generation = 0x20u;
    static constexpr ::std::size_t kField_nextChainId = 0x24u;
    static constexpr ::std::size_t kField_id = 0x28u;
    static constexpr ::std::size_t kField_materialCount = 0x2Cu;
    static constexpr ::std::size_t kField_bodyId = 0x30u;
    static constexpr ::std::size_t kField_count = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7CFF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ChainShape_TypeDefinitionIndex = 38198u;
#pragma pack(push, 1)
class B2ChainShape : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2SurfaceMaterial>* materials; // 0x10
    ::Il2CppArray<::System::Int32>* shapeIndices; // 0x18
    ::System::UInt16 generation; // 0x20
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 nextChainId; // 0x24
    ::System::Int32 id; // 0x28
    ::System::Int32 materialCount; // 0x2C
    ::System::Int32 bodyId; // 0x30
    ::System::Int32 count; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7CFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CHAINSHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2CHAINSHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ChainShape) == 0x38, "B2ChainShape size mismatch");
static_assert(offsetof(B2ChainShape, materials) == 0x10, "B2ChainShape.materials offset mismatch");
static_assert(offsetof(B2ChainShape, shapeIndices) == 0x18, "B2ChainShape.shapeIndices offset mismatch");
static_assert(offsetof(B2ChainShape, generation) == 0x20, "B2ChainShape.generation offset mismatch");
static_assert(offsetof(B2ChainShape, nextChainId) == 0x24, "B2ChainShape.nextChainId offset mismatch");
static_assert(offsetof(B2ChainShape, id) == 0x28, "B2ChainShape.id offset mismatch");
static_assert(offsetof(B2ChainShape, materialCount) == 0x2C, "B2ChainShape.materialCount offset mismatch");
static_assert(offsetof(B2ChainShape, bodyId) == 0x30, "B2ChainShape.bodyId offset mismatch");
static_assert(offsetof(B2ChainShape, count) == 0x34, "B2ChainShape.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
