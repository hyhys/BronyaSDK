#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_UNITY_SUBMESHINSTRUCTION_GET_SLOTCOUNT_OFFSET UNITYSDK_OFFSET(0x3EF24F0)
#define SPINE_UNITY_SUBMESHINSTRUCTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF2500)

namespace Spine::Unity {
namespace offsets {
struct SubmeshInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46990u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeleton = 0x0u;
    static constexpr ::std::size_t kField_startSlot = 0x8u;
    static constexpr ::std::size_t kField_endSlot = 0xCu;
    static constexpr ::std::size_t kField_material = 0x10u;
    static constexpr ::std::size_t kField_forceSeparate = 0x18u;
    static constexpr ::std::size_t kField_preActiveClippingSlotSource = 0x1Cu;
    static constexpr ::std::size_t kField_rawTriangleCount = 0x20u;
    static constexpr ::std::size_t kField_rawVertexCount = 0x24u;
    static constexpr ::std::size_t kField_rawFirstVertexIndex = 0x28u;
    static constexpr ::std::size_t kField_hasClipping = 0x2Cu;
    static constexpr ::std::size_t kField_hasPMAAdditiveSlot = 0x2Du;
    static constexpr ::std::uintptr_t kRva_get_SlotCount = 0x3EF24F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF2500u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubmeshInstruction_TypeDefinitionIndex = 46990u;
#pragma pack(push, 1)
struct SubmeshInstruction {
    ::Spine::Skeleton* skeleton; // 0x0
    ::System::Int32 startSlot; // 0x8
    ::System::Int32 endSlot; // 0xC
    ::UnityEngine::Material* material; // 0x10
    ::System::Boolean forceSeparate; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 preActiveClippingSlotSource; // 0x1C
    ::System::Int32 rawTriangleCount; // 0x20
    ::System::Int32 rawVertexCount; // 0x24
    ::System::Int32 rawFirstVertexIndex; // 0x28
    ::System::Boolean hasClipping; // 0x2C
    ::System::Boolean hasPMAAdditiveSlot; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_SlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotCount { static constexpr ::std::uintptr_t rva = 0x3EF24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotCount"; using Fn = Fn_get_SlotCount; };
    ::System::Int32 get_SlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SUBMESHINSTRUCTION_GET_SLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SUBMESHINSTRUCTION_GET_SLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF2500u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SUBMESHINSTRUCTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SUBMESHINSTRUCTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubmeshInstruction) == 0x30, "SubmeshInstruction size mismatch");
static_assert(offsetof(SubmeshInstruction, skeleton) == 0x0, "SubmeshInstruction.skeleton offset mismatch");
static_assert(offsetof(SubmeshInstruction, startSlot) == 0x8, "SubmeshInstruction.startSlot offset mismatch");
static_assert(offsetof(SubmeshInstruction, endSlot) == 0xC, "SubmeshInstruction.endSlot offset mismatch");
static_assert(offsetof(SubmeshInstruction, material) == 0x10, "SubmeshInstruction.material offset mismatch");
static_assert(offsetof(SubmeshInstruction, forceSeparate) == 0x18, "SubmeshInstruction.forceSeparate offset mismatch");
static_assert(offsetof(SubmeshInstruction, preActiveClippingSlotSource) == 0x1C, "SubmeshInstruction.preActiveClippingSlotSource offset mismatch");
static_assert(offsetof(SubmeshInstruction, rawTriangleCount) == 0x20, "SubmeshInstruction.rawTriangleCount offset mismatch");
static_assert(offsetof(SubmeshInstruction, rawVertexCount) == 0x24, "SubmeshInstruction.rawVertexCount offset mismatch");
static_assert(offsetof(SubmeshInstruction, rawFirstVertexIndex) == 0x28, "SubmeshInstruction.rawFirstVertexIndex offset mismatch");
static_assert(offsetof(SubmeshInstruction, hasClipping) == 0x2C, "SubmeshInstruction.hasClipping offset mismatch");
static_assert(offsetof(SubmeshInstruction, hasPMAAdditiveSlot) == 0x2D, "SubmeshInstruction.hasPMAAdditiveSlot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
