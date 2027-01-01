#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIDRAGSCOPE_CTOR_OFFSET UNITYSDK_OFFSET(0xF802B80)
#define RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGBEGAN_OFFSET UNITYSDK_OFFSET(0xF7FE7A0)
#define RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGBEGAN_OFFSET UNITYSDK_OFFSET(0xF7FEA60)
#define RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGMOVED_OFFSET UNITYSDK_OFFSET(0xF800CF0)
#define RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGMOVED_OFFSET UNITYSDK_OFFSET(0xF800EB0)
#define RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xF7FE800)
#define RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGENDED_OFFSET UNITYSDK_OFFSET(0xF7FEAC0)
#define RPG_CLIENT_UIDRAGSCOPE_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xF7FDE00)
#define RPG_CLIENT_UIDRAGSCOPE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF801FC0)
#define RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOINTER_OFFSET UNITYSDK_OFFSET(0xF802010)
#define RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOSITION_OFFSET UNITYSDK_OFFSET(0xF7FDEE0)
#define RPG_CLIENT_UIDRAGSCOPE_MOVE_OFFSET UNITYSDK_OFFSET(0xF7FE310)
#define RPG_CLIENT_UIDRAGSCOPE_DROP_OFFSET UNITYSDK_OFFSET(0xF8009A0)
#define RPG_CLIENT_UIDRAGSCOPE_TRYDROP_OFFSET UNITYSDK_OFFSET(0xF7FE3B0)
#define RPG_CLIENT_UIDRAGSCOPE_IFLCGJAHOAE_OFFSET UNITYSDK_OFFSET(0xF8024B0)
#define RPG_CLIENT_UIDRAGSCOPE_EHKDMNKHIKN_OFFSET UNITYSDK_OFFSET(0xF8025D0)
#define RPG_CLIENT_UIDRAGSCOPE_CANCEL_OFFSET UNITYSDK_OFFSET(0xF7FE4C0)
#define RPG_CLIENT_UIDRAGSCOPE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF802950)
#define RPG_CLIENT_UIDRAGSCOPE_FOJNOAIPEMF_OFFSET UNITYSDK_OFFSET(0xF8020E0)
#define RPG_CLIENT_UIDRAGSCOPE_AFEOPPMLHMA_OFFSET UNITYSDK_OFFSET(0xF802300)
#define RPG_CLIENT_UIDRAGSCOPE_KPNLNCPMCBN_OFFSET UNITYSDK_OFFSET(0xF802790)

