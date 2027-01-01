#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fr/FrameCaptureManager__CaptureUsage.h"

#define RPG_CLIENT_FRAMECAPTUREMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3608C0)
#define RPG_CLIENT_FRAMECAPTUREMANAGER_ISFRAMECAPTUREFULL_OFFSET UNITYSDK_OFFSET(0xE360920)
#define RPG_CLIENT_FRAMECAPTUREMANAGER_CAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xE3609B0)
#define RPG_CLIENT_FRAMECAPTUREMANAGER_RELEASECAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xE360AB0)
#define RPG_CLIENT_FRAMECAPTUREMANAGER_STARTFRAMEBLENDING_OFFSET UNITYSDK_OFFSET(0xE360BC0)
#define RPG_CLIENT_FRAMECAPTUREMANAGER_CLEARCAPTUREFRAME_OFFSET UNITYSDK_OFFSET(0xE360B60)

namespace RPG::Client {
namespace offsets {
struct FrameCaptureManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72932u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrameBlendingEndOp = 0x10u;
    static constexpr ::std::size_t kField_m_FrameCaptureEndOp = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentCaptureUsage = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3608C0u;
    static constexpr ::std::uintptr_t kRva_IsFrameCaptureFull = 0xE360920u;
    static constexpr ::std::uintptr_t kRva_CaptureFrame = 0xE3609B0u;
    static constexpr ::std::uintptr_t kRva_ReleaseCaptureFrame = 0xE360AB0u;
    static constexpr ::std::uintptr_t kRva_StartFrameBlending = 0xE360BC0u;
    static constexpr ::std::uintptr_t kRva_m_ClearCaptureFrame = 0xE360B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameCaptureManager_TypeDefinitionIndex = 72932u;
#pragma pack(push, 1)
class FrameCaptureManager : public ::Il2CppObject {
public:
    using CaptureUsage = ::RPG::Client::FrameCaptureManager__CaptureUsage;
    using FrameCaptureEndOPDefault = ::RPG::Client::FrameCaptureManager__FrameCaptureEndOPDefault;
    using FrameBlendingEndOPDefault = ::RPG::Client::FrameCaptureManager__FrameBlendingEndOPDefault;
    ::RPG::Client::FrameCaptureManager__FrameBlendingEndOPDefault* m_FrameBlendingEndOp; // 0x10
    ::RPG::Client::FrameCaptureManager__FrameCaptureEndOPDefault* m_FrameCaptureEndOp; // 0x18
    ::RPG::Client::FrameCaptureManager__CaptureUsage m_CurrentCaptureUsage; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3608C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFrameCaptureFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFrameCaptureFull { static constexpr ::std::uintptr_t rva = 0xE360920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFrameCaptureFull"; using Fn = Fn_IsFrameCaptureFull; };
    ::System::Boolean IsFrameCaptureFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_ISFRAMECAPTUREFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_ISFRAMECAPTUREFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CaptureFrame = ::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::Client::FrameCaptureManager__CaptureUsage, ::RPG::CustomRP::FrameCapture__CaptureFeature, ::System::Single, const ::MethodInfo*);
    struct Hook_CaptureFrame { static constexpr ::std::uintptr_t rva = 0xE3609B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CaptureFrame"; using Fn = Fn_CaptureFrame; };
    ::System::Boolean CaptureFrame(::RPG::CustomRP::FrameCapture__CaptureType a1, ::RPG::Client::FrameCaptureManager__CaptureUsage a2, ::RPG::CustomRP::FrameCapture__CaptureFeature a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_CAPTUREFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::FrameCapture__CaptureType, ::RPG::Client::FrameCaptureManager__CaptureUsage, ::RPG::CustomRP::FrameCapture__CaptureFeature, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_CAPTUREFRAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReleaseCaptureFrame = ::System::Void (*)(void*, ::RPG::Client::FrameCaptureManager__CaptureUsage, const ::MethodInfo*);
    struct Hook_ReleaseCaptureFrame { static constexpr ::std::uintptr_t rva = 0xE360AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseCaptureFrame"; using Fn = Fn_ReleaseCaptureFrame; };
    ::System::Void ReleaseCaptureFrame(::RPG::Client::FrameCaptureManager__CaptureUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_RELEASECAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FrameCaptureManager__CaptureUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_RELEASECAPTUREFRAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartFrameBlending = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_StartFrameBlending { static constexpr ::std::uintptr_t rva = 0xE360BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFrameBlending"; using Fn = Fn_StartFrameBlending; };
    ::System::Void StartFrameBlending(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_STARTFRAMEBLENDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_STARTFRAMEBLENDING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ClearCaptureFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCaptureFrame { static constexpr ::std::uintptr_t rva = 0xE360B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCaptureFrame"; using Fn = Fn_m_ClearCaptureFrame; };
    ::System::Void m_ClearCaptureFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FRAMECAPTUREMANAGER_CLEARCAPTUREFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FRAMECAPTUREMANAGER_CLEARCAPTUREFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameCaptureManager) == 0x28, "FrameCaptureManager size mismatch");
static_assert(offsetof(FrameCaptureManager, m_FrameBlendingEndOp) == 0x10, "FrameCaptureManager.m_FrameBlendingEndOp offset mismatch");
static_assert(offsetof(FrameCaptureManager, m_FrameCaptureEndOp) == 0x18, "FrameCaptureManager.m_FrameCaptureEndOp offset mismatch");
static_assert(offsetof(FrameCaptureManager, m_CurrentCaptureUsage) == 0x20, "FrameCaptureManager.m_CurrentCaptureUsage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
