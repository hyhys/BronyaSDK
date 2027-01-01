#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC6C070)
#define RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_SWITCHBACKGROUND_OFFSET UNITYSDK_OFFSET(0xEC6BF70)
#define RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_SETSWITCHBACKGROUNDCALLBACK_OFFSET UNITYSDK_OFFSET(0xEC6BFF0)

namespace RPG::Client {
namespace offsets {
struct MonoSpineStoryAnimEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62725u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSwitchBackgroundCallback = 0x18u;
    static constexpr ::std::size_t kField_HPNACMLPFEO = 0x20u;
    static constexpr ::std::size_t kField_IJCJCNKIMKI = 0x28u;
    static constexpr ::std::size_t kField_GDIGAMFJEFD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC6C070u;
    static constexpr ::std::uintptr_t kRva_SwitchBackground = 0xEC6BF70u;
    static constexpr ::std::uintptr_t kRva_SetSwitchBackgroundCallback = 0xEC6BFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSpineStoryAnimEventListener_TypeDefinitionIndex = 62725u;
#pragma pack(push, 1)
class MonoSpineStoryAnimEventListener : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* OnSwitchBackgroundCallback; // 0x18
    ::System::String* HPNACMLPFEO; // 0x20
    ::System::String* IJCJCNKIMKI; // 0x28
    ::System::Boolean GDIGAMFJEFD; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC6C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchBackground = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchBackground { static constexpr ::std::uintptr_t rva = 0xEC6BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchBackground"; using Fn = Fn_SwitchBackground; };
    ::System::Void SwitchBackground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_SWITCHBACKGROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_SWITCHBACKGROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSwitchBackgroundCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSwitchBackgroundCallback { static constexpr ::std::uintptr_t rva = 0xEC6BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSwitchBackgroundCallback"; using Fn = Fn_SetSwitchBackgroundCallback; };
    ::System::Void SetSwitchBackgroundCallback(::Il2CppObject* a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_SETSWITCHBACKGROUNDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOSPINESTORYANIMEVENTLISTENER_SETSWITCHBACKGROUNDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSpineStoryAnimEventListener) == 0x38, "MonoSpineStoryAnimEventListener size mismatch");
static_assert(offsetof(MonoSpineStoryAnimEventListener, OnSwitchBackgroundCallback) == 0x18, "MonoSpineStoryAnimEventListener.OnSwitchBackgroundCallback offset mismatch");
static_assert(offsetof(MonoSpineStoryAnimEventListener, HPNACMLPFEO) == 0x20, "MonoSpineStoryAnimEventListener.HPNACMLPFEO offset mismatch");
static_assert(offsetof(MonoSpineStoryAnimEventListener, IJCJCNKIMKI) == 0x28, "MonoSpineStoryAnimEventListener.IJCJCNKIMKI offset mismatch");
static_assert(offsetof(MonoSpineStoryAnimEventListener, GDIGAMFJEFD) == 0x30, "MonoSpineStoryAnimEventListener.GDIGAMFJEFD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
