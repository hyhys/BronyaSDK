#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIDRAGSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF803260)
#define RPG_CLIENT_UIDRAGSOURCE_GET_CANDRAG_OFFSET UNITYSDK_OFFSET(0xF802C10)
#define RPG_CLIENT_UIDRAGSOURCE_SET_CANDRAG_OFFSET UNITYSDK_OFFSET(0xF802C20)
#define RPG_CLIENT_UIDRAGSOURCE_GET_TRYDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0xF802C30)
#define RPG_CLIENT_UIDRAGSOURCE_SET_TRYDRAGHANDLER_OFFSET UNITYSDK_OFFSET(0xF802C40)
#define RPG_CLIENT_UIDRAGSOURCE_SETSCOPE_OFFSET UNITYSDK_OFFSET(0xF802C50)
#define RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGBEGAN_OFFSET UNITYSDK_OFFSET(0xF802CA0)
#define RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGBEGAN_OFFSET UNITYSDK_OFFSET(0xF802D00)
#define RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xF802D60)
#define RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xF802DC0)
#define RPG_CLIENT_UIDRAGSOURCE_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF802E20)
#define RPG_CLIENT_UIDRAGSOURCE_ONSUBMIT_OFFSET UNITYSDK_OFFSET(0xF802FA0)
#define RPG_CLIENT_UIDRAGSOURCE_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF803170)
#define RPG_CLIENT_UIDRAGSOURCE_ONDRAG_OFFSET UNITYSDK_OFFSET(0xF803210)
#define RPG_CLIENT_UIDRAGSOURCE_EABAPLJAKAL_OFFSET UNITYSDK_OFFSET(0xF7FDE50)
#define RPG_CLIENT_UIDRAGSOURCE_AIJFONMODLM_OFFSET UNITYSDK_OFFSET(0xF8029A0)
#define RPG_CLIENT_UIDRAGSOURCE_NFLFOFGLIIF_OFFSET UNITYSDK_OFFSET(0xF802A00)
#define RPG_CLIENT_UIDRAGSOURCE_KELIJEIBAFB_OFFSET UNITYSDK_OFFSET(0xF802B20)
#define RPG_CLIENT_UIDRAGSOURCE_JIOHCMICKDI_OFFSET UNITYSDK_OFFSET(0xF803030)

