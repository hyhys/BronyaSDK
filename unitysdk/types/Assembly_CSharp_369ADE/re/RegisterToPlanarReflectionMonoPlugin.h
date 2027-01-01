#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF289D00)
#define RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_ADDRENDERER_OFFSET UNITYSDK_OFFSET(0xF2898F0)
#define RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_ADDRENDERERS_OFFSET UNITYSDK_OFFSET(0xF289980)
#define RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REMOVERENDERER_OFFSET UNITYSDK_OFFSET(0xF289A10)
#define RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REMOVERENDERERS_OFFSET UNITYSDK_OFFSET(0xF289AA0)
#define RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_CLEARRENDERERS_OFFSET UNITYSDK_OFFSET(0xF289B30)
#define RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REFRESHREGISTER_OFFSET UNITYSDK_OFFSET(0xF289BC0)
#define RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_GET_CURRENTRENDERERS_OFFSET UNITYSDK_OFFSET(0xF289C70)

namespace RPG::Client {
namespace offsets {
struct RegisterToPlanarReflectionMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73901u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NameKey = 0x30u;
    static constexpr ::std::size_t kField_IfNeedRegisterLate = 0x38u;
    static constexpr ::std::size_t kField_SpecifiedRenderers = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF289D00u;
    static constexpr ::std::uintptr_t kRva_AddRenderer = 0xF2898F0u;
    static constexpr ::std::uintptr_t kRva_AddRenderers = 0xF289980u;
    static constexpr ::std::uintptr_t kRva_RemoveRenderer = 0xF289A10u;
    static constexpr ::std::uintptr_t kRva_RemoveRenderers = 0xF289AA0u;
    static constexpr ::std::uintptr_t kRva_ClearRenderers = 0xF289B30u;
    static constexpr ::std::uintptr_t kRva_RefreshRegister = 0xF289BC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRenderers = 0xF289C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegisterToPlanarReflectionMonoPlugin_TypeDefinitionIndex = 73901u;
#pragma pack(push, 1)
class RegisterToPlanarReflectionMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* NameKey; // 0x30
    ::System::Boolean IfNeedRegisterLate; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::UnityEngine::Renderer*>* SpecifiedRenderers; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF289D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddRenderer = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_AddRenderer { static constexpr ::std::uintptr_t rva = 0xF2898F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRenderer"; using Fn = Fn_AddRenderer; };
    ::System::Boolean AddRenderer(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_ADDRENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_ADDRENDERER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddRenderers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddRenderers { static constexpr ::std::uintptr_t rva = 0xF289980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRenderers"; using Fn = Fn_AddRenderers; };
    ::System::Void AddRenderers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_ADDRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_ADDRENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveRenderer = ::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_RemoveRenderer { static constexpr ::std::uintptr_t rva = 0xF289A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRenderer"; using Fn = Fn_RemoveRenderer; };
    ::System::Boolean RemoveRenderer(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REMOVERENDERER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REMOVERENDERER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveRenderers = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveRenderers { static constexpr ::std::uintptr_t rva = 0xF289AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveRenderers"; using Fn = Fn_RemoveRenderers; };
    ::System::Void RemoveRenderers(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REMOVERENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REMOVERENDERERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRenderers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRenderers { static constexpr ::std::uintptr_t rva = 0xF289B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRenderers"; using Fn = Fn_ClearRenderers; };
    ::System::Void ClearRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_CLEARRENDERERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_CLEARRENDERERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshRegister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRegister { static constexpr ::std::uintptr_t rva = 0xF289BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRegister"; using Fn = Fn_RefreshRegister; };
    ::System::Void RefreshRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REFRESHREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_REFRESHREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentRenderers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRenderers { static constexpr ::std::uintptr_t rva = 0xF289C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRenderers"; using Fn = Fn_get_CurrentRenderers; };
    ::Il2CppObject* get_CurrentRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_GET_CURRENTRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REGISTERTOPLANARREFLECTIONMONOPLUGIN_GET_CURRENTRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegisterToPlanarReflectionMonoPlugin) == 0x48, "RegisterToPlanarReflectionMonoPlugin size mismatch");
static_assert(offsetof(RegisterToPlanarReflectionMonoPlugin, NameKey) == 0x30, "RegisterToPlanarReflectionMonoPlugin.NameKey offset mismatch");
static_assert(offsetof(RegisterToPlanarReflectionMonoPlugin, IfNeedRegisterLate) == 0x38, "RegisterToPlanarReflectionMonoPlugin.IfNeedRegisterLate offset mismatch");
static_assert(offsetof(RegisterToPlanarReflectionMonoPlugin, SpecifiedRenderers) == 0x40, "RegisterToPlanarReflectionMonoPlugin.SpecifiedRenderers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
