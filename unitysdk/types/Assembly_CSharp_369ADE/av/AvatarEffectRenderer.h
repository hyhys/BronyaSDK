#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_AVATAREFFECTRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xD91DC70)
#define RPG_CLIENT_AVATAREFFECTRENDERER_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xD91D770)
#define RPG_CLIENT_AVATAREFFECTRENDERER_GET_RENDERERS_OFFSET UNITYSDK_OFFSET(0xD91D8F0)
#define RPG_CLIENT_AVATAREFFECTRENDERER_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0xD91DB20)
#define RPG_CLIENT_AVATAREFFECTRENDERER_SETOVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0xD91DBB0)

namespace RPG::Client {
namespace offsets {
struct AvatarEffectRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73424u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarEffectMats = 0x30u;
    static constexpr ::std::size_t kField_MOLNPPOAHNO = 0x38u;
    static constexpr ::std::size_t kField_ECHBGJAGJJK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD91DC70u;
    static constexpr ::std::uintptr_t kRva_get_materials = 0xD91D770u;
    static constexpr int kSlot_get_materials = 13;
    static constexpr ::std::uintptr_t kRva_get_renderers = 0xD91D8F0u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0xD91DB20u;
    static constexpr int kSlot_get_bounds = 14;
    static constexpr ::std::uintptr_t kRva_SetOverrideBounds = 0xD91DBB0u;
    static constexpr int kSlot_SetOverrideBounds = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectRenderer_TypeDefinitionIndex = 73424u;
#pragma pack(push, 1)
class AvatarEffectRenderer : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AvatarEffectRenderer__u_u_c;
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::AvatarEffectRendererBehavior__AvatarEffectMat*>* AvatarEffectMats; // 0x30
    ::Il2CppList<::UnityEngine::Material*>* MOLNPPOAHNO; // 0x38
    ::Il2CppList<::UnityEngine::Renderer*>* ECHBGJAGJJK; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD91DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_materials = ::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materials { static constexpr ::std::uintptr_t rva = 0xD91D770u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_materials"; using Fn = Fn_get_materials; };
    ::Il2CppList<::UnityEngine::Material*>* get_materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERER_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERER_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Material*>* CallVirtual_get_materials() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_renderers = ::Il2CppList<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderers { static constexpr ::std::uintptr_t rva = 0xD91D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderers"; using Fn = Fn_get_renderers; };
    ::Il2CppList<::UnityEngine::Renderer*>* get_renderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERER_GET_RENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERER_GET_RENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0xD91DB20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERER_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERER_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_bounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_SetOverrideBounds = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_SetOverrideBounds { static constexpr ::std::uintptr_t rva = 0xD91DBB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SetOverrideBounds"; using Fn = Fn_SetOverrideBounds; };
    ::System::Void SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREFFECTRENDERER_SETOVERRIDEBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREFFECTRENDERER_SETOVERRIDEBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOverrideBounds(::System::Boolean a1, ::UnityEngine::Bounds a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectRenderer) == 0x48, "AvatarEffectRenderer size mismatch");
static_assert(offsetof(AvatarEffectRenderer, AvatarEffectMats) == 0x30, "AvatarEffectRenderer.AvatarEffectMats offset mismatch");
static_assert(offsetof(AvatarEffectRenderer, MOLNPPOAHNO) == 0x38, "AvatarEffectRenderer.MOLNPPOAHNO offset mismatch");
static_assert(offsetof(AvatarEffectRenderer, ECHBGJAGJJK) == 0x40, "AvatarEffectRenderer.ECHBGJAGJJK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
