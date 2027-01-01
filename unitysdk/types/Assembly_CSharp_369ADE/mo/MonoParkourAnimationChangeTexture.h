#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_CTOR_OFFSET UNITYSDK_OFFSET(0xEE804E0)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_CHANGELIGHTTEXTURE_OFFSET UNITYSDK_OFFSET(0xEE80340)
#define RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_DLFKFJOLDCF_OFFSET UNITYSDK_OFFSET(0xEE80430)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourAnimationChangeTexture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77515u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Anim = 0x18u;
    static constexpr ::std::size_t kField_textureRed = 0x20u;
    static constexpr ::std::size_t kField_textureNone = 0x28u;
    static constexpr ::std::size_t kField_textureGreen = 0x30u;
    static constexpr ::std::size_t kField_renderer1 = 0x38u;
    static constexpr ::std::size_t kField_renderer2 = 0x40u;
    static constexpr ::std::size_t kField_renderer3 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE804E0u;
    static constexpr ::std::uintptr_t kRva_ChangeLightTexture = 0xEE80340u;
    static constexpr ::std::uintptr_t kRva_DLFKFJOLDCF = 0xEE80430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourAnimationChangeTexture_TypeDefinitionIndex = 77515u;
#pragma pack(push, 1)
class MonoParkourAnimationChangeTexture : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* Anim; // 0x18
    ::UnityEngine::Texture* textureRed; // 0x20
    ::UnityEngine::Texture* textureNone; // 0x28
    ::UnityEngine::Texture* textureGreen; // 0x30
    ::UnityEngine::MeshRenderer* renderer1; // 0x38
    ::UnityEngine::MeshRenderer* renderer2; // 0x40
    ::UnityEngine::MeshRenderer* renderer3; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE804E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeLightTexture = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ChangeLightTexture { static constexpr ::std::uintptr_t rva = 0xEE80340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeLightTexture"; using Fn = Fn_ChangeLightTexture; };
    ::System::Void ChangeLightTexture(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_CHANGELIGHTTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_CHANGELIGHTTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLFKFJOLDCF = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_DLFKFJOLDCF { static constexpr ::std::uintptr_t rva = 0xEE80430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFJOLDCF"; using Fn = Fn_DLFKFJOLDCF; };
    ::System::Void DLFKFJOLDCF(::UnityEngine::MeshRenderer* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_DLFKFJOLDCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURANIMATIONCHANGETEXTURE_DLFKFJOLDCF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourAnimationChangeTexture) == 0x50, "MonoParkourAnimationChangeTexture size mismatch");
static_assert(offsetof(MonoParkourAnimationChangeTexture, Anim) == 0x18, "MonoParkourAnimationChangeTexture.Anim offset mismatch");
static_assert(offsetof(MonoParkourAnimationChangeTexture, textureRed) == 0x20, "MonoParkourAnimationChangeTexture.textureRed offset mismatch");
static_assert(offsetof(MonoParkourAnimationChangeTexture, textureNone) == 0x28, "MonoParkourAnimationChangeTexture.textureNone offset mismatch");
static_assert(offsetof(MonoParkourAnimationChangeTexture, textureGreen) == 0x30, "MonoParkourAnimationChangeTexture.textureGreen offset mismatch");
static_assert(offsetof(MonoParkourAnimationChangeTexture, renderer1) == 0x38, "MonoParkourAnimationChangeTexture.renderer1 offset mismatch");
static_assert(offsetof(MonoParkourAnimationChangeTexture, renderer2) == 0x40, "MonoParkourAnimationChangeTexture.renderer2 offset mismatch");
static_assert(offsetof(MonoParkourAnimationChangeTexture, renderer3) == 0x48, "MonoParkourAnimationChangeTexture.renderer3 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
