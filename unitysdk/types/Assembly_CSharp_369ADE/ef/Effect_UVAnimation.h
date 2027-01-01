#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define EFFECT_UVANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0x16FD0A60)
#define EFFECT_UVANIMATION_START_OFFSET UNITYSDK_OFFSET(0x16FD0800)
#define EFFECT_UVANIMATION_UPDATE_OFFSET UNITYSDK_OFFSET(0x16FD08D0)

namespace offsets {
struct Effect_UVAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49333u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mat = 0x18u;
    static constexpr ::std::size_t kField_EBNNHNGHIHP = 0x20u;
    static constexpr ::std::size_t kField_scrollX = 0x28u;
    static constexpr ::std::size_t kField_scrollY = 0x2Cu;
    static constexpr ::std::size_t kField_TexName = 0x30u;
    static constexpr ::std::size_t kField_TexId = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FD0A60u;
    static constexpr ::std::uintptr_t kRva_Start = 0x16FD0800u;
    static constexpr ::std::uintptr_t kRva_Update = 0x16FD08D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_UVAnimation_TypeDefinitionIndex = 49333u;
#pragma pack(push, 1)
class Effect_UVAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* mat; // 0x18
    ::UnityEngine::Vector2 EBNNHNGHIHP; // 0x20
    ::System::Single scrollX; // 0x28
    ::System::Single scrollY; // 0x2C
    ::System::String* TexName; // 0x30
    ::System::Int32 TexId; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FD0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_UVANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_UVANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x16FD0800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_UVANIMATION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_UVANIMATION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x16FD08D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_UVANIMATION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_UVANIMATION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_UVAnimation) == 0x40, "Effect_UVAnimation size mismatch");
static_assert(offsetof(Effect_UVAnimation, mat) == 0x18, "Effect_UVAnimation.mat offset mismatch");
static_assert(offsetof(Effect_UVAnimation, EBNNHNGHIHP) == 0x20, "Effect_UVAnimation.EBNNHNGHIHP offset mismatch");
static_assert(offsetof(Effect_UVAnimation, scrollX) == 0x28, "Effect_UVAnimation.scrollX offset mismatch");
static_assert(offsetof(Effect_UVAnimation, scrollY) == 0x2C, "Effect_UVAnimation.scrollY offset mismatch");
static_assert(offsetof(Effect_UVAnimation, TexName) == 0x30, "Effect_UVAnimation.TexName offset mismatch");
static_assert(offsetof(Effect_UVAnimation, TexId) == 0x38, "Effect_UVAnimation.TexId offset mismatch");
UNITYSDK_DIAG_POP
