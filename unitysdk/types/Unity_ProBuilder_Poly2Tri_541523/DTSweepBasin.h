#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPBASIN_CTOR_OFFSET UNITYSDK_OFFSET(0x213373C0)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct DTSweepBasin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40329u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rightNode = 0x10u;
    static constexpr ::std::size_t kField_bottomNode = 0x18u;
    static constexpr ::std::size_t kField_leftNode = 0x20u;
    static constexpr ::std::size_t kField_leftHighest = 0x28u;
    static constexpr ::std::size_t kField_width = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213373C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DTSweepBasin_TypeDefinitionIndex = 40329u;
#pragma pack(push, 1)
class DTSweepBasin : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* rightNode; // 0x10
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* bottomNode; // 0x18
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* leftNode; // 0x20
    ::System::Boolean leftHighest; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::System::Double width; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213373C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPBASIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_DTSWEEPBASIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DTSweepBasin) == 0x38, "DTSweepBasin size mismatch");
static_assert(offsetof(DTSweepBasin, rightNode) == 0x10, "DTSweepBasin.rightNode offset mismatch");
static_assert(offsetof(DTSweepBasin, bottomNode) == 0x18, "DTSweepBasin.bottomNode offset mismatch");
static_assert(offsetof(DTSweepBasin, leftNode) == 0x20, "DTSweepBasin.leftNode offset mismatch");
static_assert(offsetof(DTSweepBasin, leftHighest) == 0x28, "DTSweepBasin.leftHighest offset mismatch");
static_assert(offsetof(DTSweepBasin, width) == 0x30, "DTSweepBasin.width offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
