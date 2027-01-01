#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RVO_KDTREE_FLOATPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0xC030)
#define RVO_KDTREE_FLOATPAIR_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0xBA3B120)
#define RVO_KDTREE_FLOATPAIR_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0xBA3B6C0)
#define RVO_KDTREE_FLOATPAIR_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0xBA3B710)
#define RVO_KDTREE_FLOATPAIR_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0xBA3B0F0)

namespace RVO {
namespace offsets {
struct KdTree__FloatPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47887u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_a_ = 0x0u;
    static constexpr ::std::size_t kField_b_ = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC030u;
    static constexpr ::std::uintptr_t kRva_op_LessThan = 0xBA3B120u;
    static constexpr ::std::uintptr_t kRva_op_LessThanOrEqual = 0xBA3B6C0u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThan = 0xBA3B710u;
    static constexpr ::std::uintptr_t kRva_op_GreaterThanOrEqual = 0xBA3B0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KdTree__FloatPair_TypeDefinitionIndex = 47887u;
#pragma pack(push, 1)
struct KdTree__FloatPair {
    ::System::Single a_; // 0x0
    ::System::Single b_; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_FLOATPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_FLOATPAIR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_op_LessThan = ::System::Boolean (*)(::RVO::KdTree__FloatPair, ::RVO::KdTree__FloatPair, const ::MethodInfo*);
    struct Hook_op_LessThan { static constexpr ::std::uintptr_t rva = 0xBA3B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThan"; using Fn = Fn_op_LessThan; };
    static ::System::Boolean op_LessThan(::RVO::KdTree__FloatPair a1, ::RVO::KdTree__FloatPair a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_FLOATPAIR_OP_LESSTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RVO::KdTree__FloatPair, ::RVO::KdTree__FloatPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_FLOATPAIR_OP_LESSTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_LessThanOrEqual = ::System::Boolean (*)(::RVO::KdTree__FloatPair, ::RVO::KdTree__FloatPair, const ::MethodInfo*);
    struct Hook_op_LessThanOrEqual { static constexpr ::std::uintptr_t rva = 0xBA3B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_LessThanOrEqual"; using Fn = Fn_op_LessThanOrEqual; };
    static ::System::Boolean op_LessThanOrEqual(::RVO::KdTree__FloatPair a1, ::RVO::KdTree__FloatPair a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_FLOATPAIR_OP_LESSTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RVO::KdTree__FloatPair, ::RVO::KdTree__FloatPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_FLOATPAIR_OP_LESSTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThan = ::System::Boolean (*)(::RVO::KdTree__FloatPair, ::RVO::KdTree__FloatPair, const ::MethodInfo*);
    struct Hook_op_GreaterThan { static constexpr ::std::uintptr_t rva = 0xBA3B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThan"; using Fn = Fn_op_GreaterThan; };
    static ::System::Boolean op_GreaterThan(::RVO::KdTree__FloatPair a1, ::RVO::KdTree__FloatPair a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_FLOATPAIR_OP_GREATERTHAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RVO::KdTree__FloatPair, ::RVO::KdTree__FloatPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_FLOATPAIR_OP_GREATERTHAN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_GreaterThanOrEqual = ::System::Boolean (*)(::RVO::KdTree__FloatPair, ::RVO::KdTree__FloatPair, const ::MethodInfo*);
    struct Hook_op_GreaterThanOrEqual { static constexpr ::std::uintptr_t rva = 0xBA3B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_GreaterThanOrEqual"; using Fn = Fn_op_GreaterThanOrEqual; };
    static ::System::Boolean op_GreaterThanOrEqual(::RVO::KdTree__FloatPair a1, ::RVO::KdTree__FloatPair a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_KDTREE_FLOATPAIR_OP_GREATERTHANOREQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RVO::KdTree__FloatPair, ::RVO::KdTree__FloatPair, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_KDTREE_FLOATPAIR_OP_GREATERTHANOREQUAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KdTree__FloatPair) == 0x8, "KdTree__FloatPair size mismatch");
static_assert(offsetof(KdTree__FloatPair, a_) == 0x0, "KdTree__FloatPair.a_ offset mismatch");
static_assert(offsetof(KdTree__FloatPair, b_) == 0x4, "KdTree__FloatPair.b_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
