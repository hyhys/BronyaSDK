#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UINODECOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF83F390)

namespace RPG::Client {
namespace offsets {
struct UINodeCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72267u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Nodes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF83F390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINodeCollection_TypeDefinitionIndex = 72267u;
#pragma pack(push, 1)
class UINodeCollection : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Transform*>* Nodes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF83F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINODECOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINODECOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINodeCollection) == 0x20, "UINodeCollection size mismatch");
static_assert(offsetof(UINodeCollection, Nodes) == 0x18, "UINodeCollection.Nodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
