#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC69360)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONMOVE_OFFSET UNITYSDK_OFFSET(0xEC68E20)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_GETINPUTDATA_OFFSET UNITYSDK_OFFSET(0xEC68EA0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_GET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0xEC69160)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_SET_USEROBJECTDATA_OFFSET UNITYSDK_OFFSET(0xEC69170)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_SETINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xEC69180)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_INIT_OFFSET UNITYSDK_OFFSET(0xEC681E0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONSELECT_OFFSET UNITYSDK_OFFSET(0xEC66FF0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONDISSELECT_OFFSET UNITYSDK_OFFSET(0xEC67050)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xEC672F0)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xEC68460)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_TICKFADEIN_OFFSET UNITYSDK_OFFSET(0xEC67580)
#define RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_TRIGGERFADEIN_OFFSET UNITYSDK_OFFSET(0xEC691D0)

namespace RPG::Client {
namespace offsets {
struct MonoRogueHexChessBoardItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72080u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mUserObjectData = 0x18u;
    static constexpr ::std::size_t kField_m_CellDataItem = 0x20u;
    static constexpr ::std::size_t kField_m_Interactable = 0x28u;
    static constexpr ::std::size_t kField_m_AnimationButton = 0x30u;
    static constexpr ::std::size_t kField_m_Animator = 0x38u;
    static constexpr ::std::size_t kField_m_FadeInBeginStamp = 0x40u;
    static constexpr ::std::size_t kField_m_NeedTickFadeIn = 0x44u;
    static constexpr ::std::uint32_t kStatic_m_InputData = 0x3190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC69360u;
    static constexpr ::std::uintptr_t kRva_OnMove = 0xEC68E20u;
    static constexpr int kSlot_OnMove = 4;
    static constexpr ::std::uintptr_t kRva_m_GetInputData = 0xEC68EA0u;
    static constexpr ::std::uintptr_t kRva_get_UserObjectData = 0xEC69160u;
    static constexpr ::std::uintptr_t kRva_set_UserObjectData = 0xEC69170u;
    static constexpr ::std::uintptr_t kRva_SetInteractable = 0xEC69180u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEC681E0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0xEC66FF0u;
    static constexpr ::std::uintptr_t kRva_OnDisSelect = 0xEC67050u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xEC672F0u;
    static constexpr ::std::uintptr_t kRva_PlayFadeIn = 0xEC68460u;
    static constexpr ::std::uintptr_t kRva_TickFadeIn = 0xEC67580u;
    static constexpr ::std::uintptr_t kRva_m_TriggerFadeIn = 0xEC691D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRogueHexChessBoardItem_TypeDefinitionIndex = 72080u;
#pragma pack(push, 1)
class MonoRogueHexChessBoardItem : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* mUserObjectData; // 0x18
    ::RPG::Client::ChessRogueBoardCellDataItem* m_CellDataItem; // 0x20
    ::System::Boolean m_Interactable; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::AnimatorButton* m_AnimationButton; // 0x30
    ::UnityEngine::Animator* m_Animator; // 0x38
    ::System::Single m_FadeInBeginStamp; // 0x40
    ::System::Boolean m_NeedTickFadeIn; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::HexRogueMoveInputData** StaticGet_m_InputData() noexcept {
        return reinterpret_cast<::RPG::Client::HexRogueMoveInputData**>(::Il2CppClass::GetStaticFieldFromIndex(MonoRogueHexChessBoardItem_TypeDefinitionIndex, 0x3190u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC69360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0xEC68E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_m_GetInputData = ::RPG::Client::HexRogueMoveInputData* (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_m_GetInputData { static constexpr ::std::uintptr_t rva = 0xEC68EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetInputData"; using Fn = Fn_m_GetInputData; };
    ::RPG::Client::HexRogueMoveInputData* m_GetInputData(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_GETINPUTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HexRogueMoveInputData* (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_GETINPUTDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserObjectData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserObjectData { static constexpr ::std::uintptr_t rva = 0xEC69160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserObjectData"; using Fn = Fn_get_UserObjectData; };
    ::Il2CppObject* get_UserObjectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_GET_USEROBJECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_GET_USEROBJECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserObjectData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserObjectData { static constexpr ::std::uintptr_t rva = 0xEC69170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserObjectData"; using Fn = Fn_set_UserObjectData; };
    ::System::Void set_UserObjectData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_SET_USEROBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_SET_USEROBJECTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInteractable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInteractable { static constexpr ::std::uintptr_t rva = 0xEC69180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInteractable"; using Fn = Fn_SetInteractable; };
    ::System::Void SetInteractable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_SETINTERACTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_SETINTERACTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEC681E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0xEC66FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisSelect { static constexpr ::std::uintptr_t rva = 0xEC67050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisSelect"; using Fn = Fn_OnDisSelect; };
    ::System::Void OnDisSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONDISSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONDISSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xEC672F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayFadeIn = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayFadeIn { static constexpr ::std::uintptr_t rva = 0xEC68460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFadeIn"; using Fn = Fn_PlayFadeIn; };
    ::System::Void PlayFadeIn(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_PLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_PLAYFADEIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TickFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickFadeIn { static constexpr ::std::uintptr_t rva = 0xEC67580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickFadeIn"; using Fn = Fn_TickFadeIn; };
    ::System::Void TickFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_TICKFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_TICKFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerFadeIn { static constexpr ::std::uintptr_t rva = 0xEC691D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerFadeIn"; using Fn = Fn_m_TriggerFadeIn; };
    ::System::Void m_TriggerFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_TRIGGERFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOROGUEHEXCHESSBOARDITEM_TRIGGERFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRogueHexChessBoardItem) == 0x48, "MonoRogueHexChessBoardItem size mismatch");
static_assert(offsetof(MonoRogueHexChessBoardItem, mUserObjectData) == 0x18, "MonoRogueHexChessBoardItem.mUserObjectData offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoardItem, m_CellDataItem) == 0x20, "MonoRogueHexChessBoardItem.m_CellDataItem offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoardItem, m_Interactable) == 0x28, "MonoRogueHexChessBoardItem.m_Interactable offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoardItem, m_AnimationButton) == 0x30, "MonoRogueHexChessBoardItem.m_AnimationButton offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoardItem, m_Animator) == 0x38, "MonoRogueHexChessBoardItem.m_Animator offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoardItem, m_FadeInBeginStamp) == 0x40, "MonoRogueHexChessBoardItem.m_FadeInBeginStamp offset mismatch");
static_assert(offsetof(MonoRogueHexChessBoardItem, m_NeedTickFadeIn) == 0x44, "MonoRogueHexChessBoardItem.m_NeedTickFadeIn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
