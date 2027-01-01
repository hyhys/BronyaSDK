#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/le/LevelDirector__CaptureUsage.h"

#define RPG_CLIENT_LEVELDIRECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE76B050)
#define RPG_CLIENT_LEVELDIRECTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE76B910)
#define RPG_CLIENT_LEVELDIRECTOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE76B2D0)
#define RPG_CLIENT_LEVELDIRECTOR_TICK_OFFSET UNITYSDK_OFFSET(0xE76B320)
#define RPG_CLIENT_LEVELDIRECTOR_ISLEVELFRAMECAPTUREFULL_OFFSET UNITYSDK_OFFSET(0xE76B4A0)
#define RPG_CLIENT_LEVELDIRECTOR_LEVELCAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xE76B530)
#define RPG_CLIENT_LEVELDIRECTOR_LEVELRELEASECAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xE76B670)
#define RPG_CLIENT_LEVELDIRECTOR_LEVELCLEARCAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xE76B720)
#define RPG_CLIENT_LEVELDIRECTOR_LEVELBLENDFRAMESTART_OFFSET UNITYSDK_OFFSET(0xE76B780)
#define RPG_CLIENT_LEVELDIRECTOR_GETPROJECTILECURVE_OFFSET UNITYSDK_OFFSET(0xE76B830)
#define RPG_CLIENT_LEVELDIRECTOR_LOADPROJECTILECURVEASSET_OFFSET UNITYSDK_OFFSET(0xE76B110)
#define RPG_CLIENT_LEVELDIRECTOR_ONLEVELBLENDFRAMEREALLYSTART_OFFSET UNITYSDK_OFFSET(0xE76B3B0)

