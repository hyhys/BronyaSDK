#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPREFABSWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC601B0)
#define RPG_CLIENT_MONOPREFABSWITCHER_SWITCHSTATE_OFFSET UNITYSDK_OFFSET(0xEC5F510)
#define RPG_CLIENT_MONOPREFABSWITCHER_TRYSETCURRENTSYSTEMNAME_OFFSET UNITYSDK_OFFSET(0xEC5F5D0)
#define RPG_CLIENT_MONOPREFABSWITCHER_CLOSEALLNODES_OFFSET UNITYSDK_OFFSET(0xEC5F750)
#define RPG_CLIENT_MONOPREFABSWITCHER_OPENCURRENTSTATENODES_OFFSET UNITYSDK_OFFSET(0xEC5FF10)

namespace RPG::Client {
namespace offsets {
struct MonoPrefabSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72121u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatePerformers = 0x18u;
    static constexpr ::std::size_t kField_CurrentType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC601B0u;
    static constexpr ::std::uintptr_t kRva_SwitchState = 0xEC5F510u;
    static constexpr ::std::uintptr_t kRva_TrySetCurrentSystemName = 0xEC5F5D0u;
    static constexpr ::std::uintptr_t kRva_CloseAllNodes = 0xEC5F750u;
    static constexpr ::std::uintptr_t kRva_OpenCurrentStateNodes = 0xEC5FF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPrefabSwitcher_TypeDefinitionIndex = 72121u;
#pragma pack(push, 1)
class MonoPrefabSwitcher : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::RPG::Client::PrefabStatePerformer*>* StatePerformers; // 0x18
    ::System::String* CurrentType; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC601B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABSWITCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABSWITCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SwitchState { static constexpr ::std::uintptr_t rva = 0xEC5F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchState"; using Fn = Fn_SwitchState; };
    ::System::Void SwitchState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABSWITCHER_SWITCHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABSWITCHER_SWITCHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetCurrentSystemName = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TrySetCurrentSystemName { static constexpr ::std::uintptr_t rva = 0xEC5F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetCurrentSystemName"; using Fn = Fn_TrySetCurrentSystemName; };
    ::System::Boolean TrySetCurrentSystemName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABSWITCHER_TRYSETCURRENTSYSTEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABSWITCHER_TRYSETCURRENTSYSTEMNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CloseAllNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseAllNodes { static constexpr ::std::uintptr_t rva = 0xEC5F750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseAllNodes"; using Fn = Fn_CloseAllNodes; };
    ::System::Void CloseAllNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABSWITCHER_CLOSEALLNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABSWITCHER_CLOSEALLNODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenCurrentStateNodes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenCurrentStateNodes { static constexpr ::std::uintptr_t rva = 0xEC5FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenCurrentStateNodes"; using Fn = Fn_OpenCurrentStateNodes; };
    ::System::Void OpenCurrentStateNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABSWITCHER_OPENCURRENTSTATENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABSWITCHER_OPENCURRENTSTATENODES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoPrefabSwitcher) == 0x28, "MonoPrefabSwitcher size mismatch");
static_assert(offsetof(MonoPrefabSwitcher, StatePerformers) == 0x18, "MonoPrefabSwitcher.StatePerformers offset mismatch");
static_assert(offsetof(MonoPrefabSwitcher, CurrentType) == 0x20, "MonoPrefabSwitcher.CurrentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
