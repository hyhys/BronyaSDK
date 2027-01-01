#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3FB40)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ADD_ONERASEBEGAN_OFFSET UNITYSDK_OFFSET(0xDE3EC40)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REMOVE_ONERASEBEGAN_OFFSET UNITYSDK_OFFSET(0xDE3ECA0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ADD_ONERASEENDED_OFFSET UNITYSDK_OFFSET(0xDE3ED00)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REMOVE_ONERASEENDED_OFFSET UNITYSDK_OFFSET(0xDE3ED60)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_BEGINERASE_OFFSET UNITYSDK_OFFSET(0xDE3EDC0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ENDERASE_OFFSET UNITYSDK_OFFSET(0xDE3EEE0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REVEALIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xDE3F000)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_MARKCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDE3F0B0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xDE3F100)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xDE3F1C0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xDE3F290)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDE3F8C0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_READPOINTERUV_OFFSET UNITYSDK_OFFSET(0xDE3F500)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_TOERASEMASKUV_OFFSET UNITYSDK_OFFSET(0xDE3F780)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_BEGININTERNAL_OFFSET UNITYSDK_OFFSET(0xDE3EE60)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ENDSTROKE_OFFSET UNITYSDK_OFFSET(0xDE3F910)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_TRYCOMPLETE_OFFSET UNITYSDK_OFFSET(0xDE3F800)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_COMPLETE_OFFSET UNITYSDK_OFFSET(0xDE3EF80)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_GETPROGRESS_OFFSET UNITYSDK_OFFSET(0xDE3F9C0)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertEraseInputDriver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78392u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Targets = 0x18u;
    static constexpr ::std::size_t kField_EraseRect = 0x20u;
    static constexpr ::std::size_t kField_UICamera = 0x28u;
    static constexpr ::std::size_t kField_CompleteThreshold = 0x30u;
    static constexpr ::std::size_t kField_OnEraseBegan = 0x38u;
    static constexpr ::std::size_t kField_OnEraseEnded = 0x40u;
    static constexpr ::std::size_t kField_m_Pressing = 0x48u;
    static constexpr ::std::size_t kField_m_Completed = 0x49u;
    static constexpr ::std::size_t kField_m_PointerID = 0x4Cu;
    static constexpr ::std::size_t kField_m_ExternalUvProvider = 0x50u;
    static constexpr ::std::size_t kField_m_ProgressMask = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3FB40u;
    static constexpr ::std::uintptr_t kRva_add_OnEraseBegan = 0xDE3EC40u;
    static constexpr ::std::uintptr_t kRva_remove_OnEraseBegan = 0xDE3ECA0u;
    static constexpr ::std::uintptr_t kRva_add_OnEraseEnded = 0xDE3ED00u;
    static constexpr ::std::uintptr_t kRva_remove_OnEraseEnded = 0xDE3ED60u;
    static constexpr ::std::uintptr_t kRva_BeginErase = 0xDE3EDC0u;
    static constexpr ::std::uintptr_t kRva_EndErase = 0xDE3EEE0u;
    static constexpr ::std::uintptr_t kRva_RevealImmediately = 0xDE3F000u;
    static constexpr ::std::uintptr_t kRva_MarkCompleted = 0xDE3F0B0u;
    static constexpr ::std::uintptr_t kRva_OnPointerDown = 0xDE3F100u;
    static constexpr int kSlot_OnPointerDown = 4;
    static constexpr ::std::uintptr_t kRva_OnPointerUp = 0xDE3F1C0u;
    static constexpr int kSlot_OnPointerUp = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0xDE3F290u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDE3F8C0u;
    static constexpr ::std::uintptr_t kRva_m_ReadPointerUV = 0xDE3F500u;
    static constexpr ::std::uintptr_t kRva_m_ToEraseMaskUV = 0xDE3F780u;
    static constexpr ::std::uintptr_t kRva_m_BeginInternal = 0xDE3EE60u;
    static constexpr ::std::uintptr_t kRva_m_EndStroke = 0xDE3F910u;
    static constexpr ::std::uintptr_t kRva_m_TryComplete = 0xDE3F800u;
    static constexpr ::std::uintptr_t kRva_m_Complete = 0xDE3EF80u;
    static constexpr ::std::uintptr_t kRva_m_GetProgress = 0xDE3F9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertEraseInputDriver_TypeDefinitionIndex = 78392u;
