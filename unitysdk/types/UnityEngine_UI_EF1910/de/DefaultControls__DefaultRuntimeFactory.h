#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x21696A20)
#define UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21696A30)
#define UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CREATEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x2168E920)

namespace UnityEngine::UI {
namespace offsets {
struct DefaultControls__DefaultRuntimeFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6729u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Default = 0x2AA10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21696A20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21696A30u;
    static constexpr ::std::uintptr_t kRva_CreateGameObject = 0x2168E920u;
    static constexpr int kSlot_CreateGameObject = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefaultControls__DefaultRuntimeFactory_TypeDefinitionIndex = 6729u;
#pragma pack(push, 1)
class DefaultControls__DefaultRuntimeFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::DefaultControls__IFactoryControls** StaticGet_Default() noexcept {
        return reinterpret_cast<::UnityEngine::UI::DefaultControls__IFactoryControls**>(::Il2CppClass::GetStaticFieldFromIndex(DefaultControls__DefaultRuntimeFactory_TypeDefinitionIndex, 0x2AA10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21696A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21696A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_CreateGameObject { static constexpr ::std::uintptr_t rva = 0x2168E920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateGameObject"; using Fn = Fn_CreateGameObject; };
    ::UnityEngine::GameObject* CreateGameObject(::System::String* a1, ::Il2CppArray<::System::Type*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CREATEGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DEFAULTCONTROLS_DEFAULTRUNTIMEFACTORY_CREATEGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_CreateGameObject(::System::String* a1, ::Il2CppArray<::System::Type*>* a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefaultControls__DefaultRuntimeFactory) == 0x10, "DefaultControls__DefaultRuntimeFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
