#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOHANDCATCHABLEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3BF00)

namespace RPG::Client {
namespace offsets {
struct MonoHandCatchableItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71931u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemPrefabPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3BF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoHandCatchableItem_TypeDefinitionIndex = 71931u;
#pragma pack(push, 1)
class MonoHandCatchableItem : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* itemPrefabPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOHANDCATCHABLEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOHANDCATCHABLEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoHandCatchableItem) == 0x20, "MonoHandCatchableItem size mismatch");
static_assert(offsetof(MonoHandCatchableItem, itemPrefabPath) == 0x18, "MonoHandCatchableItem.itemPrefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
