#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIERASEMASK_CTOR_OFFSET UNITYSDK_OFFSET(0xF808B70)
#define RPG_CLIENT_UIERASEMASK_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xF8081E0)
#define RPG_CLIENT_UIERASEMASK_ERASEATUV_OFFSET UNITYSDK_OFFSET(0xF808330)
#define RPG_CLIENT_UIERASEMASK_ERASEATUV_OFFSET_2 UNITYSDK_OFFSET(0xF808390)
#define RPG_CLIENT_UIERASEMASK_ENDSTROKE_OFFSET UNITYSDK_OFFSET(0xF808980)
#define RPG_CLIENT_UIERASEMASK_RESETCANVAS_OFFSET UNITYSDK_OFFSET(0xF808A70)
#define RPG_CLIENT_UIERASEMASK_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xF808290)

namespace RPG::Client {
namespace offsets {
struct UIEraseMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74246u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResolutionScale = 0x30u;
    static constexpr ::std::size_t kField_MaxResolution = 0x34u;
    static constexpr ::std::size_t kField_BrushRadius = 0x38u;
    static constexpr ::std::size_t kField_StrokeStepRatio = 0x3Cu;
    static constexpr ::std::size_t kField_ProgressGridX = 0x40u;
    static constexpr ::std::size_t kField_ProgressGridY = 0x44u;
    static constexpr ::std::size_t kField_DebugEraseUV = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF808B70u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xF8081E0u;
    static constexpr ::std::uintptr_t kRva_EraseAtUV = 0xF808330u;
    static constexpr ::std::uintptr_t kRva_EraseAtUV_2 = 0xF808390u;
    static constexpr ::std::uintptr_t kRva_EndStroke = 0xF808980u;
    static constexpr ::std::uintptr_t kRva_ResetCanvas = 0xF808A70u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xF808290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIEraseMask_TypeDefinitionIndex = 74246u;
#pragma pack(push, 1)
class UIEraseMask : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single ResolutionScale; // 0x30
    ::System::Int32 MaxResolution; // 0x34
    ::System::Single BrushRadius; // 0x38
    ::System::Single StrokeStepRatio; // 0x3C
    ::System::Int32 ProgressGridX; // 0x40
    ::System::Int32 ProgressGridY; // 0x44
    ::UnityEngine::Vector2 DebugEraseUV; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF808B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIERASEMASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIERASEMASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xF8081E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIERASEMASK_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIERASEMASK_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EraseAtUV = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_EraseAtUV { static constexpr ::std::uintptr_t rva = 0xF808330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EraseAtUV"; using Fn = Fn_EraseAtUV; };
    ::System::Void EraseAtUV(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIERASEMASK_ERASEATUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIERASEMASK_ERASEATUV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EraseAtUV_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_EraseAtUV_2 { static constexpr ::std::uintptr_t rva = 0xF808390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EraseAtUV"; using Fn = Fn_EraseAtUV_2; };
    ::System::Void EraseAtUV_2(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIERASEMASK_ERASEATUV_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIERASEMASK_ERASEATUV_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndStroke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndStroke { static constexpr ::std::uintptr_t rva = 0xF808980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndStroke"; using Fn = Fn_EndStroke; };
    ::System::Void EndStroke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIERASEMASK_ENDSTROKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIERASEMASK_ENDSTROKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetCanvas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCanvas { static constexpr ::std::uintptr_t rva = 0xF808A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCanvas"; using Fn = Fn_ResetCanvas; };
    ::System::Void ResetCanvas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIERASEMASK_RESETCANVAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIERASEMASK_RESETCANVAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::RPG::Client::UIEraseMaskBehavior* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xF808290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::RPG::Client::UIEraseMaskBehavior* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIERASEMASK_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIEraseMaskBehavior* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIERASEMASK_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIEraseMask) == 0x50, "UIEraseMask size mismatch");
static_assert(offsetof(UIEraseMask, ResolutionScale) == 0x30, "UIEraseMask.ResolutionScale offset mismatch");
static_assert(offsetof(UIEraseMask, MaxResolution) == 0x34, "UIEraseMask.MaxResolution offset mismatch");
static_assert(offsetof(UIEraseMask, BrushRadius) == 0x38, "UIEraseMask.BrushRadius offset mismatch");
static_assert(offsetof(UIEraseMask, StrokeStepRatio) == 0x3C, "UIEraseMask.StrokeStepRatio offset mismatch");
static_assert(offsetof(UIEraseMask, ProgressGridX) == 0x40, "UIEraseMask.ProgressGridX offset mismatch");
static_assert(offsetof(UIEraseMask, ProgressGridY) == 0x44, "UIEraseMask.ProgressGridY offset mismatch");
static_assert(offsetof(UIEraseMask, DebugEraseUV) == 0x48, "UIEraseMask.DebugEraseUV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
