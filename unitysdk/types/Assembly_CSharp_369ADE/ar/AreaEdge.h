#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_AREAEDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0705B0)

namespace RPG::Client::Prop {
namespace offsets {
struct AreaEdge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82858u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointA = 0x10u;
    static constexpr ::std::size_t kField_PointB = 0x14u;
    static constexpr ::std::size_t kField_ForwardWeight = 0x18u;
    static constexpr ::std::size_t kField_BackwardWeight = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0705B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AreaEdge_TypeDefinitionIndex = 82858u;
#pragma pack(push, 1)
class AreaEdge : public ::Il2CppObject {
public:
    ::System::Int32 PointA; // 0x10
    ::System::Int32 PointB; // 0x14
    ::System::Single ForwardWeight; // 0x18
    ::System::Single BackwardWeight; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0705B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_AREAEDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_AREAEDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AreaEdge) == 0x20, "AreaEdge size mismatch");
static_assert(offsetof(AreaEdge, PointA) == 0x10, "AreaEdge.PointA offset mismatch");
static_assert(offsetof(AreaEdge, PointB) == 0x14, "AreaEdge.PointB offset mismatch");
static_assert(offsetof(AreaEdge, ForwardWeight) == 0x18, "AreaEdge.ForwardWeight offset mismatch");
static_assert(offsetof(AreaEdge, BackwardWeight) == 0x1C, "AreaEdge.BackwardWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
