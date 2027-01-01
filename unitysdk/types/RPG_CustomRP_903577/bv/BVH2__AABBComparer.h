#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/bv/BVH2__AABBWrap.h"

#define SWRT_BVH2_AABBCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC90210)
#define SWRT_BVH2_AABBCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1EC90220)

namespace SWRT {
namespace offsets {
struct BVH2__AABBComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39085u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Axis = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC90210u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1EC90220u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH2__AABBComparer_TypeDefinitionIndex = 39085u;
#pragma pack(push, 1)
class BVH2__AABBComparer : public ::Il2CppObject {
public:
    ::System::Int32 m_Axis; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC90210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_AABBCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_AABBCOMPARER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::SWRT::BVH2__AABBWrap, ::SWRT::BVH2__AABBWrap, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1EC90220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::SWRT::BVH2__AABBWrap a1, ::SWRT::BVH2__AABBWrap a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_AABBCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::SWRT::BVH2__AABBWrap, ::SWRT::BVH2__AABBWrap, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_AABBCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::SWRT::BVH2__AABBWrap a1, ::SWRT::BVH2__AABBWrap a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH2__AABBComparer) == 0x18, "BVH2__AABBComparer size mismatch");
static_assert(offsetof(BVH2__AABBComparer, m_Axis) == 0x10, "BVH2__AABBComparer.m_Axis offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
