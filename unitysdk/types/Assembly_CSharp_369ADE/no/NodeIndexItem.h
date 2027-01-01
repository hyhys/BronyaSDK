#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NODEINDEXITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE21400)

namespace RPG::Client {
namespace offsets {
struct NodeIndexItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75797u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mComponent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE21400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NodeIndexItem_TypeDefinitionIndex = 75797u;
#pragma pack(push, 1)
class NodeIndexItem : public ::Il2CppObject {
public:
    using NodeType = ::RPG::Client::NodeIndexItem__NodeType;
    ::UnityEngine::Component* mComponent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE21400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NODEINDEXITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NODEINDEXITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NodeIndexItem) == 0x18, "NodeIndexItem size mismatch");
static_assert(offsetof(NodeIndexItem, mComponent) == 0x10, "NodeIndexItem.mComponent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
