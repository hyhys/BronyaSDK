#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIDROPTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0xF807600)
#define RPG_CLIENT_UIDROPTARGET_GET_CANACCEPT_OFFSET UNITYSDK_OFFSET(0xF8071F0)
#define RPG_CLIENT_UIDROPTARGET_SET_CANACCEPT_OFFSET UNITYSDK_OFFSET(0xF807200)
#define RPG_CLIENT_UIDROPTARGET_GET_TRYDROPHANDLER_OFFSET UNITYSDK_OFFSET(0xF807210)
#define RPG_CLIENT_UIDROPTARGET_SET_TRYDROPHANDLER_OFFSET UNITYSDK_OFFSET(0xF807220)
#define RPG_CLIENT_UIDROPTARGET_ADD_DRAGENTERED_OFFSET UNITYSDK_OFFSET(0xF807230)
#define RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGENTERED_OFFSET UNITYSDK_OFFSET(0xF807290)
#define RPG_CLIENT_UIDROPTARGET_ADD_DRAGEXITED_OFFSET UNITYSDK_OFFSET(0xF8072F0)
#define RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGEXITED_OFFSET UNITYSDK_OFFSET(0xF807350)
#define RPG_CLIENT_UIDROPTARGET_ADD_DROPPED_OFFSET UNITYSDK_OFFSET(0xF8073B0)
#define RPG_CLIENT_UIDROPTARGET_REMOVE_DROPPED_OFFSET UNITYSDK_OFFSET(0xF807410)
#define RPG_CLIENT_UIDROPTARGET_SETSCOPE_OFFSET UNITYSDK_OFFSET(0xF807470)
#define RPG_CLIENT_UIDROPTARGET_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xF8074C0)
#define RPG_CLIENT_UIDROPTARGET_IINHPOJPFFM_OFFSET UNITYSDK_OFFSET(0xF802AC0)
#define RPG_CLIENT_UIDROPTARGET_JNEJBJKAJFH_OFFSET UNITYSDK_OFFSET(0xF802A60)
#define RPG_CLIENT_UIDROPTARGET_KOBDIECHFEO_OFFSET UNITYSDK_OFFSET(0xF802730)
#define RPG_CLIENT_UIDROPTARGET_OPCBPBPDLGH_OFFSET UNITYSDK_OFFSET(0xF8026D0)

