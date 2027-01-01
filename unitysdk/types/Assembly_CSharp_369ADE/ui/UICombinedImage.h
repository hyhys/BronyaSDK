#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UICOMBINEDIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF7EDAA0)
#define RPG_CLIENT_UICOMBINEDIMAGE_SHOW_OFFSET UNITYSDK_OFFSET(0xF7ED0B0)
#define RPG_CLIENT_UICOMBINEDIMAGE_HIDE_OFFSET UNITYSDK_OFFSET(0xF7ED640)
#define RPG_CLIENT_UICOMBINEDIMAGE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF7ED900)
#define RPG_CLIENT_UICOMBINEDIMAGE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7ED960)
#define RPG_CLIENT_UICOMBINEDIMAGE_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xF7ED130)
#define RPG_CLIENT_UICOMBINEDIMAGE_SETUPTEXTURES_OFFSET UNITYSDK_OFFSET(0xF7ED470)
#define RPG_CLIENT_UICOMBINEDIMAGE_CLEARTEXTURES_OFFSET UNITYSDK_OFFSET(0xF7ED690)
#define RPG_CLIENT_UICOMBINEDIMAGE_LOADCOMBINEDTEXTURES_OFFSET UNITYSDK_OFFSET(0xF7ED2F0)
#define RPG_CLIENT_UICOMBINEDIMAGE_RELEASECOMBINEDTEXTURES_OFFSET UNITYSDK_OFFSET(0xF7ED210)
#define RPG_CLIENT_UICOMBINEDIMAGE_GETTEXTUREPROPERTY_OFFSET UNITYSDK_OFFSET(0xF7ED9C0)

namespace RPG::Client {
namespace offsets {
struct UICombinedImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72241u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Image = 0x18u;
    static constexpr ::std::size_t kField_m_Material = 0x20u;
    static constexpr ::std::size_t kField_m_Shader = 0x28u;
    static constexpr ::std::size_t kField_m_CombinedTextures = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7EDAA0u;
    static constexpr ::std::uintptr_t kRva_Show = 0xF7ED0B0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF7ED640u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF7ED900u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7ED960u;
    static constexpr ::std::uintptr_t kRva_m_SafeInit = 0xF7ED130u;
    static constexpr ::std::uintptr_t kRva_m_SetupTextures = 0xF7ED470u;
    static constexpr ::std::uintptr_t kRva_m_ClearTextures = 0xF7ED690u;
    static constexpr ::std::uintptr_t kRva_m_LoadCombinedTextures = 0xF7ED2F0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseCombinedTextures = 0xF7ED210u;
    static constexpr ::std::uintptr_t kRva_m_GetTextureProperty = 0xF7ED9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UICombinedImage_TypeDefinitionIndex = 72241u;
#pragma pack(push, 1)
class UICombinedImage : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Image* m_Image; // 0x18
    ::UnityEngine::Material* m_Material; // 0x20
    ::UnityEngine::Shader* m_Shader; // 0x28
    ::Il2CppList<::UnityEngine::Texture2D*>* m_CombinedTextures; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7EDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF7ED0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_SHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF7ED640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF7ED900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7ED960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SafeInit { static constexpr ::std::uintptr_t rva = 0xF7ED130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeInit"; using Fn = Fn_m_SafeInit; };
    ::System::Void m_SafeInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_SAFEINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTextures = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTextures { static constexpr ::std::uintptr_t rva = 0xF7ED470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTextures"; using Fn = Fn_m_SetupTextures; };
    ::System::Void m_SetupTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_SETUPTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_SETUPTEXTURES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearTextures = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearTextures { static constexpr ::std::uintptr_t rva = 0xF7ED690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearTextures"; using Fn = Fn_m_ClearTextures; };
    ::System::Void m_ClearTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_CLEARTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_CLEARTEXTURES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadCombinedTextures = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_LoadCombinedTextures { static constexpr ::std::uintptr_t rva = 0xF7ED2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadCombinedTextures"; using Fn = Fn_m_LoadCombinedTextures; };
    ::System::Void m_LoadCombinedTextures(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_LOADCOMBINEDTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_LOADCOMBINEDTEXTURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseCombinedTextures = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseCombinedTextures { static constexpr ::std::uintptr_t rva = 0xF7ED210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseCombinedTextures"; using Fn = Fn_m_ReleaseCombinedTextures; };
    ::System::Void m_ReleaseCombinedTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_RELEASECOMBINEDTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_RELEASECOMBINEDTEXTURES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTextureProperty = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetTextureProperty { static constexpr ::std::uintptr_t rva = 0xF7ED9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextureProperty"; using Fn = Fn_m_GetTextureProperty; };
    ::System::String* m_GetTextureProperty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOMBINEDIMAGE_GETTEXTUREPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOMBINEDIMAGE_GETTEXTUREPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UICombinedImage) == 0x38, "UICombinedImage size mismatch");
static_assert(offsetof(UICombinedImage, m_Image) == 0x18, "UICombinedImage.m_Image offset mismatch");
static_assert(offsetof(UICombinedImage, m_Material) == 0x20, "UICombinedImage.m_Material offset mismatch");
static_assert(offsetof(UICombinedImage, m_Shader) == 0x28, "UICombinedImage.m_Shader offset mismatch");
static_assert(offsetof(UICombinedImage, m_CombinedTextures) == 0x30, "UICombinedImage.m_CombinedTextures offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
