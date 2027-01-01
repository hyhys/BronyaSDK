#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/PinAlignment.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRDEBUGGER_UI_OTHER_HANDLEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0EA50)
#define SRDEBUGGER_UI_OTHER_HANDLEMANAGER_START_OFFSET UNITYSDK_OFFSET(0x20F0EA20)
#define SRDEBUGGER_UI_OTHER_HANDLEMANAGER_SETALIGNMENT_OFFSET UNITYSDK_OFFSET(0x20EF4E80)
#define SRDEBUGGER_UI_OTHER_HANDLEMANAGER_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x20F0EA30)

namespace SRDebugger::UI::Other {
namespace offsets {
struct HandleManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39594u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hasSet = 0x48u;
    static constexpr ::std::size_t kField_BottomHandle = 0x50u;
    static constexpr ::std::size_t kField_BottomLeftHandle = 0x58u;
    static constexpr ::std::size_t kField_BottomRightHandle = 0x60u;
    static constexpr ::std::size_t kField_DefaultAlignment = 0x68u;
    static constexpr ::std::size_t kField_LeftHandle = 0x70u;
    static constexpr ::std::size_t kField_RightHandle = 0x78u;
    static constexpr ::std::size_t kField_TopHandle = 0x80u;
    static constexpr ::std::size_t kField_TopLeftHandle = 0x88u;
    static constexpr ::std::size_t kField_TopRightHandle = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0EA50u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F0EA20u;
    static constexpr ::std::uintptr_t kRva_SetAlignment = 0x20EF4E80u;
    static constexpr ::std::uintptr_t kRva_SetActive = 0x20F0EA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandleManager_TypeDefinitionIndex = 39594u;
#pragma pack(push, 1)
class HandleManager : public ::SRF::SRMonoBehaviour {
public:
    ::System::Boolean _hasSet; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::GameObject* BottomHandle; // 0x50
    ::UnityEngine::GameObject* BottomLeftHandle; // 0x58
    ::UnityEngine::GameObject* BottomRightHandle; // 0x60
    ::SRDebugger::PinAlignment DefaultAlignment; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::GameObject* LeftHandle; // 0x70
    ::UnityEngine::GameObject* RightHandle; // 0x78
    ::UnityEngine::GameObject* TopHandle; // 0x80
    ::UnityEngine::GameObject* TopLeftHandle; // 0x88
    ::UnityEngine::GameObject* TopRightHandle; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_HANDLEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_HANDLEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F0EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_HANDLEMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_HANDLEMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAlignment = ::System::Void (*)(void*, ::SRDebugger::PinAlignment, const ::MethodInfo*);
    struct Hook_SetAlignment { static constexpr ::std::uintptr_t rva = 0x20EF4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlignment"; using Fn = Fn_SetAlignment; };
    ::System::Void SetAlignment(::SRDebugger::PinAlignment a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_HANDLEMANAGER_SETALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::PinAlignment, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_HANDLEMANAGER_SETALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetActive = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActive { static constexpr ::std::uintptr_t rva = 0x20F0EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActive"; using Fn = Fn_SetActive; };
    ::System::Void SetActive(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_HANDLEMANAGER_SETACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_HANDLEMANAGER_SETACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandleManager) == 0x98, "HandleManager size mismatch");
static_assert(offsetof(HandleManager, _hasSet) == 0x48, "HandleManager._hasSet offset mismatch");
static_assert(offsetof(HandleManager, BottomHandle) == 0x50, "HandleManager.BottomHandle offset mismatch");
static_assert(offsetof(HandleManager, BottomLeftHandle) == 0x58, "HandleManager.BottomLeftHandle offset mismatch");
static_assert(offsetof(HandleManager, BottomRightHandle) == 0x60, "HandleManager.BottomRightHandle offset mismatch");
static_assert(offsetof(HandleManager, DefaultAlignment) == 0x68, "HandleManager.DefaultAlignment offset mismatch");
static_assert(offsetof(HandleManager, LeftHandle) == 0x70, "HandleManager.LeftHandle offset mismatch");
static_assert(offsetof(HandleManager, RightHandle) == 0x78, "HandleManager.RightHandle offset mismatch");
static_assert(offsetof(HandleManager, TopHandle) == 0x80, "HandleManager.TopHandle offset mismatch");
static_assert(offsetof(HandleManager, TopLeftHandle) == 0x88, "HandleManager.TopLeftHandle offset mismatch");
static_assert(offsetof(HandleManager, TopRightHandle) == 0x90, "HandleManager.TopRightHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
