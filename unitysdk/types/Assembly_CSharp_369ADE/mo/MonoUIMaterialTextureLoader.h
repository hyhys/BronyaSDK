#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC84480)
#define RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC841A0)
#define RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC84300)

namespace RPG::Client {
namespace offsets {
struct MonoUIMaterialTextureLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72137u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImageCompSrc = 0x18u;
    static constexpr ::std::size_t kField_SpriteSrc = 0x20u;
    static constexpr ::std::size_t kField_TextureNames = 0x28u;
    static constexpr ::std::size_t kField_IMOHCDHKBAJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC84480u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC841A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC84300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIMaterialTextureLoader_TypeDefinitionIndex = 72137u;
#pragma pack(push, 1)
class MonoUIMaterialTextureLoader : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Image* ImageCompSrc; // 0x18
    ::UnityEngine::Sprite* SpriteSrc; // 0x20
    ::Il2CppList<::System::String*>* TextureNames; // 0x28
    ::UnityEngine::Material* IMOHCDHKBAJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC84480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC841A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC84300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIMATERIALTEXTURELOADER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIMaterialTextureLoader) == 0x38, "MonoUIMaterialTextureLoader size mismatch");
static_assert(offsetof(MonoUIMaterialTextureLoader, ImageCompSrc) == 0x18, "MonoUIMaterialTextureLoader.ImageCompSrc offset mismatch");
static_assert(offsetof(MonoUIMaterialTextureLoader, SpriteSrc) == 0x20, "MonoUIMaterialTextureLoader.SpriteSrc offset mismatch");
static_assert(offsetof(MonoUIMaterialTextureLoader, TextureNames) == 0x28, "MonoUIMaterialTextureLoader.TextureNames offset mismatch");
static_assert(offsetof(MonoUIMaterialTextureLoader, IMOHCDHKBAJ) == 0x30, "MonoUIMaterialTextureLoader.IMOHCDHKBAJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