namespace RPG::Client {
namespace offsets {
struct UIDropTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76409u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKBPJLKCNJA = 0x18u;
    static constexpr ::std::size_t kField_m_CanAccept_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TryDropHandler_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_DragEntered = 0x30u;
    static constexpr ::std::size_t kField_DragExited = 0x38u;
    static constexpr ::std::size_t kField_Dropped = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF807600u;
    static constexpr ::std::uintptr_t kRva_get_CanAccept = 0xF8071F0u;
    static constexpr ::std::uintptr_t kRva_set_CanAccept = 0xF807200u;
    static constexpr ::std::uintptr_t kRva_get_TryDropHandler = 0xF807210u;
    static constexpr ::std::uintptr_t kRva_set_TryDropHandler = 0xF807220u;
    static constexpr ::std::uintptr_t kRva_add_DragEntered = 0xF807230u;
    static constexpr ::std::uintptr_t kRva_remove_DragEntered = 0xF807290u;
    static constexpr ::std::uintptr_t kRva_add_DragExited = 0xF8072F0u;
    static constexpr ::std::uintptr_t kRva_remove_DragExited = 0xF807350u;
    static constexpr ::std::uintptr_t kRva_add_Dropped = 0xF8073B0u;
    static constexpr ::std::uintptr_t kRva_remove_Dropped = 0xF807410u;
    static constexpr ::std::uintptr_t kRva_SetScope = 0xF807470u;
    static constexpr ::std::uintptr_t kRva_OnPointerClick = 0xF8074C0u;
    static constexpr int kSlot_OnPointerClick = 4;
    static constexpr ::std::uintptr_t kRva_IINHPOJPFFM = 0xF802AC0u;
    static constexpr ::std::uintptr_t kRva_JNEJBJKAJFH = 0xF802A60u;
    static constexpr ::std::uintptr_t kRva_KOBDIECHFEO = 0xF802730u;
    static constexpr ::std::uintptr_t kRva_OPCBPBPDLGH = 0xF8026D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDropTarget_TypeDefinitionIndex = 76409u;
#pragma pack(push, 1)
class UIDropTarget : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIDragScope* CKBPJLKCNJA; // 0x18
    ::System::Boolean m_CanAccept_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppObject* m_TryDropHandler_k_u_BackingField; // 0x28
    ::System::Action* DragEntered; // 0x30
    ::System::Action* DragExited; // 0x38
    ::System::Action* Dropped; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF807600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanAccept = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanAccept { static constexpr ::std::uintptr_t rva = 0xF8071F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanAccept"; using Fn = Fn_get_CanAccept; };
    ::System::Boolean get_CanAccept(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_GET_CANACCEPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_GET_CANACCEPT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanAccept = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanAccept { static constexpr ::std::uintptr_t rva = 0xF807200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanAccept"; using Fn = Fn_set_CanAccept; };
    ::System::Void set_CanAccept(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_SET_CANACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_SET_CANACCEPT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TryDropHandler = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TryDropHandler { static constexpr ::std::uintptr_t rva = 0xF807210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TryDropHandler"; using Fn = Fn_get_TryDropHandler; };
    ::Il2CppObject* get_TryDropHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_GET_TRYDROPHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_GET_TRYDROPHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TryDropHandler = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_TryDropHandler { static constexpr ::std::uintptr_t rva = 0xF807220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TryDropHandler"; using Fn = Fn_set_TryDropHandler; };
    ::System::Void set_TryDropHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_SET_TRYDROPHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_SET_TRYDROPHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragEntered = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_DragEntered { static constexpr ::std::uintptr_t rva = 0xF807230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragEntered"; using Fn = Fn_add_DragEntered; };
    ::System::Void add_DragEntered(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_ADD_DRAGENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_ADD_DRAGENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragEntered = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_DragEntered { static constexpr ::std::uintptr_t rva = 0xF807290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragEntered"; using Fn = Fn_remove_DragEntered; };
    ::System::Void remove_DragEntered(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragExited = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_DragExited { static constexpr ::std::uintptr_t rva = 0xF8072F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragExited"; using Fn = Fn_add_DragExited; };
    ::System::Void add_DragExited(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_ADD_DRAGEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_ADD_DRAGEXITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragExited = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_DragExited { static constexpr ::std::uintptr_t rva = 0xF807350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragExited"; using Fn = Fn_remove_DragExited; };
    ::System::Void remove_DragExited(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_REMOVE_DRAGEXITED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_Dropped = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_Dropped { static constexpr ::std::uintptr_t rva = 0xF8073B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_Dropped"; using Fn = Fn_add_Dropped; };
    ::System::Void add_Dropped(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_ADD_DROPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_ADD_DROPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_Dropped = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_Dropped { static constexpr ::std::uintptr_t rva = 0xF807410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_Dropped"; using Fn = Fn_remove_Dropped; };
    ::System::Void remove_Dropped(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_REMOVE_DROPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_REMOVE_DROPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScope = ::System::Void (*)(void*, ::RPG::Client::UIDragScope*, const ::MethodInfo*);
    struct Hook_SetScope { static constexpr ::std::uintptr_t rva = 0xF807470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScope"; using Fn = Fn_SetScope; };
    ::System::Void SetScope(::RPG::Client::UIDragScope* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_SETSCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragScope*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_SETSCOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPointerClick = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnPointerClick { static constexpr ::std::uintptr_t rva = 0xF8074C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPointerClick"; using Fn = Fn_OnPointerClick; };
    ::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_ONPOINTERCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_ONPOINTERCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPointerClick(::UnityEngine::EventSystems::PointerEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IINHPOJPFFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IINHPOJPFFM { static constexpr ::std::uintptr_t rva = 0xF802AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IINHPOJPFFM"; using Fn = Fn_IINHPOJPFFM; };
    ::System::Void IINHPOJPFFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_IINHPOJPFFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_IINHPOJPFFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNEJBJKAJFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNEJBJKAJFH { static constexpr ::std::uintptr_t rva = 0xF802A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEJBJKAJFH"; using Fn = Fn_JNEJBJKAJFH; };
    ::System::Void JNEJBJKAJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_JNEJBJKAJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_JNEJBJKAJFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOBDIECHFEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOBDIECHFEO { static constexpr ::std::uintptr_t rva = 0xF802730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBDIECHFEO"; using Fn = Fn_KOBDIECHFEO; };
    ::System::Void KOBDIECHFEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_KOBDIECHFEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_KOBDIECHFEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPCBPBPDLGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPCBPBPDLGH { static constexpr ::std::uintptr_t rva = 0xF8026D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCBPBPDLGH"; using Fn = Fn_OPCBPBPDLGH; };
    ::System::Boolean OPCBPBPDLGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDROPTARGET_OPCBPBPDLGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDROPTARGET_OPCBPBPDLGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDropTarget) == 0x48, "UIDropTarget size mismatch");
static_assert(offsetof(UIDropTarget, CKBPJLKCNJA) == 0x18, "UIDropTarget.CKBPJLKCNJA offset mismatch");
static_assert(offsetof(UIDropTarget, m_CanAccept_k_u_BackingField) == 0x20, "UIDropTarget.m_CanAccept_k_u_BackingField offset mismatch");
static_assert(offsetof(UIDropTarget, m_TryDropHandler_k_u_BackingField) == 0x28, "UIDropTarget.m_TryDropHandler_k_u_BackingField offset mismatch");
static_assert(offsetof(UIDropTarget, DragEntered) == 0x30, "UIDropTarget.DragEntered offset mismatch");
static_assert(offsetof(UIDropTarget, DragExited) == 0x38, "UIDropTarget.DragExited offset mismatch");
static_assert(offsetof(UIDropTarget, Dropped) == 0x40, "UIDropTarget.Dropped offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
