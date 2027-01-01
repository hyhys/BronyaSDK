#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_GAMECORE_GROUPEDCOLLIDERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB575F0)

namespace RPG::GameCore {
namespace offsets {
struct GroupedColliderConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59586u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultActiveGroup = 0x18u;
    static constexpr ::std::size_t kField_Groups = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB575F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroupedColliderConfig_TypeDefinitionIndex = 59586u;
#pragma pack(push, 1)
class GroupedColliderConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* DefaultActiveGroup; // 0x18
    ::Il2CppList<::RPG::GameCore::ColliderGroup*>* Groups; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB575F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GROUPEDCOLLIDERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GROUPEDCOLLIDERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroupedColliderConfig) == 0x28, "GroupedColliderConfig size mismatch");
static_assert(offsetof(GroupedColliderConfig, DefaultActiveGroup) == 0x18, "GroupedColliderConfig.DefaultActiveGroup offset mismatch");
static_assert(offsetof(GroupedColliderConfig, Groups) == 0x20, "GroupedColliderConfig.Groups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
