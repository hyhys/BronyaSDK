#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SWRT_BVH2_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8F060)
#define SWRT_BVH2_BUILD_OFFSET UNITYSDK_OFFSET(0x1EC8F3E0)
#define SWRT_BVH2_SPLITBYVARIANCE_OFFSET UNITYSDK_OFFSET(0x1EC8FF50)
#define SWRT_BVH2_SPLITBYSAH_OFFSET UNITYSDK_OFFSET(0x1EC8F9F0)
#define SWRT_BVH2_CONVERTTOFNODES_OFFSET UNITYSDK_OFFSET(0x1EC8F780)

namespace SWRT {
namespace offsets {
struct BVH2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39081u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RightCosts = 0x10u;
    static constexpr ::std::size_t kField_m_FNodes = 0x18u;
    static constexpr ::std::size_t kField_m_HRoot = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8F060u;
    static constexpr ::std::uintptr_t kRva_Build = 0x1EC8F3E0u;
    static constexpr ::std::uintptr_t kRva_SplitByVariance = 0x1EC8FF50u;
    static constexpr ::std::uintptr_t kRva_SplitBySAH = 0x1EC8F9F0u;
    static constexpr ::std::uintptr_t kRva_ConvertToFNodes = 0x1EC8F780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH2_TypeDefinitionIndex = 39081u;
#pragma pack(push, 1)
class BVH2 : public ::Il2CppObject {
public:
    using HNode = ::SWRT::BVH2__HNode;
    using FNode = ::SWRT::BVH2__FNode;
    using AABBWrap = ::SWRT::BVH2__AABBWrap;
    using AABBComparer = ::SWRT::BVH2__AABBComparer;
    ::Il2CppArray<::System::Single>* m_RightCosts; // 0x10
    ::Il2CppList<::SWRT::BVH2__FNode>* m_FNodes; // 0x18
    ::SWRT::BVH2__HNode* m_HRoot; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::SWRT::AABB>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::SWRT::AABB>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::SWRT::AABB>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Build = ::SWRT::BVH2__HNode* (*)(void*, ::Il2CppList<::SWRT::BVH2__AABBWrap>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x1EC8F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::SWRT::BVH2__HNode* Build(::Il2CppList<::SWRT::BVH2__AABBWrap>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_BUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SWRT::BVH2__HNode* (*)(void*, ::Il2CppList<::SWRT::BVH2__AABBWrap>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_BUILD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SplitByVariance = ::System::Int32 (*)(void*, ::Il2CppList<::SWRT::BVH2__AABBWrap>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SplitByVariance { static constexpr ::std::uintptr_t rva = 0x1EC8FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitByVariance"; using Fn = Fn_SplitByVariance; };
    ::System::Int32 SplitByVariance(::Il2CppList<::SWRT::BVH2__AABBWrap>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_SPLITBYVARIANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::SWRT::BVH2__AABBWrap>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_SPLITBYVARIANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SplitBySAH = ::System::Int32 (*)(void*, ::Il2CppList<::SWRT::BVH2__AABBWrap>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SplitBySAH { static constexpr ::std::uintptr_t rva = 0x1EC8F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SplitBySAH"; using Fn = Fn_SplitBySAH; };
    ::System::Int32 SplitBySAH(::Il2CppList<::SWRT::BVH2__AABBWrap>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_SPLITBYSAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppList<::SWRT::BVH2__AABBWrap>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_SPLITBYSAH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertToFNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConvertToFNodes { static constexpr ::std::uintptr_t rva = 0x1EC8F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToFNodes"; using Fn = Fn_ConvertToFNodes; };
    ::System::Void ConvertToFNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SWRT_BVH2_CONVERTTOFNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SWRT_BVH2_CONVERTTOFNODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH2) == 0x28, "BVH2 size mismatch");
static_assert(offsetof(BVH2, m_RightCosts) == 0x10, "BVH2.m_RightCosts offset mismatch");
static_assert(offsetof(BVH2, m_FNodes) == 0x18, "BVH2.m_FNodes offset mismatch");
static_assert(offsetof(BVH2, m_HRoot) == 0x20, "BVH2.m_HRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
