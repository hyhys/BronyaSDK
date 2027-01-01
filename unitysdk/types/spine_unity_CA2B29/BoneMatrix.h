#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_BONEMATRIX_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF12B0)
#define SPINE_BONEMATRIX_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EF13C0)
#define SPINE_BONEMATRIX_CALCULATESETUPWORLD_OFFSET UNITYSDK_OFFSET(0x20EA1DA0)
#define SPINE_BONEMATRIX_GETINHERITEDINTERNAL_OFFSET UNITYSDK_OFFSET(0x20EA1E50)
#define SPINE_BONEMATRIX_TRANSFORMMATRIX_OFFSET UNITYSDK_OFFSET(0x3EF14D0)

namespace Spine {
namespace offsets {
struct BoneMatrix_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46897u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a = 0x0u;
    static constexpr ::std::size_t kField_b = 0x4u;
    static constexpr ::std::size_t kField_c = 0x8u;
    static constexpr ::std::size_t kField_d = 0xCu;
    static constexpr ::std::size_t kField_x = 0x10u;
    static constexpr ::std::size_t kField_y = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF12B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EF13C0u;
    static constexpr ::std::uintptr_t kRva_CalculateSetupWorld = 0x20EA1DA0u;
    static constexpr ::std::uintptr_t kRva_GetInheritedInternal = 0x20EA1E50u;
    static constexpr ::std::uintptr_t kRva_TransformMatrix = 0x3EF14D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneMatrix_TypeDefinitionIndex = 46897u;
#pragma pack(push, 1)
struct BoneMatrix {
    ::System::Single a; // 0x0
    ::System::Single b; // 0x4
    ::System::Single c; // 0x8
    ::System::Single d; // 0xC
    ::System::Single x; // 0x10
    ::System::Single y; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Spine::BoneData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Spine::BoneData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEMATRIX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::BoneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEMATRIX_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EF13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEMATRIX_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEMATRIX_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateSetupWorld = ::Spine::BoneMatrix (*)(::Spine::BoneData*, const ::MethodInfo*);
    struct Hook_CalculateSetupWorld { static constexpr ::std::uintptr_t rva = 0x20EA1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateSetupWorld"; using Fn = Fn_CalculateSetupWorld; };
    static ::Spine::BoneMatrix CalculateSetupWorld(::Spine::BoneData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEMATRIX_CALCULATESETUPWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneMatrix (*)(::Spine::BoneData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEMATRIX_CALCULATESETUPWORLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInheritedInternal = ::Spine::BoneMatrix (*)(::Spine::BoneData*, ::Spine::BoneMatrix, const ::MethodInfo*);
    struct Hook_GetInheritedInternal { static constexpr ::std::uintptr_t rva = 0x20EA1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInheritedInternal"; using Fn = Fn_GetInheritedInternal; };
    static ::Spine::BoneMatrix GetInheritedInternal(::Spine::BoneData* a1, ::Spine::BoneMatrix a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEMATRIX_GETINHERITEDINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneMatrix (*)(::Spine::BoneData*, ::Spine::BoneMatrix, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEMATRIX_GETINHERITEDINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TransformMatrix = ::Spine::BoneMatrix (*)(void*, ::Spine::BoneMatrix, const ::MethodInfo*);
    struct Hook_TransformMatrix { static constexpr ::std::uintptr_t rva = 0x3EF14D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransformMatrix"; using Fn = Fn_TransformMatrix; };
    ::Spine::BoneMatrix TransformMatrix(::Spine::BoneMatrix a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_BONEMATRIX_TRANSFORMMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::BoneMatrix (*)(void*, ::Spine::BoneMatrix, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_BONEMATRIX_TRANSFORMMATRIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneMatrix) == 0x18, "BoneMatrix size mismatch");
static_assert(offsetof(BoneMatrix, a) == 0x0, "BoneMatrix.a offset mismatch");
static_assert(offsetof(BoneMatrix, b) == 0x4, "BoneMatrix.b offset mismatch");
static_assert(offsetof(BoneMatrix, c) == 0x8, "BoneMatrix.c offset mismatch");
static_assert(offsetof(BoneMatrix, d) == 0xC, "BoneMatrix.d offset mismatch");
static_assert(offsetof(BoneMatrix, x) == 0x10, "BoneMatrix.x offset mismatch");
static_assert(offsetof(BoneMatrix, y) == 0x14, "BoneMatrix.y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
