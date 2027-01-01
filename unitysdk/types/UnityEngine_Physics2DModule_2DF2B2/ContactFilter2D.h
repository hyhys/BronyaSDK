#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"

#define UNITYENGINE_CONTACTFILTER2D_NOFILTER_OFFSET UNITYSDK_OFFSET(0x3F21080)
#define UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_OFFSET UNITYSDK_OFFSET(0x3F210D0)
#define UNITYENGINE_CONTACTFILTER2D_SETLAYERMASK_OFFSET UNITYSDK_OFFSET(0x3F210E0)
#define UNITYENGINE_CONTACTFILTER2D_SETDEPTH_OFFSET UNITYSDK_OFFSET(0x3F210F0)
#define UNITYENGINE_CONTACTFILTER2D_CREATELEGACYFILTER_OFFSET UNITYSDK_OFFSET(0x216260C0)
#define UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21626080)

namespace UnityEngine {
namespace offsets {
struct ContactFilter2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5829u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useTriggers = 0x0u;
    static constexpr ::std::size_t kField_useLayerMask = 0x1u;
    static constexpr ::std::size_t kField_useDepth = 0x2u;
    static constexpr ::std::size_t kField_useOutsideDepth = 0x3u;
    static constexpr ::std::size_t kField_useNormalAngle = 0x4u;
    static constexpr ::std::size_t kField_useOutsideNormalAngle = 0x5u;
    static constexpr ::std::size_t kField_layerMask = 0x8u;
    static constexpr ::std::size_t kField_minDepth = 0xCu;
    static constexpr ::std::size_t kField_maxDepth = 0x10u;
    static constexpr ::std::size_t kField_minNormalAngle = 0x14u;
    static constexpr ::std::size_t kField_maxNormalAngle = 0x18u;
    static constexpr ::std::uintptr_t kRva_NoFilter = 0x3F21080u;
    static constexpr ::std::uintptr_t kRva_CheckConsistency = 0x3F210D0u;
    static constexpr ::std::uintptr_t kRva_SetLayerMask = 0x3F210E0u;
    static constexpr ::std::uintptr_t kRva_SetDepth = 0x3F210F0u;
    static constexpr ::std::uintptr_t kRva_CreateLegacyFilter = 0x216260C0u;
    static constexpr ::std::uintptr_t kRva_CheckConsistency_Injected = 0x21626080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContactFilter2D_TypeDefinitionIndex = 5829u;
#pragma pack(push, 1)
struct ContactFilter2D {
    ::System::Boolean useTriggers; // 0x0
    ::System::Boolean useLayerMask; // 0x1
    ::System::Boolean useDepth; // 0x2
    ::System::Boolean useOutsideDepth; // 0x3
    ::System::Boolean useNormalAngle; // 0x4
    ::System::Boolean useOutsideNormalAngle; // 0x5
    ::std::uint8_t _pad_0x6[0x2];
    ::UnityEngine::LayerMask layerMask; // 0x8
    ::System::Single minDepth; // 0xC
    ::System::Single maxDepth; // 0x10
    ::System::Single minNormalAngle; // 0x14
    ::System::Single maxNormalAngle; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NoFilter = ::UnityEngine::ContactFilter2D (*)(void*, const ::MethodInfo*);
    struct Hook_NoFilter { static constexpr ::std::uintptr_t rva = 0x3F21080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NoFilter"; using Fn = Fn_NoFilter; };
    ::UnityEngine::ContactFilter2D NoFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTFILTER2D_NOFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ContactFilter2D (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTFILTER2D_NOFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckConsistency = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckConsistency { static constexpr ::std::uintptr_t rva = 0x3F210D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckConsistency"; using Fn = Fn_CheckConsistency; };
    ::System::Void CheckConsistency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLayerMask = ::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*);
    struct Hook_SetLayerMask { static constexpr ::std::uintptr_t rva = 0x3F210E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLayerMask"; using Fn = Fn_SetLayerMask; };
    ::System::Void SetLayerMask(::UnityEngine::LayerMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTFILTER2D_SETLAYERMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::LayerMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTFILTER2D_SETLAYERMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDepth = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetDepth { static constexpr ::std::uintptr_t rva = 0x3F210F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDepth"; using Fn = Fn_SetDepth; };
    ::System::Void SetDepth(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTFILTER2D_SETDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTFILTER2D_SETDEPTH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateLegacyFilter = ::UnityEngine::ContactFilter2D (*)(::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateLegacyFilter { static constexpr ::std::uintptr_t rva = 0x216260C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLegacyFilter"; using Fn = Fn_CreateLegacyFilter; };
    static ::UnityEngine::ContactFilter2D CreateLegacyFilter(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTFILTER2D_CREATELEGACYFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ContactFilter2D (*)(::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTFILTER2D_CREATELEGACYFILTER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckConsistency_Injected = ::System::Void (*)(::UnityEngine::ContactFilter2D*, const ::MethodInfo*);
    struct Hook_CheckConsistency_Injected { static constexpr ::std::uintptr_t rva = 0x21626080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckConsistency_Injected"; using Fn = Fn_CheckConsistency_Injected; };
    static ::System::Void CheckConsistency_Injected(::UnityEngine::ContactFilter2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ContactFilter2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContactFilter2D) == 0x1C, "ContactFilter2D size mismatch");
static_assert(offsetof(ContactFilter2D, useTriggers) == 0x0, "ContactFilter2D.useTriggers offset mismatch");
static_assert(offsetof(ContactFilter2D, useLayerMask) == 0x1, "ContactFilter2D.useLayerMask offset mismatch");
static_assert(offsetof(ContactFilter2D, useDepth) == 0x2, "ContactFilter2D.useDepth offset mismatch");
static_assert(offsetof(ContactFilter2D, useOutsideDepth) == 0x3, "ContactFilter2D.useOutsideDepth offset mismatch");
static_assert(offsetof(ContactFilter2D, useNormalAngle) == 0x4, "ContactFilter2D.useNormalAngle offset mismatch");
static_assert(offsetof(ContactFilter2D, useOutsideNormalAngle) == 0x5, "ContactFilter2D.useOutsideNormalAngle offset mismatch");
static_assert(offsetof(ContactFilter2D, layerMask) == 0x8, "ContactFilter2D.layerMask offset mismatch");
static_assert(offsetof(ContactFilter2D, minDepth) == 0xC, "ContactFilter2D.minDepth offset mismatch");
static_assert(offsetof(ContactFilter2D, maxDepth) == 0x10, "ContactFilter2D.maxDepth offset mismatch");
static_assert(offsetof(ContactFilter2D, minNormalAngle) == 0x14, "ContactFilter2D.minNormalAngle offset mismatch");
static_assert(offsetof(ContactFilter2D, maxNormalAngle) == 0x18, "ContactFilter2D.maxNormalAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
