#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE98000)
#define RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_ONVISIBLE_OFFSET UNITYSDK_OFFSET(0xDE97E60)
#define RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_ONINVISIBLE_OFFSET UNITYSDK_OFFSET(0xDE97F30)

namespace RPG::Client {
namespace offsets {
struct CustomNoneRendererVisibleComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76658u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SyncSelfGoActiveState = 0x18u;
    static constexpr ::std::size_t kField_SyncComponentActiveState = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE98000u;
    static constexpr ::std::uintptr_t kRva_OnVisible = 0xDE97E60u;
    static constexpr int kSlot_OnVisible = 4;
    static constexpr ::std::uintptr_t kRva_OnInVisible = 0xDE97F30u;
    static constexpr int kSlot_OnInVisible = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomNoneRendererVisibleComponent_TypeDefinitionIndex = 76658u;
#pragma pack(push, 1)
class CustomNoneRendererVisibleComponent : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean SyncSelfGoActiveState; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppArray<::UnityEngine::Behaviour*>* SyncComponentActiveState; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE98000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnVisible { static constexpr ::std::uintptr_t rva = 0xDE97E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnVisible"; using Fn = Fn_OnVisible; };
    ::System::Void OnVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_ONVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_ONVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnInVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnInVisible { static constexpr ::std::uintptr_t rva = 0xDE97F30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnInVisible"; using Fn = Fn_OnInVisible; };
    ::System::Void OnInVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_ONINVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CUSTOMNONERENDERERVISIBLECOMPONENT_ONINVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnInVisible() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomNoneRendererVisibleComponent) == 0x28, "CustomNoneRendererVisibleComponent size mismatch");
static_assert(offsetof(CustomNoneRendererVisibleComponent, SyncSelfGoActiveState) == 0x18, "CustomNoneRendererVisibleComponent.SyncSelfGoActiveState offset mismatch");
static_assert(offsetof(CustomNoneRendererVisibleComponent, SyncComponentActiveState) == 0x20, "CustomNoneRendererVisibleComponent.SyncComponentActiveState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