namespace RPG::Client {
namespace offsets {
struct UIDragSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76408u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CanDrag_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TryDragHandler_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_CKBPJLKCNJA = 0x28u;
    static constexpr ::std::size_t kField_DragBegan = 0x30u;
    static constexpr ::std::size_t kField_DragEnded = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF803260u;
    static constexpr ::std::uintptr_t kRva_get_CanDrag = 0xF802C10u;
    static constexpr ::std::uintptr_t kRva_set_CanDrag = 0xF802C20u;
    static constexpr ::std::uintptr_t kRva_get_TryDragHandler = 0xF802C30u;
    static constexpr ::std::uintptr_t kRva_set_TryDragHandler = 0xF802C40u;
    static constexpr ::std::uintptr_t kRva_SetScope = 0xF802C50u;
    static constexpr ::std::uintptr_t kRva_add_DragBegan = 0xF802CA0u;
    static constexpr ::std::uintptr_t kRva_remove_DragBegan = 0xF802D00u;
    static constexpr ::std::uintptr_t kRva_add_DragEnded = 0xF802D60u;
    static constexpr ::std::uintptr_t kRva_remove_DragEnded = 0xF802DC0u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xF802E20u;
    static constexpr int kSlot_OnBeginDrag = 4;
    static constexpr ::std::uintptr_t kRva_OnSubmit = 0xF802FA0u;
    static constexpr int kSlot_OnSubmit = 6;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xF803170u;
    static constexpr int kSlot_OnPointerClick = 7;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xF803210u;
    static constexpr int kSlot_OnDrag = 5;
    static constexpr ::std::uintptr_t kRva_EABAPLJAKAL = 0xF7FDE50u;
    static constexpr ::std::uintptr_t kRva_AIJFONMODLM = 0xF8029A0u;
    static constexpr ::std::uintptr_t kRva_NFLFOFGLIIF = 0xF802A00u;
    static constexpr ::std::uintptr_t kRva_KELIJEIBAFB = 0xF802B20u;
    static constexpr ::std::uintptr_t kRva_JIOHCMICKDI = 0xF803030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragSource_TypeDefinitionIndex = 76408u;
#pragma pack(push, 1)
class UIDragSource : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_CanDrag_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppObject* m_TryDragHandler_k_u_BackingField; // 0x20
    ::RPG::Client::UIDragScope* CKBPJLKCNJA; // 0x28
    ::System::Action* DragBegan; // 0x30
    ::System::Action* DragEnded; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF803260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanDrag { static constexpr ::std::uintptr_t rva = 0xF802C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanDrag"; using Fn = Fn_get_CanDrag; };
    ::System::Boolean get_CanDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_GET_CANDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_GET_CANDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanDrag { static constexpr ::std::uintptr_t rva = 0xF802C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanDrag"; using Fn = Fn_set_CanDrag; };
    ::System::Void set_CanDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_SET_CANDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_SET_CANDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TryDragHandler = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TryDragHandler { static constexpr ::std::uintptr_t rva = 0xF802C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TryDragHandler"; using Fn = Fn_get_TryDragHandler; };
    ::Il2CppObject* get_TryDragHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_GET_TRYDRAGHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_GET_TRYDRAGHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TryDragHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TryDragHandler { static constexpr ::std::uintptr_t rva = 0xF802C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TryDragHandler"; using Fn = Fn_set_TryDragHandler; };
    ::System::Void set_TryDragHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_SET_TRYDRAGHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_SET_TRYDRAGHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScope = ::System::Void (*)(void*, ::RPG::Client::UIDragScope*, const ::MethodInfo*);
    struct Hook_SetScope { static constexpr ::std::uintptr_t rva = 0xF802C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScope"; using Fn = Fn_SetScope; };
    ::System::Void SetScope(::RPG::Client::UIDragScope* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_SETSCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragScope*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_SETSCOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragBegan = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_DragBegan { static constexpr ::std::uintptr_t rva = 0xF802CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragBegan"; using Fn = Fn_add_DragBegan; };
    ::System::Void add_DragBegan(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragBegan = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_DragBegan { static constexpr ::std::uintptr_t rva = 0xF802D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragBegan"; using Fn = Fn_remove_DragBegan; };
    ::System::Void remove_DragBegan(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragEnded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_DragEnded { static constexpr ::std::uintptr_t rva = 0xF802D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragEnded"; using Fn = Fn_add_DragEnded; };
    ::System::Void add_DragEnded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_ADD_DRAGENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragEnded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_DragEnded { static constexpr ::std::uintptr_t rva = 0xF802DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragEnded"; using Fn = Fn_remove_DragEnded; };
    ::System::Void remove_DragEnded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_REMOVE_DRAGENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xF802E20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnSubmit = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSubmit { static constexpr ::std::uintptr_t rva = 0xF802FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnSubmit"; using Fn = Fn_OnSubmit; };
    ::System::Void OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_ONSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_ONSUBMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSubmit(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xF803170u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xF803210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDrag(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EABAPLJAKAL = ::RPG::Client::UIDragScope* (*)(void*, const ::MethodInfo*);
    struct Hook_EABAPLJAKAL { static constexpr ::std::uintptr_t rva = 0xF7FDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EABAPLJAKAL"; using Fn = Fn_EABAPLJAKAL; };
    ::RPG::Client::UIDragScope* EABAPLJAKAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_EABAPLJAKAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIDragScope* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_EABAPLJAKAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIJFONMODLM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AIJFONMODLM { static constexpr ::std::uintptr_t rva = 0xF8029A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIJFONMODLM"; using Fn = Fn_AIJFONMODLM; };
    ::System::Boolean AIJFONMODLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_AIJFONMODLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_AIJFONMODLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFLFOFGLIIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFLFOFGLIIF { static constexpr ::std::uintptr_t rva = 0xF802A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFLFOFGLIIF"; using Fn = Fn_NFLFOFGLIIF; };
    ::System::Void NFLFOFGLIIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_NFLFOFGLIIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_NFLFOFGLIIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KELIJEIBAFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KELIJEIBAFB { static constexpr ::std::uintptr_t rva = 0xF802B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KELIJEIBAFB"; using Fn = Fn_KELIJEIBAFB; };
    ::System::Void KELIJEIBAFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_KELIJEIBAFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_KELIJEIBAFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIOHCMICKDI = ::System::Boolean (*)(void*, ::RPG::Client::UIDragCursorDriver**, const ::MethodInfo*);
    struct Hook_JIOHCMICKDI { static constexpr ::std::uintptr_t rva = 0xF803030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIOHCMICKDI"; using Fn = Fn_JIOHCMICKDI; };
    ::System::Boolean JIOHCMICKDI(::RPG::Client::UIDragCursorDriver** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSOURCE_JIOHCMICKDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIDragCursorDriver**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSOURCE_JIOHCMICKDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragSource) == 0x40, "UIDragSource size mismatch");
static_assert(offsetof(UIDragSource, m_CanDrag_k_u_BackingField) == 0x18, "UIDragSource.m_CanDrag_k_u_BackingField offset mismatch");
static_assert(offsetof(UIDragSource, m_TryDragHandler_k_u_BackingField) == 0x20, "UIDragSource.m_TryDragHandler_k_u_BackingField offset mismatch");
static_assert(offsetof(UIDragSource, CKBPJLKCNJA) == 0x28, "UIDragSource.CKBPJLKCNJA offset mismatch");
static_assert(offsetof(UIDragSource, DragBegan) == 0x30, "UIDragSource.DragBegan offset mismatch");
static_assert(offsetof(UIDragSource, DragEnded) == 0x38, "UIDragSource.DragEnded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