namespace RPG::Client {
namespace offsets {
struct LevelDirector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61716u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomProjectileCurveMap = 0x10u;
    static constexpr ::std::size_t kField_m_WorldRef = 0x18u;
    static constexpr ::std::size_t kField_m_BlendingEndOPDefault = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentCaptureUsage = 0x28u;
    static constexpr ::std::size_t kField_m_LevelBlendFrameDelayTimer = 0x2Cu;
    static constexpr ::std::size_t kField_m_LevelBlendFrameDelayTime = 0x30u;
    static constexpr ::std::size_t kField_m_BlendFrameDuration = 0x34u;
    static constexpr ::std::size_t kField_m_BlendFrameStartWeight = 0x38u;
    static constexpr ::std::uint32_t kStatic_CaptureEndOPDefault = 0x2FF40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE76B050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE76B910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE76B2D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE76B320u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_IsLevelFrameCaptureFull = 0xE76B4A0u;
    static constexpr ::std::uintptr_t kRva_LevelCaptureFrame = 0xE76B530u;
    static constexpr ::std::uintptr_t kRva_LevelReleaseCaptureFrame = 0xE76B670u;
    static constexpr ::std::uintptr_t kRva_LevelClearCaptureFrame = 0xE76B720u;
    static constexpr ::std::uintptr_t kRva_LevelBlendFrameStart = 0xE76B780u;
    static constexpr ::std::uintptr_t kRva_GetProjectileCurve = 0xE76B830u;
    static constexpr ::std::uintptr_t kRva_m_LoadProjectileCurveAsset = 0xE76B110u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelBlendFrameReallyStart = 0xE76B3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDirector_TypeDefinitionIndex = 61716u;
#pragma pack(push, 1)
class LevelDirector : public ::Il2CppObject {
public:
    using LevelFrameBlendingEndOP = ::RPG::Client::LevelDirector__LevelFrameBlendingEndOP;
    using LevelFrameCaptureEndOP = ::RPG::Client::LevelDirector__LevelFrameCaptureEndOP;
    using CaptureUsage = ::RPG::Client::LevelDirector__CaptureUsage;
    ::Il2CppDictionary<::System::String*, ::UnityEngine::AnimationCurve*>* m_CustomProjectileCurveMap; // 0x10
    ::RPG::GameCore::GameWorld* m_WorldRef; // 0x18
    ::RPG::Client::LevelDirector__LevelFrameBlendingEndOP* m_BlendingEndOPDefault; // 0x20
    ::RPG::Client::LevelDirector__CaptureUsage m_CurrentCaptureUsage; // 0x28
    ::System::Single m_LevelBlendFrameDelayTimer; // 0x2C
    ::System::Single m_LevelBlendFrameDelayTime; // 0x30
    ::System::Single m_BlendFrameDuration; // 0x34
    ::System::Single m_BlendFrameStartWeight; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::LevelDirector__LevelFrameCaptureEndOP** StaticGet_CaptureEndOPDefault() noexcept {
        return reinterpret_cast<::RPG::Client::LevelDirector__LevelFrameCaptureEndOP**>(::Il2CppClass::GetStaticFieldFromIndex(LevelDirector_TypeDefinitionIndex, 0x2FF40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE76B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE76B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE76B2D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE76B320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsLevelFrameCaptureFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelFrameCaptureFull { static constexpr ::std::uintptr_t rva = 0xE76B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelFrameCaptureFull"; using Fn = Fn_IsLevelFrameCaptureFull; };
    ::System::Boolean IsLevelFrameCaptureFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_ISLEVELFRAMECAPTUREFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_ISLEVELFRAMECAPTUREFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LevelCaptureFrame = ::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::Client::LevelDirector__CaptureUsage, const ::MethodInfo*);
    struct Hook_LevelCaptureFrame { static constexpr ::std::uintptr_t rva = 0xE76B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelCaptureFrame"; using Fn = Fn_LevelCaptureFrame; };
    ::System::Boolean LevelCaptureFrame(::RPG::CustomRP::FrameCapture__CaptureType a1, ::RPG::Client::LevelDirector__CaptureUsage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_LEVELCAPTUREFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::Client::LevelDirector__CaptureUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_LEVELCAPTUREFRAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LevelReleaseCaptureFrame = ::System::Void (*)(void*, ::RPG::Client::LevelDirector__CaptureUsage, const ::MethodInfo*);
    struct Hook_LevelReleaseCaptureFrame { static constexpr ::std::uintptr_t rva = 0xE76B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelReleaseCaptureFrame"; using Fn = Fn_LevelReleaseCaptureFrame; };
    ::System::Void LevelReleaseCaptureFrame(::RPG::Client::LevelDirector__CaptureUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_LEVELRELEASECAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LevelDirector__CaptureUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_LEVELRELEASECAPTUREFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LevelClearCaptureFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LevelClearCaptureFrame { static constexpr ::std::uintptr_t rva = 0xE76B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelClearCaptureFrame"; using Fn = Fn_LevelClearCaptureFrame; };
    ::System::Void LevelClearCaptureFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_LEVELCLEARCAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_LEVELCLEARCAPTUREFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LevelBlendFrameStart = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_LevelBlendFrameStart { static constexpr ::std::uintptr_t rva = 0xE76B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LevelBlendFrameStart"; using Fn = Fn_LevelBlendFrameStart; };
    ::System::Void LevelBlendFrameStart(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_LEVELBLENDFRAMESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_LEVELBLENDFRAMESTART_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetProjectileCurve = ::UnityEngine::AnimationCurve* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetProjectileCurve { static constexpr ::std::uintptr_t rva = 0xE76B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProjectileCurve"; using Fn = Fn_GetProjectileCurve; };
    ::UnityEngine::AnimationCurve* GetProjectileCurve(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_GETPROJECTILECURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_GETPROJECTILECURVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadProjectileCurveAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadProjectileCurveAsset { static constexpr ::std::uintptr_t rva = 0xE76B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadProjectileCurveAsset"; using Fn = Fn_m_LoadProjectileCurveAsset; };
    ::System::Void m_LoadProjectileCurveAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_LOADPROJECTILECURVEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_LOADPROJECTILECURVEASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLevelBlendFrameReallyStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLevelBlendFrameReallyStart { static constexpr ::std::uintptr_t rva = 0xE76B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelBlendFrameReallyStart"; using Fn = Fn_m_OnLevelBlendFrameReallyStart; };
    ::System::Void m_OnLevelBlendFrameReallyStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELDIRECTOR_ONLEVELBLENDFRAMEREALLYSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELDIRECTOR_ONLEVELBLENDFRAMEREALLYSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDirector) == 0x40, "LevelDirector size mismatch");
static_assert(offsetof(LevelDirector, m_CustomProjectileCurveMap) == 0x10, "LevelDirector.m_CustomProjectileCurveMap offset mismatch");
static_assert(offsetof(LevelDirector, m_WorldRef) == 0x18, "LevelDirector.m_WorldRef offset mismatch");
static_assert(offsetof(LevelDirector, m_BlendingEndOPDefault) == 0x20, "LevelDirector.m_BlendingEndOPDefault offset mismatch");
static_assert(offsetof(LevelDirector, m_CurrentCaptureUsage) == 0x28, "LevelDirector.m_CurrentCaptureUsage offset mismatch");
static_assert(offsetof(LevelDirector, m_LevelBlendFrameDelayTimer) == 0x2C, "LevelDirector.m_LevelBlendFrameDelayTimer offset mismatch");
static_assert(offsetof(LevelDirector, m_LevelBlendFrameDelayTime) == 0x30, "LevelDirector.m_LevelBlendFrameDelayTime offset mismatch");
static_assert(offsetof(LevelDirector, m_BlendFrameDuration) == 0x34, "LevelDirector.m_BlendFrameDuration offset mismatch");
static_assert(offsetof(LevelDirector, m_BlendFrameStartWeight) == 0x38, "LevelDirector.m_BlendFrameStartWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