#pragma pack(push, 1)
class ComicDessertEraseInputDriver : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::UIEraseMask*>* Targets; // 0x18
    ::UnityEngine::RectTransform* EraseRect; // 0x20
    ::UnityEngine::Camera* UICamera; // 0x28
    ::System::Single CompleteThreshold; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::Action* OnEraseBegan; // 0x38
    ::System::Action* OnEraseEnded; // 0x40
    ::System::Boolean m_Pressing; // 0x48
    ::System::Boolean m_Completed; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 m_PointerID; // 0x4C
    ::Il2CppObject* m_ExternalUvProvider; // 0x50
    ::RPG::Client::UIEraseMask* m_ProgressMask; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnEraseBegan = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnEraseBegan { static constexpr ::std::uintptr_t rva = 0xDE3EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEraseBegan"; using Fn = Fn_add_OnEraseBegan; };
    ::System::Void add_OnEraseBegan(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ADD_ONERASEBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ADD_ONERASEBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEraseBegan = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnEraseBegan { static constexpr ::std::uintptr_t rva = 0xDE3ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEraseBegan"; using Fn = Fn_remove_OnEraseBegan; };
    ::System::Void remove_OnEraseBegan(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REMOVE_ONERASEBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REMOVE_ONERASEBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnEraseEnded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnEraseEnded { static constexpr ::std::uintptr_t rva = 0xDE3ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnEraseEnded"; using Fn = Fn_add_OnEraseEnded; };
    ::System::Void add_OnEraseEnded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ADD_ONERASEENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ADD_ONERASEENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnEraseEnded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnEraseEnded { static constexpr ::std::uintptr_t rva = 0xDE3ED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnEraseEnded"; using Fn = Fn_remove_OnEraseEnded; };
    ::System::Void remove_OnEraseEnded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REMOVE_ONERASEENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REMOVE_ONERASEENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeginErase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginErase { static constexpr ::std::uintptr_t rva = 0xDE3EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginErase"; using Fn = Fn_BeginErase; };
    ::System::Void BeginErase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_BEGINERASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_BEGINERASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EndErase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndErase { static constexpr ::std::uintptr_t rva = 0xDE3EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndErase"; using Fn = Fn_EndErase; };
    ::System::Void EndErase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ENDERASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ENDERASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RevealImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevealImmediately { static constexpr ::std::uintptr_t rva = 0xDE3F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevealImmediately"; using Fn = Fn_RevealImmediately; };
    ::System::Void RevealImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REVEALIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_REVEALIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkCompleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkCompleted { static constexpr ::std::uintptr_t rva = 0xDE3F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkCompleted"; using Fn = Fn_MarkCompleted; };
    ::System::Void MarkCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_MARKCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_MARKCOMPLETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPointerDown = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerDown { static constexpr ::std::uintptr_t rva = 0xDE3F100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerDown"; using Fn = Fn_OnPointerDown; };
    ::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONPOINTERDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONPOINTERDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerDown(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPointerUp = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerUp { static constexpr ::std::uintptr_t rva = 0xDE3F1C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPointerUp"; using Fn = Fn_OnPointerUp; };
    ::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONPOINTERUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONPOINTERUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerUp(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDE3F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDE3F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReadPointerUV = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReadPointerUV { static constexpr ::std::uintptr_t rva = 0xDE3F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReadPointerUV"; using Fn = Fn_m_ReadPointerUV; };
    ::Il2CppObject* m_ReadPointerUV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_READPOINTERUV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_READPOINTERUV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ToEraseMaskUV = ::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ToEraseMaskUV { static constexpr ::std::uintptr_t rva = 0xDE3F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ToEraseMaskUV"; using Fn = Fn_m_ToEraseMaskUV; };
    static ::UnityEngine::Vector2 m_ToEraseMaskUV(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_TOERASEMASKUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_TOERASEMASKUV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BeginInternal = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BeginInternal { static constexpr ::std::uintptr_t rva = 0xDE3EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BeginInternal"; using Fn = Fn_m_BeginInternal; };
    ::System::Void m_BeginInternal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_BEGININTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_BEGININTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EndStroke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndStroke { static constexpr ::std::uintptr_t rva = 0xDE3F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndStroke"; using Fn = Fn_m_EndStroke; };
    ::System::Void m_EndStroke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ENDSTROKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_ENDSTROKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryComplete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryComplete { static constexpr ::std::uintptr_t rva = 0xDE3F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryComplete"; using Fn = Fn_m_TryComplete; };
    ::System::Void m_TryComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_TRYCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_TRYCOMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Complete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Complete { static constexpr ::std::uintptr_t rva = 0xDE3EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Complete"; using Fn = Fn_m_Complete; };
    ::System::Void m_Complete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_COMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_COMPLETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetProgress { static constexpr ::std::uintptr_t rva = 0xDE3F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetProgress"; using Fn = Fn_m_GetProgress; };
    ::System::Single m_GetProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_GETPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTERASEINPUTDRIVER_GETPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertEraseInputDriver) == 0x60, "ComicDessertEraseInputDriver size mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, Targets) == 0x18, "ComicDessertEraseInputDriver.Targets offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, EraseRect) == 0x20, "ComicDessertEraseInputDriver.EraseRect offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, UICamera) == 0x28, "ComicDessertEraseInputDriver.UICamera offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, CompleteThreshold) == 0x30, "ComicDessertEraseInputDriver.CompleteThreshold offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, OnEraseBegan) == 0x38, "ComicDessertEraseInputDriver.OnEraseBegan offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, OnEraseEnded) == 0x40, "ComicDessertEraseInputDriver.OnEraseEnded offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, m_Pressing) == 0x48, "ComicDessertEraseInputDriver.m_Pressing offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, m_Completed) == 0x49, "ComicDessertEraseInputDriver.m_Completed offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, m_PointerID) == 0x4C, "ComicDessertEraseInputDriver.m_PointerID offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, m_ExternalUvProvider) == 0x50, "ComicDessertEraseInputDriver.m_ExternalUvProvider offset mismatch");
static_assert(offsetof(ComicDessertEraseInputDriver, m_ProgressMask) == 0x58, "ComicDessertEraseInputDriver.m_ProgressMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
