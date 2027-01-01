#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/LensSettings.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_UPDATECACHE_OFFSET UNITYSDK_OFFSET(0x30814F0)
#define CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_SCREENTOFOV_OFFSET UNITYSDK_OFFSET(0x3081560)

namespace Cinemachine {
namespace offsets {
struct CinemachineComposer__FovCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41360u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mFovSoftGuideRect = 0x0u;
    static constexpr ::std::size_t kField_mFovHardGuideRect = 0x10u;
    static constexpr ::std::size_t kField_mFovH = 0x20u;
    static constexpr ::std::size_t kField_mFov = 0x24u;
    static constexpr ::std::size_t kField_mOrthoSizeOverDistance = 0x28u;
    static constexpr ::std::size_t kField_mAspect = 0x2Cu;
    static constexpr ::std::size_t kField_mSoftGuideRect = 0x30u;
    static constexpr ::std::size_t kField_mHardGuideRect = 0x40u;
    static constexpr ::std::uintptr_t kRva_UpdateCache = 0x30814F0u;
    static constexpr ::std::uintptr_t kRva_ScreenToFOV = 0x3081560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineComposer__FovCache_TypeDefinitionIndex = 41360u;
#pragma pack(push, 1)
struct CinemachineComposer__FovCache {
    ::UnityEngine::Rect mFovSoftGuideRect; // 0x0
    ::UnityEngine::Rect mFovHardGuideRect; // 0x10
    ::System::Single mFovH; // 0x20
    ::System::Single mFov; // 0x24
    ::System::Single mOrthoSizeOverDistance; // 0x28
    ::System::Single mAspect; // 0x2C
    ::UnityEngine::Rect mSoftGuideRect; // 0x30
    ::UnityEngine::Rect mHardGuideRect; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UpdateCache = ::System::Void (*)(void*, ::Cinemachine::LensSettings, ::UnityEngine::Rect, ::UnityEngine::Rect, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateCache { static constexpr ::std::uintptr_t rva = 0x30814F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCache"; using Fn = Fn_UpdateCache; };
    ::System::Void UpdateCache(::Cinemachine::LensSettings a1, ::UnityEngine::Rect a2, ::UnityEngine::Rect a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_UPDATECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::LensSettings, ::UnityEngine::Rect, ::UnityEngine::Rect, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_UPDATECACHE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ScreenToFOV = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ScreenToFOV { static constexpr ::std::uintptr_t rva = 0x3081560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToFOV"; using Fn = Fn_ScreenToFOV; };
    ::UnityEngine::Rect ScreenToFOV(::UnityEngine::Rect a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_SCREENTOFOV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINECOMPOSER_FOVCACHE_SCREENTOFOV_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineComposer__FovCache) == 0x50, "CinemachineComposer__FovCache size mismatch");
static_assert(offsetof(CinemachineComposer__FovCache, mFovSoftGuideRect) == 0x0, "CinemachineComposer__FovCache.mFovSoftGuideRect offset mismatch");
static_assert(offsetof(CinemachineComposer__FovCache, mFovHardGuideRect) == 0x10, "CinemachineComposer__FovCache.mFovHardGuideRect offset mismatch");
static_assert(offsetof(CinemachineComposer__FovCache, mFovH) == 0x20, "CinemachineComposer__FovCache.mFovH offset mismatch");
static_assert(offsetof(CinemachineComposer__FovCache, mFov) == 0x24, "CinemachineComposer__FovCache.mFov offset mismatch");
static_assert(offsetof(CinemachineComposer__FovCache, mOrthoSizeOverDistance) == 0x28, "CinemachineComposer__FovCache.mOrthoSizeOverDistance offset mismatch");
static_assert(offsetof(CinemachineComposer__FovCache, mAspect) == 0x2C, "CinemachineComposer__FovCache.mAspect offset mismatch");
static_assert(offsetof(CinemachineComposer__FovCache, mSoftGuideRect) == 0x30, "CinemachineComposer__FovCache.mSoftGuideRect offset mismatch");
static_assert(offsetof(CinemachineComposer__FovCache, mHardGuideRect) == 0x40, "CinemachineComposer__FovCache.mHardGuideRect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
