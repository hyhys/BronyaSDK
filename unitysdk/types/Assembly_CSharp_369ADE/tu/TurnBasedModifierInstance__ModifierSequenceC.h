#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFELGAIGHAP.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnBasedModifierEvent.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_CTOR_OFFSET UNITYSDK_OFFSET(0xFCF2280)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFCEFC00)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFCE19C0)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_MODIFIER_OFFSET UNITYSDK_OFFSET(0xFCF23E0)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_OWNERREF_OFFSET UNITYSDK_OFFSET(0xFCF23F0)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_PREV_OFFSET UNITYSDK_OFFSET(0xFCF2400)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_PREV_OFFSET UNITYSDK_OFFSET(0xFCF2410)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_NEXT_OFFSET UNITYSDK_OFFSET(0xFCF2420)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_NEXT_OFFSET UNITYSDK_OFFSET(0xFCF2430)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xFCF2440)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_GET_PREV_OFFSET UNITYSDK_OFFSET(0xFCF2450)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_SET_PREV_OFFSET UNITYSDK_OFFSET(0xFCF2460)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_GET_NEXT_OFFSET UNITYSDK_OFFSET(0xFCF2470)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_SET_NEXT_OFFSET UNITYSDK_OFFSET(0xFCF2480)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_EXECUTEPREDICATE_OFFSET UNITYSDK_OFFSET(0xFCF2490)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_EXECUTEPREDICATE_OFFSET UNITYSDK_OFFSET(0xFCF24A0)
#define RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFCEFD40)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierInstance__ModifierSequenceComposite_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57143u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prev_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_Prev_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x40u;
    static constexpr ::std::size_t kField_m_TaskConfig = 0x48u;
    static constexpr ::std::size_t kField_m_RecallSeqs = 0x50u;
    static constexpr ::std::size_t kField_m_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_Next_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ExecutePredicate_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Next_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_ModifierInst = 0x70u;
    static constexpr ::std::size_t kField_m_CurEventType = 0x78u;
    static constexpr ::std::size_t kField_m_Priority = 0x7Cu;
    static constexpr ::std::size_t kField_m_CanRecall = 0x80u;
    static constexpr ::std::size_t kField_m_IsGlobalEvent = 0x81u;
    static constexpr ::std::size_t kField_m_CallCount = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFCF2280u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFCEFC00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFCE19C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_Modifier = 0xFCF23E0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerRef = 0xFCF23F0u;
    static constexpr ::std::uintptr_t kRva_get_Prev = 0xFCF2400u;
    static constexpr int kSlot_get_Prev = 14;
    static constexpr ::std::uintptr_t kRva_set_Prev = 0xFCF2410u;
    static constexpr int kSlot_set_Prev = 15;
    static constexpr ::std::uintptr_t kRva_get_Next = 0xFCF2420u;
    static constexpr int kSlot_get_Next = 16;
    static constexpr ::std::uintptr_t kRva_set_Next = 0xFCF2430u;
    static constexpr int kSlot_set_Next = 17;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xFCF2440u;
    static constexpr int kSlot_get_Priority = 18;
    static constexpr ::std::uintptr_t kRva_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Prev = 0xFCF2450u;
    static constexpr int kSlot_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Prev = 19;
    static constexpr ::std::uintptr_t kRva_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Prev = 0xFCF2460u;
    static constexpr int kSlot_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Prev = 20;
    static constexpr ::std::uintptr_t kRva_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Next = 0xFCF2470u;
    static constexpr int kSlot_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Next = 21;
    static constexpr ::std::uintptr_t kRva_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Next = 0xFCF2480u;
    static constexpr int kSlot_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Next = 22;
    static constexpr ::std::uintptr_t kRva_get_ExecutePredicate = 0xFCF2490u;
    static constexpr ::std::uintptr_t kRva_set_ExecutePredicate = 0xFCF24A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFCEFD40u;
    static constexpr int kSlot_Execute = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierInstance__ModifierSequenceComposite_TypeDefinitionIndex = 57143u;
