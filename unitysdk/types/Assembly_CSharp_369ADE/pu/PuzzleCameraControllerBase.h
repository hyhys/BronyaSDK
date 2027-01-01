#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF182F80)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1825E0)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_ENTERCAMERAMODE_OFFSET UNITYSDK_OFFSET(0xF19B470)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_EXITCAMERAMODE_OFFSET UNITYSDK_OFFSET(0xF19BA30)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_TICK_OFFSET UNITYSDK_OFFSET(0xF19BA90)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_INIT_OFFSET UNITYSDK_OFFSET(0xF182750)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xF182F30)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_LGOCEONNCML_OFFSET UNITYSDK_OFFSET(0xF181D00)
#define RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_KBBOMCMAAEC_OFFSET UNITYSDK_OFFSET(0xF182BF0)

namespace RPG::Client::Prop {
namespace offsets {
struct PuzzleCameraControllerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83569u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNOHBBMHGLB = 0x18u;
    static constexpr ::std::size_t kField_NLOKHNFGHIA = 0x20u;
    static constexpr ::std::size_t kField_LEMDOFGGLEA = 0x24u;
    static constexpr ::std::size_t kField_HJKJOLPBAOO = 0x28u;
    static constexpr ::std::size_t kField_ADPMMNEFDPA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF182F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1825E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_EnterCameraMode = 0xF19B470u;
    static constexpr int kSlot_EnterCameraMode = 6;
    static constexpr ::std::uintptr_t kRva_ExitCameraMode = 0xF19BA30u;
    static constexpr int kSlot_ExitCameraMode = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF19BA90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Init = 0xF182750u;
    static constexpr int kSlot_Init = 9;
    static constexpr ::std::uintptr_t kRva_ForceCameraPosition = 0xF182F30u;
    static constexpr int kSlot_ForceCameraPosition = 10;
    static constexpr ::std::uintptr_t kRva_LGOCEONNCML = 0xF181D00u;
    static constexpr ::std::uintptr_t kRva_KBBOMCMAAEC = 0xF182BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PuzzleCameraControllerBase_TypeDefinitionIndex = 83569u;
#pragma pack(push, 1)
class PuzzleCameraControllerBase : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationCurve* PNOHBBMHGLB; // 0x18
    ::System::Single NLOKHNFGHIA; // 0x20
    ::System::Single LEMDOFGGLEA; // 0x24
    ::System::Single HJKJOLPBAOO; // 0x28
    ::System::Single ADPMMNEFDPA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF182F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1825E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EnterCameraMode = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_EnterCameraMode { static constexpr ::std::uintptr_t rva = 0xF19B470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnterCameraMode"; using Fn = Fn_EnterCameraMode; };
    ::System::Void EnterCameraMode(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::AnimationCurve* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_ENTERCAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_ENTERCAMERAMODE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_EnterCameraMode(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::AnimationCurve* a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
    using Fn_ExitCameraMode = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ExitCameraMode { static constexpr ::std::uintptr_t rva = 0xF19BA30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ExitCameraMode"; using Fn = Fn_ExitCameraMode; };
    ::System::Void ExitCameraMode(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_EXITCAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_EXITCAMERAMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ExitCameraMode(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF19BA90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF182750u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ForceCameraPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceCameraPosition { static constexpr ::std::uintptr_t rva = 0xF182F30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ForceCameraPosition"; using Fn = Fn_ForceCameraPosition; };
    ::System::Void ForceCameraPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_FORCECAMERAPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_FORCECAMERAPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceCameraPosition() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LGOCEONNCML = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LGOCEONNCML { static constexpr ::std::uintptr_t rva = 0xF181D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGOCEONNCML"; using Fn = Fn_LGOCEONNCML; };
    ::System::Single LGOCEONNCML(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_LGOCEONNCML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_LGOCEONNCML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBBOMCMAAEC = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*);
    struct Hook_KBBOMCMAAEC { static constexpr ::std::uintptr_t rva = 0xF182BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBBOMCMAAEC"; using Fn = Fn_KBBOMCMAAEC; };
    ::System::Void KBBOMCMAAEC(::System::Single a1, ::System::Single a2, ::UnityEngine::AnimationCurve* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_KBBOMCMAAEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PUZZLECAMERACONTROLLERBASE_KBBOMCMAAEC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PuzzleCameraControllerBase) == 0x30, "PuzzleCameraControllerBase size mismatch");
static_assert(offsetof(PuzzleCameraControllerBase, PNOHBBMHGLB) == 0x18, "PuzzleCameraControllerBase.PNOHBBMHGLB offset mismatch");
static_assert(offsetof(PuzzleCameraControllerBase, NLOKHNFGHIA) == 0x20, "PuzzleCameraControllerBase.NLOKHNFGHIA offset mismatch");
static_assert(offsetof(PuzzleCameraControllerBase, LEMDOFGGLEA) == 0x24, "PuzzleCameraControllerBase.LEMDOFGGLEA offset mismatch");
static_assert(offsetof(PuzzleCameraControllerBase, HJKJOLPBAOO) == 0x28, "PuzzleCameraControllerBase.HJKJOLPBAOO offset mismatch");
static_assert(offsetof(PuzzleCameraControllerBase, ADPMMNEFDPA) == 0x2C, "PuzzleCameraControllerBase.ADPMMNEFDPA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
