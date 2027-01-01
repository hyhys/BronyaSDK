#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define TMPRO_TMP_SPRITEANIMATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x214C83A0)
#define TMPRO_TMP_SPRITEANIMATOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x214C80E0)
#define TMPRO_TMP_SPRITEANIMATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x214C8170)
#define TMPRO_TMP_SPRITEANIMATOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x214C8180)
#define TMPRO_TMP_SPRITEANIMATOR_STOPALLANIMATIONS_OFFSET UNITYSDK_OFFSET(0x214C8190)
#define TMPRO_TMP_SPRITEANIMATOR_DOSPRITEANIMATION_OFFSET UNITYSDK_OFFSET(0x214C8200)
#define TMPRO_TMP_SPRITEANIMATOR_DOSPRITEANIMATIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x214C8300)

namespace TMPro {
namespace offsets {
struct TMP_SpriteAnimator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46536u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_animations = 0x18u;
    static constexpr ::std::size_t kField_m_TextComponent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214C83A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x214C80E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x214C8170u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x214C8180u;
    static constexpr ::std::uintptr_t kRva_StopAllAnimations = 0x214C8190u;
    static constexpr ::std::uintptr_t kRva_DoSpriteAnimation = 0x214C8200u;
    static constexpr ::std::uintptr_t kRva_DoSpriteAnimationInternal = 0x214C8300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_SpriteAnimator_TypeDefinitionIndex = 46536u;
#pragma pack(push, 1)
class TMP_SpriteAnimator : public ::UnityEngine::MonoBehaviour {
public:
    using m_DoSpriteAnimationInternal_d_u_7 = ::TMPro::TMP_SpriteAnimator__m_DoSpriteAnimationInternal_d_u_7;
    ::Il2CppDictionary<::System::Int32, ::System::Boolean>* m_animations; // 0x18
    ::TMPro::TMP_Text* m_TextComponent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214C83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x214C80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x214C8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x214C8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopAllAnimations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopAllAnimations { static constexpr ::std::uintptr_t rva = 0x214C8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopAllAnimations"; using Fn = Fn_StopAllAnimations; };
    ::System::Void StopAllAnimations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_STOPALLANIMATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_STOPALLANIMATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoSpriteAnimation = ::System::Void (*)(void*, ::System::Int32, ::TMPro::TMP_SpriteAsset*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DoSpriteAnimation { static constexpr ::std::uintptr_t rva = 0x214C8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSpriteAnimation"; using Fn = Fn_DoSpriteAnimation; };
    ::System::Void DoSpriteAnimation(::System::Int32 a1, ::TMPro::TMP_SpriteAsset* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_DOSPRITEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::TMPro::TMP_SpriteAsset*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_DOSPRITEANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DoSpriteAnimationInternal = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::TMPro::TMP_SpriteAsset*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DoSpriteAnimationInternal { static constexpr ::std::uintptr_t rva = 0x214C8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSpriteAnimationInternal"; using Fn = Fn_DoSpriteAnimationInternal; };
    ::System::Collections::IEnumerator* DoSpriteAnimationInternal(::System::Int32 a1, ::TMPro::TMP_SpriteAsset* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_SPRITEANIMATOR_DOSPRITEANIMATIONINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::TMPro::TMP_SpriteAsset*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_SPRITEANIMATOR_DOSPRITEANIMATIONINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_SpriteAnimator) == 0x28, "TMP_SpriteAnimator size mismatch");
static_assert(offsetof(TMP_SpriteAnimator, m_animations) == 0x18, "TMP_SpriteAnimator.m_animations offset mismatch");
static_assert(offsetof(TMP_SpriteAnimator, m_TextComponent) == 0x20, "TMP_SpriteAnimator.m_TextComponent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
