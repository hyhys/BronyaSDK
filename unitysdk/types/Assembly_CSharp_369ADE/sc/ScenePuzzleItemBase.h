#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_SCENEPUZZLEITEMBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CEDE0)
#define RPG_CLIENT_PROP_SCENEPUZZLEITEMBASE_ONSELECT_OFFSET UNITYSDK_OFFSET(0xF1CED60)

namespace RPG::Client::Prop {
namespace offsets {
struct ScenePuzzleItemBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83532u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ClickCollider = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CEDE0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xF1CED60u;
    static constexpr int kSlot_OnSelect = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScenePuzzleItemBase_TypeDefinitionIndex = 83532u;
#pragma pack(push, 1)
class ScenePuzzleItemBase : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* ClickCollider; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SCENEPUZZLEITEMBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SCENEPUZZLEITEMBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xF1CED60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SCENEPUZZLEITEMBASE_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SCENEPUZZLEITEMBASE_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScenePuzzleItemBase) == 0x20, "ScenePuzzleItemBase size mismatch");
static_assert(offsetof(ScenePuzzleItemBase, ClickCollider) == 0x18, "ScenePuzzleItemBase.ClickCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
