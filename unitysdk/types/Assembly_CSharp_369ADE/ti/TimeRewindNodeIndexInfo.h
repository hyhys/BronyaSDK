#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMEREWINDNODEINDEXINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF6E6870)

namespace RPG::Client {
namespace offsets {
struct TimeRewindNodeIndexInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66393u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ControlNodeIndex = 0x10u;
    static constexpr ::std::size_t kField_NodeIndex = 0x14u;
    static constexpr ::std::size_t kField_ParentNodeIndex = 0x18u;
    static constexpr ::std::size_t kField_ChildNodeIndex = 0x20u;
    static constexpr ::std::size_t kField_EnableRedo = 0x28u;
    static constexpr ::std::size_t kField_IsTransitionNode = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6E6870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindNodeIndexInfo_TypeDefinitionIndex = 66393u;
#pragma pack(push, 1)
class TimeRewindNodeIndexInfo : public ::Il2CppObject {
public:
    ::System::Int32 ControlNodeIndex; // 0x10
    ::System::Int32 NodeIndex; // 0x14
    ::System::Int32 ParentNodeIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::Int32>* ChildNodeIndex; // 0x20
    ::System::Boolean EnableRedo; // 0x28
    ::System::Boolean IsTransitionNode; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6E6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDNODEINDEXINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDNODEINDEXINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindNodeIndexInfo) == 0x30, "TimeRewindNodeIndexInfo size mismatch");
static_assert(offsetof(TimeRewindNodeIndexInfo, ControlNodeIndex) == 0x10, "TimeRewindNodeIndexInfo.ControlNodeIndex offset mismatch");
static_assert(offsetof(TimeRewindNodeIndexInfo, NodeIndex) == 0x14, "TimeRewindNodeIndexInfo.NodeIndex offset mismatch");
static_assert(offsetof(TimeRewindNodeIndexInfo, ParentNodeIndex) == 0x18, "TimeRewindNodeIndexInfo.ParentNodeIndex offset mismatch");
static_assert(offsetof(TimeRewindNodeIndexInfo, ChildNodeIndex) == 0x20, "TimeRewindNodeIndexInfo.ChildNodeIndex offset mismatch");
static_assert(offsetof(TimeRewindNodeIndexInfo, EnableRedo) == 0x28, "TimeRewindNodeIndexInfo.EnableRedo offset mismatch");
static_assert(offsetof(TimeRewindNodeIndexInfo, IsTransitionNode) == 0x29, "TimeRewindNodeIndexInfo.IsTransitionNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
