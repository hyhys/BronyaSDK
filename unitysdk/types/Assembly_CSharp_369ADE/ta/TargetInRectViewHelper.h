#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TARGETINRECTVIEWHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xF64F5E0)
#define RPG_CLIENT_TARGETINRECTVIEWHELPER_START_OFFSET UNITYSDK_OFFSET(0xF64DD80)
#define RPG_CLIENT_TARGETINRECTVIEWHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF64E1B0)
#define RPG_CLIENT_TARGETINRECTVIEWHELPER_NOAHBJKPBGL_OFFSET UNITYSDK_OFFSET(0xF64F410)
#define RPG_CLIENT_TARGETINRECTVIEWHELPER_LNLCBAFPPBK_OFFSET UNITYSDK_OFFSET(0xF64DF80)

namespace RPG::Client {
namespace offsets {
struct TargetInRectViewHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72636u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAOBJIMIMJB = 0x18u;
    static constexpr ::std::size_t kField_AFLMJMMOHHH = 0x20u;
    static constexpr ::std::size_t kField_DJCJLMCNKPA = 0x28u;
    static constexpr ::std::size_t kField_ILNEJCEKDJC = 0x30u;
    static constexpr ::std::size_t kField_PGGPJFHBIFO = 0x38u;
    static constexpr ::std::size_t kField_LookAtTarget = 0x40u;
    static constexpr ::std::size_t kField_Size = 0x48u;
    static constexpr ::std::size_t kField_NodeOffect = 0x50u;
    static constexpr ::std::size_t kField_DetectedTransform = 0x60u;
    static constexpr ::std::size_t kField_Ratio = 0x68u;
    static constexpr ::std::size_t kField_LeftUpInRect = 0x6Cu;
    static constexpr ::std::size_t kField_RightUpInRect = 0x6Du;
    static constexpr ::std::size_t kField_RightDownInRect = 0x6Eu;
    static constexpr ::std::size_t kField_LeftDownInRect = 0x6Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF64F5E0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF64DD80u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF64E1B0u;
    static constexpr ::std::uintptr_t kRva_NOAHBJKPBGL = 0xF64F410u;
    static constexpr ::std::uintptr_t kRva_LNLCBAFPPBK = 0xF64DF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetInRectViewHelper_TypeDefinitionIndex = 72636u;
#pragma pack(push, 1)
class TargetInRectViewHelper : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* IAOBJIMIMJB; // 0x18
    ::UnityEngine::GameObject* AFLMJMMOHHH; // 0x20
    ::UnityEngine::GameObject* DJCJLMCNKPA; // 0x28
    ::UnityEngine::GameObject* ILNEJCEKDJC; // 0x30
    ::UnityEngine::RectTransform* PGGPJFHBIFO; // 0x38
    ::UnityEngine::GameObject* LookAtTarget; // 0x40
    ::UnityEngine::Vector2 Size; // 0x48
    ::UnityEngine::Vector3 NodeOffect; // 0x50
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::RectTransform* DetectedTransform; // 0x60
    ::System::Single Ratio; // 0x68
    ::System::Boolean LeftUpInRect; // 0x6C
    ::System::Boolean RightUpInRect; // 0x6D
    ::System::Boolean RightDownInRect; // 0x6E
    ::System::Boolean LeftDownInRect; // 0x6F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF64F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TARGETINRECTVIEWHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TARGETINRECTVIEWHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF64DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TARGETINRECTVIEWHELPER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TARGETINRECTVIEWHELPER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF64E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TARGETINRECTVIEWHELPER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TARGETINRECTVIEWHELPER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOAHBJKPBGL = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NOAHBJKPBGL { static constexpr ::std::uintptr_t rva = 0xF64F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOAHBJKPBGL"; using Fn = Fn_NOAHBJKPBGL; };
    ::UnityEngine::Vector2 NOAHBJKPBGL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TARGETINRECTVIEWHELPER_NOAHBJKPBGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TARGETINRECTVIEWHELPER_NOAHBJKPBGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNLCBAFPPBK = ::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LNLCBAFPPBK { static constexpr ::std::uintptr_t rva = 0xF64DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLCBAFPPBK"; using Fn = Fn_LNLCBAFPPBK; };
    ::UnityEngine::GameObject* LNLCBAFPPBK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TARGETINRECTVIEWHELPER_LNLCBAFPPBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TARGETINRECTVIEWHELPER_LNLCBAFPPBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetInRectViewHelper) == 0x70, "TargetInRectViewHelper size mismatch");
static_assert(offsetof(TargetInRectViewHelper, IAOBJIMIMJB) == 0x18, "TargetInRectViewHelper.IAOBJIMIMJB offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, AFLMJMMOHHH) == 0x20, "TargetInRectViewHelper.AFLMJMMOHHH offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, DJCJLMCNKPA) == 0x28, "TargetInRectViewHelper.DJCJLMCNKPA offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, ILNEJCEKDJC) == 0x30, "TargetInRectViewHelper.ILNEJCEKDJC offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, PGGPJFHBIFO) == 0x38, "TargetInRectViewHelper.PGGPJFHBIFO offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, LookAtTarget) == 0x40, "TargetInRectViewHelper.LookAtTarget offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, Size) == 0x48, "TargetInRectViewHelper.Size offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, NodeOffect) == 0x50, "TargetInRectViewHelper.NodeOffect offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, DetectedTransform) == 0x60, "TargetInRectViewHelper.DetectedTransform offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, Ratio) == 0x68, "TargetInRectViewHelper.Ratio offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, LeftUpInRect) == 0x6C, "TargetInRectViewHelper.LeftUpInRect offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, RightUpInRect) == 0x6D, "TargetInRectViewHelper.RightUpInRect offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, RightDownInRect) == 0x6E, "TargetInRectViewHelper.RightDownInRect offset mismatch");
static_assert(offsetof(TargetInRectViewHelper, LeftDownInRect) == 0x6F, "TargetInRectViewHelper.LeftDownInRect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