#pragma pack(push, 1)
class TurnBasedModifierInstance__ModifierSequenceComposite : public ::KFELGAIGHAP {
public:
    ::EEJNNOAEEFO* m_Prev_k_u_BackingField; // 0x30
    ::PCIHDBPNDEC* m_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_Prev_k_u_BackingField; // 0x38
    ::RPG::GameCore::GameEntity* m_OwnerRef; // 0x40
    ::Il2CppObject* m_TaskConfig; // 0x48
    ::Il2CppList<::KFELGAIGHAP*>* m_RecallSeqs; // 0x50
    ::PCIHDBPNDEC* m_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_Next_k_u_BackingField; // 0x58
    ::Il2CppObject* m_ExecutePredicate_k_u_BackingField; // 0x60
    ::EEJNNOAEEFO* m_Next_k_u_BackingField; // 0x68
    ::RPG::GameCore::TurnBasedModifierInstance* m_ModifierInst; // 0x70
    ::RPG::GameCore::TurnBasedModifierEvent m_CurEventType; // 0x78
    ::System::Int32 m_Priority; // 0x7C
    ::System::Boolean m_CanRecall; // 0x80
    ::System::Boolean m_IsGlobalEvent; // 0x81
    ::std::uint8_t _pad_0x82[0x2];
    ::System::Int32 m_CallCount; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SequenceConfig*, ::RPG::GameCore::TurnBasedModifierEvent, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFCF2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedModifierInstance* a1, ::System::Boolean a2, ::RPG::GameCore::TaskContext* a3, ::RPG::GameCore::SequenceConfig* a4, ::RPG::GameCore::TurnBasedModifierEvent a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SequenceConfig*, ::RPG::GameCore::TurnBasedModifierEvent, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, ::RPG::GameCore::TurnBasedModifierEvent, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFCEFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::TurnBasedModifierInstance* a1, ::System::Boolean a2, ::RPG::GameCore::TaskContext* a3, ::Il2CppObject* a4, ::RPG::GameCore::TurnBasedModifierEvent a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::System::Boolean, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, ::RPG::GameCore::TurnBasedModifierEvent, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFCE19C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Modifier = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Modifier { static constexpr ::std::uintptr_t rva = 0xFCF23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Modifier"; using Fn = Fn_get_Modifier; };
    ::RPG::GameCore::TurnBasedModifierInstance* get_Modifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_MODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_MODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerRef { static constexpr ::std::uintptr_t rva = 0xFCF23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerRef"; using Fn = Fn_get_OwnerRef; };
    ::RPG::GameCore::GameEntity* get_OwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_OWNERREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_OWNERREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prev = ::EEJNNOAEEFO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prev { static constexpr ::std::uintptr_t rva = 0xFCF2400u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Prev"; using Fn = Fn_get_Prev; };
    ::EEJNNOAEEFO* get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEJNNOAEEFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EEJNNOAEEFO* CallVirtual_get_Prev() {
        return ::unitysdk::invoke_virtual<::EEJNNOAEEFO*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_Prev = ::System::Void (*)(void*, ::EEJNNOAEEFO*, const ::MethodInfo*);
    struct Hook_set_Prev { static constexpr ::std::uintptr_t rva = 0xFCF2410u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_Prev"; using Fn = Fn_set_Prev; };
    ::System::Void set_Prev(::EEJNNOAEEFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEJNNOAEEFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Prev(::EEJNNOAEEFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_Next = ::EEJNNOAEEFO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0xFCF2420u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::EEJNNOAEEFO* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEJNNOAEEFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EEJNNOAEEFO* CallVirtual_get_Next() {
        return ::unitysdk::invoke_virtual<::EEJNNOAEEFO*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::EEJNNOAEEFO*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0xFCF2430u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::EEJNNOAEEFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEJNNOAEEFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Next(::EEJNNOAEEFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xFCF2440u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Prev = ::PCIHDBPNDEC* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Prev { static constexpr ::std::uintptr_t rva = 0xFCF2450u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RPG.ILinkableNode<RPG.GameCore.IDotTurnBasedModifierEventProcessor>.get_Prev"; using Fn = Fn_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Prev; };
    ::PCIHDBPNDEC* RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCIHDBPNDEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PCIHDBPNDEC* CallVirtual_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Prev() {
        return ::unitysdk::invoke_virtual<::PCIHDBPNDEC*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Prev = ::System::Void (*)(void*, ::PCIHDBPNDEC*, const ::MethodInfo*);
    struct Hook_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Prev { static constexpr ::std::uintptr_t rva = 0xFCF2460u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RPG.ILinkableNode<RPG.GameCore.IDotTurnBasedModifierEventProcessor>.set_Prev"; using Fn = Fn_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Prev; };
    ::System::Void RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Prev(::PCIHDBPNDEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCIHDBPNDEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Prev(::PCIHDBPNDEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Next = ::PCIHDBPNDEC* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Next { static constexpr ::std::uintptr_t rva = 0xFCF2470u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RPG.ILinkableNode<RPG.GameCore.IDotTurnBasedModifierEventProcessor>.get_Next"; using Fn = Fn_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Next; };
    ::PCIHDBPNDEC* RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCIHDBPNDEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PCIHDBPNDEC* CallVirtual_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_get_Next() {
        return ::unitysdk::invoke_virtual<::PCIHDBPNDEC*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Next = ::System::Void (*)(void*, ::PCIHDBPNDEC*, const ::MethodInfo*);
    struct Hook_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Next { static constexpr ::std::uintptr_t rva = 0xFCF2480u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RPG.ILinkableNode<RPG.GameCore.IDotTurnBasedModifierEventProcessor>.set_Next"; using Fn = Fn_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Next; };
    ::System::Void RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Next(::PCIHDBPNDEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCIHDBPNDEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_RPG_ILINKABLENODE_RPG_GAMECORE_IDOTTURNBASEDMODIFIEREVENTPROCESSOR_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_set_Next(::PCIHDBPNDEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_ExecutePredicate = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecutePredicate { static constexpr ::std::uintptr_t rva = 0xFCF2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecutePredicate"; using Fn = Fn_get_ExecutePredicate; };
    ::Il2CppObject* get_ExecutePredicate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_EXECUTEPREDICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_GET_EXECUTEPREDICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExecutePredicate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExecutePredicate { static constexpr ::std::uintptr_t rva = 0xFCF24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExecutePredicate"; using Fn = Fn_set_ExecutePredicate; };
    ::System::Void set_ExecutePredicate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_EXECUTEPREDICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_SET_EXECUTEPREDICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::KPHINJGCEAO*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFCEFD40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::KPHINJGCEAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPHINJGCEAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERINSTANCE_MODIFIERSEQUENCECOMPOSITE_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::KPHINJGCEAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierInstance__ModifierSequenceComposite) == 0x88, "TurnBasedModifierInstance__ModifierSequenceComposite size mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_Prev_k_u_BackingField) == 0x30, "TurnBasedModifierInstance__ModifierSequenceComposite.m_Prev_k_u_BackingField offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_Prev_k_u_BackingField) == 0x38, "TurnBasedModifierInstance__ModifierSequenceComposite.m_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_Prev_k_u_BackingField offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_OwnerRef) == 0x40, "TurnBasedModifierInstance__ModifierSequenceComposite.m_OwnerRef offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_TaskConfig) == 0x48, "TurnBasedModifierInstance__ModifierSequenceComposite.m_TaskConfig offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_RecallSeqs) == 0x50, "TurnBasedModifierInstance__ModifierSequenceComposite.m_RecallSeqs offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_Next_k_u_BackingField) == 0x58, "TurnBasedModifierInstance__ModifierSequenceComposite.m_RPG_ILinkableNode_RPG_GameCore_IDotTurnBasedModifierEventProcessor_u_Next_k_u_BackingField offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_ExecutePredicate_k_u_BackingField) == 0x60, "TurnBasedModifierInstance__ModifierSequenceComposite.m_ExecutePredicate_k_u_BackingField offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_Next_k_u_BackingField) == 0x68, "TurnBasedModifierInstance__ModifierSequenceComposite.m_Next_k_u_BackingField offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_ModifierInst) == 0x70, "TurnBasedModifierInstance__ModifierSequenceComposite.m_ModifierInst offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_CurEventType) == 0x78, "TurnBasedModifierInstance__ModifierSequenceComposite.m_CurEventType offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_Priority) == 0x7C, "TurnBasedModifierInstance__ModifierSequenceComposite.m_Priority offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_CanRecall) == 0x80, "TurnBasedModifierInstance__ModifierSequenceComposite.m_CanRecall offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_IsGlobalEvent) == 0x81, "TurnBasedModifierInstance__ModifierSequenceComposite.m_IsGlobalEvent offset mismatch");
static_assert(offsetof(TurnBasedModifierInstance__ModifierSequenceComposite, m_CallCount) == 0x84, "TurnBasedModifierInstance__ModifierSequenceComposite.m_CallCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
