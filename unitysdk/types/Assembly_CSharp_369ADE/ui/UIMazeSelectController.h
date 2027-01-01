#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIMAZESELECTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8350D0)
#define RPG_CLIENT_UIMAZESELECTCONTROLLER_SETSELECTWEAKBLOCK_OFFSET UNITYSDK_OFFSET(0xF834DA0)
#define RPG_CLIENT_UIMAZESELECTCONTROLLER_RESETSELECTSTATE_OFFSET UNITYSDK_OFFSET(0xF834E70)
#define RPG_CLIENT_UIMAZESELECTCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF834F50)

namespace RPG::Client {
namespace offsets {
struct UIMazeSelectController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72261u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WeakBlockMaterial = 0x18u;
    static constexpr ::std::size_t kField_ControlImages = 0x20u;
    static constexpr ::std::size_t kField_Animator = 0x28u;
    static constexpr ::std::size_t kField__bAwaked = 0x30u;
    static constexpr ::std::size_t kField__bReseted = 0x31u;
    static constexpr ::std::size_t kField_m_BasicMaterials = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8350D0u;
    static constexpr ::std::uintptr_t kRva_SetSelectWeakBlock = 0xF834DA0u;
    static constexpr ::std::uintptr_t kRva_ResetSelectState = 0xF834E70u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF834F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMazeSelectController_TypeDefinitionIndex = 72261u;
#pragma pack(push, 1)
class UIMazeSelectController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* WeakBlockMaterial; // 0x18
    ::Il2CppArray<::UnityEngine::UI::Image*>* ControlImages; // 0x20
    ::UnityEngine::Animator* Animator; // 0x28
    ::System::Boolean _bAwaked; // 0x30
    ::System::Boolean _bReseted; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::Il2CppArray<::UnityEngine::Material*>* m_BasicMaterials; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAZESELECTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAZESELECTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelectWeakBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetSelectWeakBlock { static constexpr ::std::uintptr_t rva = 0xF834DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelectWeakBlock"; using Fn = Fn_SetSelectWeakBlock; };
    ::System::Void SetSelectWeakBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAZESELECTCONTROLLER_SETSELECTWEAKBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAZESELECTCONTROLLER_SETSELECTWEAKBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSelectState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSelectState { static constexpr ::std::uintptr_t rva = 0xF834E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSelectState"; using Fn = Fn_ResetSelectState; };
    ::System::Void ResetSelectState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAZESELECTCONTROLLER_RESETSELECTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAZESELECTCONTROLLER_RESETSELECTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF834F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMAZESELECTCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMAZESELECTCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMazeSelectController) == 0x40, "UIMazeSelectController size mismatch");
static_assert(offsetof(UIMazeSelectController, WeakBlockMaterial) == 0x18, "UIMazeSelectController.WeakBlockMaterial offset mismatch");
static_assert(offsetof(UIMazeSelectController, ControlImages) == 0x20, "UIMazeSelectController.ControlImages offset mismatch");
static_assert(offsetof(UIMazeSelectController, Animator) == 0x28, "UIMazeSelectController.Animator offset mismatch");
static_assert(offsetof(UIMazeSelectController, _bAwaked) == 0x30, "UIMazeSelectController._bAwaked offset mismatch");
static_assert(offsetof(UIMazeSelectController, _bReseted) == 0x31, "UIMazeSelectController._bReseted offset mismatch");
static_assert(offsetof(UIMazeSelectController, m_BasicMaterials) == 0x38, "UIMazeSelectController.m_BasicMaterials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
