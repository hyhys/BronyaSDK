#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TransformScreenAdapter__ScreenAdaptionMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TransformScreenAdapter__ScreenAdaptionTarget.h"

#define RPG_CLIENT_TRANSFORMSCREENADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF775560)
#define RPG_CLIENT_TRANSFORMSCREENADAPTER_CCMFJEKBGKI_OFFSET UNITYSDK_OFFSET(0xF773660)

namespace RPG::Client {
namespace offsets {
struct TransformScreenAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73523u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdaptionMode = 0x10u;
    static constexpr ::std::size_t kField_AdaptionTarget = 0x14u;
    static constexpr ::std::size_t kField_StandardFieldOfView = 0x18u;
    static constexpr ::std::size_t kField_AdaptionKeyframes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF775560u;
    static constexpr ::std::uintptr_t kRva_CCMFJEKBGKI = 0xF773660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformScreenAdapter_TypeDefinitionIndex = 73523u;
#pragma pack(push, 1)
class TransformScreenAdapter : public ::Il2CppObject {
public:
    using ScreenAdaptionMode = ::RPG::Client::TransformScreenAdapter__ScreenAdaptionMode;
    using ScreenAdaptionTarget = ::RPG::Client::TransformScreenAdapter__ScreenAdaptionTarget;
    using ScreenAdaptionKeyframe = ::RPG::Client::TransformScreenAdapter__ScreenAdaptionKeyframe;
    ::RPG::Client::TransformScreenAdapter__ScreenAdaptionMode AdaptionMode; // 0x10
    ::RPG::Client::TransformScreenAdapter__ScreenAdaptionTarget AdaptionTarget; // 0x14
    ::System::Single StandardFieldOfView; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::TransformScreenAdapter__ScreenAdaptionKeyframe>* AdaptionKeyframes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF775560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMSCREENADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMSCREENADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCMFJEKBGKI = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_CCMFJEKBGKI { static constexpr ::std::uintptr_t rva = 0xF773660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCMFJEKBGKI"; using Fn = Fn_CCMFJEKBGKI; };
    ::System::Void CCMFJEKBGKI(::UnityEngine::Vector3* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::UnityEngine::Camera* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRANSFORMSCREENADAPTER_CCMFJEKBGKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRANSFORMSCREENADAPTER_CCMFJEKBGKI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformScreenAdapter) == 0x28, "TransformScreenAdapter size mismatch");
static_assert(offsetof(TransformScreenAdapter, AdaptionMode) == 0x10, "TransformScreenAdapter.AdaptionMode offset mismatch");
static_assert(offsetof(TransformScreenAdapter, AdaptionTarget) == 0x14, "TransformScreenAdapter.AdaptionTarget offset mismatch");
static_assert(offsetof(TransformScreenAdapter, StandardFieldOfView) == 0x18, "TransformScreenAdapter.StandardFieldOfView offset mismatch");
static_assert(offsetof(TransformScreenAdapter, AdaptionKeyframes) == 0x20, "TransformScreenAdapter.AdaptionKeyframes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
