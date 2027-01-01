#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUICONTROLLERGETTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC82A00)
#define RPG_CLIENT_MONOUICONTROLLERGETTER_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC828A0)
#define RPG_CLIENT_MONOUICONTROLLERGETTER_SET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC828B0)
#define RPG_CLIENT_MONOUICONTROLLERGETTER_SETCONTROLLER_OFFSET UNITYSDK_OFFSET(0xEC828C0)
#define RPG_CLIENT_MONOUICONTROLLERGETTER_GET_OFFSET UNITYSDK_OFFSET(0xEC82910)

namespace RPG::Client {
namespace offsets {
struct MonoUIControllerGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74531u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Controller_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC82A00u;
    static constexpr ::std::uintptr_t kRva_get_Controller = 0xEC828A0u;
    static constexpr int kSlot_get_Controller = 4;
    static constexpr ::std::uintptr_t kRva_set_Controller = 0xEC828B0u;
    static constexpr ::std::uintptr_t kRva_SetController = 0xEC828C0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEC82910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIControllerGetter_TypeDefinitionIndex = 74531u;
#pragma pack(push, 1)
class MonoUIControllerGetter : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIController* m_Controller_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC82A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICONTROLLERGETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICONTROLLERGETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Controller = ::RPG::Client::UIController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Controller { static constexpr ::std::uintptr_t rva = 0xEC828A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Controller"; using Fn = Fn_get_Controller; };
    ::RPG::Client::UIController* get_Controller(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICONTROLLERGETTER_GET_CONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICONTROLLERGETTER_GET_CONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::UIController* CallVirtual_get_Controller() {
        return ::unitysdk::invoke_virtual<::RPG::Client::UIController*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Controller = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_set_Controller { static constexpr ::std::uintptr_t rva = 0xEC828B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Controller"; using Fn = Fn_set_Controller; };
    ::System::Void set_Controller(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICONTROLLERGETTER_SET_CONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICONTROLLERGETTER_SET_CONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetController = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_SetController { static constexpr ::std::uintptr_t rva = 0xEC828C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetController"; using Fn = Fn_SetController; };
    ::System::Void SetController(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICONTROLLERGETTER_SETCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICONTROLLERGETTER_SETCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::MonoUIControllerGetter* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEC82910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::MonoUIControllerGetter* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUICONTROLLERGETTER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoUIControllerGetter* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUICONTROLLERGETTER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIControllerGetter) == 0x20, "MonoUIControllerGetter size mismatch");
static_assert(offsetof(MonoUIControllerGetter, m_Controller_k_u_BackingField) == 0x18, "MonoUIControllerGetter.m_Controller_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
