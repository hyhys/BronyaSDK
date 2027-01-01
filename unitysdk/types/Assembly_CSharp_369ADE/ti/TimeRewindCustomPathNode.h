#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimeRewindCustomPathNodeType.h"

#define RPG_CLIENT_TIMEREWINDCUSTOMPATHNODE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6DF550)

namespace RPG::Client {
namespace offsets {
struct TimeRewindCustomPathNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66391u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_NodeType = 0x18u;
    static constexpr ::std::size_t kField_EnableRedo = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6DF550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindCustomPathNode_TypeDefinitionIndex = 66391u;
#pragma pack(push, 1)
class TimeRewindCustomPathNode : public ::Il2CppObject {
public:
    ::System::String* StateName; // 0x10
    ::RPG::Client::TimeRewindCustomPathNodeType NodeType; // 0x18
    ::System::Boolean EnableRedo; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6DF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEREWINDCUSTOMPATHNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEREWINDCUSTOMPATHNODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindCustomPathNode) == 0x20, "TimeRewindCustomPathNode size mismatch");
static_assert(offsetof(TimeRewindCustomPathNode, StateName) == 0x10, "TimeRewindCustomPathNode.StateName offset mismatch");
static_assert(offsetof(TimeRewindCustomPathNode, NodeType) == 0x18, "TimeRewindCustomPathNode.NodeType offset mismatch");
static_assert(offsetof(TimeRewindCustomPathNode, EnableRedo) == 0x1C, "TimeRewindCustomPathNode.EnableRedo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
