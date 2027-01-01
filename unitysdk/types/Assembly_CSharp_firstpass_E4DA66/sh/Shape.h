#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYOEMOTION_SHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA69570)
#define MIHOYOEMOTION_SHAPE_HASBONE_OFFSET UNITYSDK_OFFSET(0xBA698D0)
#define MIHOYOEMOTION_SHAPE_INDEXOFBONE_OFFSET UNITYSDK_OFFSET(0xBA699A0)

namespace miHoYoEmotion {
namespace offsets {
struct Shape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47829u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blendShapes = 0x10u;
    static constexpr ::std::size_t kField_blendableNames = 0x18u;
    static constexpr ::std::size_t kField_weights = 0x20u;
    static constexpr ::std::size_t kField_bones = 0x28u;
    static constexpr ::std::size_t kField_verified = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA69570u;
    static constexpr ::std::uintptr_t kRva_HasBone = 0xBA698D0u;
    static constexpr ::std::uintptr_t kRva_IndexOfBone = 0xBA699A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Shape_TypeDefinitionIndex = 47829u;
#pragma pack(push, 1)
class Shape : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* blendShapes; // 0x10
    ::Il2CppList<::System::String*>* blendableNames; // 0x18
    ::Il2CppList<::System::Single>* weights; // 0x20
    ::Il2CppList<::miHoYoEmotion::BoneShape*>* bones; // 0x28
    ::System::Boolean verified; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA69570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBone = ::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HasBone { static constexpr ::std::uintptr_t rva = 0xBA698D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBone"; using Fn = Fn_HasBone; };
    ::System::Boolean HasBone(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SHAPE_HASBONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SHAPE_HASBONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOfBone = ::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IndexOfBone { static constexpr ::std::uintptr_t rva = 0xBA699A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfBone"; using Fn = Fn_IndexOfBone; };
    ::System::Int32 IndexOfBone(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_SHAPE_INDEXOFBONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_SHAPE_INDEXOFBONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Shape) == 0x38, "Shape size mismatch");
static_assert(offsetof(Shape, blendShapes) == 0x10, "Shape.blendShapes offset mismatch");
static_assert(offsetof(Shape, blendableNames) == 0x18, "Shape.blendableNames offset mismatch");
static_assert(offsetof(Shape, weights) == 0x20, "Shape.weights offset mismatch");
static_assert(offsetof(Shape, bones) == 0x28, "Shape.bones offset mismatch");
static_assert(offsetof(Shape, verified) == 0x30, "Shape.verified offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion
