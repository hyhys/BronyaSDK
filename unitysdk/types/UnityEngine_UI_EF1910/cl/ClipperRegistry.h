#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_CLIPPERREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x2168D000)
#define UNITYENGINE_UI_CLIPPERREGISTRY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x2168BFA0)
#define UNITYENGINE_UI_CLIPPERREGISTRY_CULL_OFFSET UNITYSDK_OFFSET(0x2168C010)
#define UNITYENGINE_UI_CLIPPERREGISTRY_REGISTER_OFFSET UNITYSDK_OFFSET(0x2168D040)
#define UNITYENGINE_UI_CLIPPERREGISTRY_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x2168D0D0)

namespace UnityEngine::UI {
namespace offsets {
struct ClipperRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6722u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clippers = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x2A6D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2168D000u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x2168BFA0u;
    static constexpr ::std::uintptr_t kRva_Cull = 0x2168C010u;
    static constexpr ::std::uintptr_t kRva_Register = 0x2168D040u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x2168D0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClipperRegistry_TypeDefinitionIndex = 6722u;
#pragma pack(push, 1)
class ClipperRegistry : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Clippers; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UI::ClipperRegistry** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::UI::ClipperRegistry**>(::Il2CppClass::GetStaticFieldFromIndex(ClipperRegistry_TypeDefinitionIndex, 0x2A6D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2168D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPPERREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPPERREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::UI::ClipperRegistry* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x2168BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::UI::ClipperRegistry* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPPERREGISTRY_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ClipperRegistry* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPPERREGISTRY_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Cull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0x2168C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPPERREGISTRY_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPPERREGISTRY_CULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::UnityEngine::UI::IClipper*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x2168D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::UnityEngine::UI::IClipper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPPERREGISTRY_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IClipper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPPERREGISTRY_REGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(::UnityEngine::UI::IClipper*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x2168D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    static ::System::Void Unregister(::UnityEngine::UI::IClipper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_CLIPPERREGISTRY_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::IClipper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_CLIPPERREGISTRY_UNREGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClipperRegistry) == 0x18, "ClipperRegistry size mismatch");
static_assert(offsetof(ClipperRegistry, m_Clippers) == 0x10, "ClipperRegistry.m_Clippers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