namespace RPG::Client {
namespace offsets {
struct UIDragScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76407u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ghost = 0x18u;
    static constexpr ::std::size_t kField_DragBegan = 0x20u;
    static constexpr ::std::size_t kField_DragMoved = 0x28u;
    static constexpr ::std::size_t kField_DragEnded = 0x30u;
    static constexpr ::std::size_t kField_INNPHMMNOAN = 0x38u;
    static constexpr ::std::size_t kField_LFCELIPJIOA = 0x40u;
    static constexpr ::std::size_t kField_FPAHLFBBNMK = 0x48u;
    static constexpr ::std::size_t kField_EIKEPMFMHEH = 0x50u;
    static constexpr ::std::size_t kField_EAEBGAALOJM = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF802B80u;
    static constexpr ::std::uintptr_t kRva_add_DragBegan = 0xF7FE7A0u;
    static constexpr ::std::uintptr_t kRva_remove_DragBegan = 0xF7FEA60u;
    static constexpr ::std::uintptr_t kRva_add_DragMoved = 0xF800CF0u;
    static constexpr ::std::uintptr_t kRva_remove_DragMoved = 0xF800EB0u;
    static constexpr ::std::uintptr_t kRva_add_DragEnded = 0xF7FE800u;
    static constexpr ::std::uintptr_t kRva_remove_DragEnded = 0xF7FEAC0u;
    static constexpr ::std::uintptr_t kRva_get_IsDragging = 0xF7FDE00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF801FC0u;
    static constexpr ::std::uintptr_t kRva_BeginDragFromPointer = 0xF802010u;
    static constexpr ::std::uintptr_t kRva_BeginDragFromPosition = 0xF7FDEE0u;
    static constexpr ::std::uintptr_t kRva_Move = 0xF7FE310u;
    static constexpr ::std::uintptr_t kRva_Drop = 0xF8009A0u;
    static constexpr ::std::uintptr_t kRva_TryDrop = 0xF7FE3B0u;
    static constexpr ::std::uintptr_t kRva_IFLCGJAHOAE = 0xF8024B0u;
    static constexpr ::std::uintptr_t kRva_EHKDMNKHIKN = 0xF8025D0u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0xF7FE4C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF802950u;
    static constexpr ::std::uintptr_t kRva_FOJNOAIPEMF = 0xF8020E0u;
    static constexpr ::std::uintptr_t kRva_AFEOPPMLHMA = 0xF802300u;
    static constexpr ::std::uintptr_t kRva_KPNLNCPMCBN = 0xF802790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDragScope_TypeDefinitionIndex = 76407u;
#pragma pack(push, 1)
class UIDragScope : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIDragGhost* m_Ghost; // 0x18
    ::System::Action* DragBegan; // 0x20
    ::Il2CppObject* DragMoved; // 0x28
    ::System::Action* DragEnded; // 0x30
    ::DMHKKMFEJNH* INNPHMMNOAN; // 0x38
    ::RPG::Client::UIDragEventReceiver* LFCELIPJIOA; // 0x40
    ::JIOKCADHOMF* FPAHLFBBNMK; // 0x48
    ::RPG::Client::UIDropTarget* EIKEPMFMHEH; // 0x50
    ::System::Boolean EAEBGAALOJM; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF802B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_DragBegan = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_DragBegan { static constexpr ::std::uintptr_t rva = 0xF7FE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragBegan"; using Fn = Fn_add_DragBegan; };
    ::System::Void add_DragBegan(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragBegan = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_DragBegan { static constexpr ::std::uintptr_t rva = 0xF7FEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragBegan"; using Fn = Fn_remove_DragBegan; };
    ::System::Void remove_DragBegan(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGBEGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGBEGAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragMoved = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_DragMoved { static constexpr ::std::uintptr_t rva = 0xF800CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragMoved"; using Fn = Fn_add_DragMoved; };
    ::System::Void add_DragMoved(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragMoved = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_DragMoved { static constexpr ::std::uintptr_t rva = 0xF800EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragMoved"; using Fn = Fn_remove_DragMoved; };
    ::System::Void remove_DragMoved(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGMOVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_DragEnded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_DragEnded { static constexpr ::std::uintptr_t rva = 0xF7FE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_DragEnded"; using Fn = Fn_add_DragEnded; };
    ::System::Void add_DragEnded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_ADD_DRAGENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_DragEnded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_DragEnded { static constexpr ::std::uintptr_t rva = 0xF7FEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_DragEnded"; using Fn = Fn_remove_DragEnded; };
    ::System::Void remove_DragEnded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_REMOVE_DRAGENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDragging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDragging { static constexpr ::std::uintptr_t rva = 0xF7FDE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDragging"; using Fn = Fn_get_IsDragging; };
    ::System::Boolean get_IsDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_GET_ISDRAGGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_GET_ISDRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF801FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginDragFromPointer = ::System::Void (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_BeginDragFromPointer { static constexpr ::std::uintptr_t rva = 0xF802010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDragFromPointer"; using Fn = Fn_BeginDragFromPointer; };
    ::System::Void BeginDragFromPointer(::RPG::Client::UIDragSource* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOINTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BeginDragFromPosition = ::System::Void (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_BeginDragFromPosition { static constexpr ::std::uintptr_t rva = 0xF7FDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDragFromPosition"; using Fn = Fn_BeginDragFromPosition; };
    ::System::Void BeginDragFromPosition(::RPG::Client::UIDragSource* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Camera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_BEGINDRAGFROMPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Move = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_Move { static constexpr ::std::uintptr_t rva = 0xF7FE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Move"; using Fn = Fn_Move; };
    ::System::Void Move(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_MOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_MOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Drop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Drop { static constexpr ::std::uintptr_t rva = 0xF8009A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Drop"; using Fn = Fn_Drop; };
    ::System::Void Drop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_DROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_DROP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryDrop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryDrop { static constexpr ::std::uintptr_t rva = 0xF7FE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDrop"; using Fn = Fn_TryDrop; };
    ::System::Boolean TryDrop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_TRYDROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_TRYDROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFLCGJAHOAE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IFLCGJAHOAE { static constexpr ::std::uintptr_t rva = 0xF8024B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLCGJAHOAE"; using Fn = Fn_IFLCGJAHOAE; };
    ::System::Boolean IFLCGJAHOAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_IFLCGJAHOAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_IFLCGJAHOAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EHKDMNKHIKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHKDMNKHIKN { static constexpr ::std::uintptr_t rva = 0xF8025D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHKDMNKHIKN"; using Fn = Fn_EHKDMNKHIKN; };
    ::System::Void EHKDMNKHIKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_EHKDMNKHIKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_EHKDMNKHIKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0xF7FE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF802950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOJNOAIPEMF = ::System::Boolean (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_FOJNOAIPEMF { static constexpr ::std::uintptr_t rva = 0xF8020E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOJNOAIPEMF"; using Fn = Fn_FOJNOAIPEMF; };
    ::System::Boolean FOJNOAIPEMF(::RPG::Client::UIDragSource* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_FOJNOAIPEMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIDragSource*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_FOJNOAIPEMF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFEOPPMLHMA = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AFEOPPMLHMA { static constexpr ::std::uintptr_t rva = 0xF802300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFEOPPMLHMA"; using Fn = Fn_AFEOPPMLHMA; };
    ::System::Void AFEOPPMLHMA(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_AFEOPPMLHMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_AFEOPPMLHMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPNLNCPMCBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPNLNCPMCBN { static constexpr ::std::uintptr_t rva = 0xF802790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNLNCPMCBN"; using Fn = Fn_KPNLNCPMCBN; };
    ::System::Void KPNLNCPMCBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGSCOPE_KPNLNCPMCBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGSCOPE_KPNLNCPMCBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDragScope) == 0x60, "UIDragScope size mismatch");
static_assert(offsetof(UIDragScope, m_Ghost) == 0x18, "UIDragScope.m_Ghost offset mismatch");
static_assert(offsetof(UIDragScope, DragBegan) == 0x20, "UIDragScope.DragBegan offset mismatch");
static_assert(offsetof(UIDragScope, DragMoved) == 0x28, "UIDragScope.DragMoved offset mismatch");
static_assert(offsetof(UIDragScope, DragEnded) == 0x30, "UIDragScope.DragEnded offset mismatch");
static_assert(offsetof(UIDragScope, INNPHMMNOAN) == 0x38, "UIDragScope.INNPHMMNOAN offset mismatch");
static_assert(offsetof(UIDragScope, LFCELIPJIOA) == 0x40, "UIDragScope.LFCELIPJIOA offset mismatch");
static_assert(offsetof(UIDragScope, FPAHLFBBNMK) == 0x48, "UIDragScope.FPAHLFBBNMK offset mismatch");
static_assert(offsetof(UIDragScope, EIKEPMFMHEH) == 0x50, "UIDragScope.EIKEPMFMHEH offset mismatch");
static_assert(offsetof(UIDragScope, EAEBGAALOJM) == 0x58, "UIDragScope.EAEBGAALOJM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
