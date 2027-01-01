#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMLACPHJKGC_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC7CB0)
#define DMLACPHJKGC_GET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0x11CC7A10)
#define DMLACPHJKGC_SET_MONSTERTYPE_OFFSET UNITYSDK_OFFSET(0x11CC7A20)
#define DMLACPHJKGC_GET_NODESTATE_OFFSET UNITYSDK_OFFSET(0x11CC7A30)
#define DMLACPHJKGC_SET_NODESTATE_OFFSET UNITYSDK_OFFSET(0x11CC7A40)
#define DMLACPHJKGC_GET_PASSEDPROGRESS_OFFSET UNITYSDK_OFFSET(0x11CC7A50)
#define DMLACPHJKGC_SET_PASSEDPROGRESS_OFFSET UNITYSDK_OFFSET(0x11CC7A60)
#define DMLACPHJKGC_GET_ISFIRSTNODE_OFFSET UNITYSDK_OFFSET(0x11CC7A70)
#define DMLACPHJKGC_SET_ISFIRSTNODE_OFFSET UNITYSDK_OFFSET(0x11CC7A80)
#define DMLACPHJKGC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11CC7A90)
#define DMLACPHJKGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11CC7CC0)

namespace offsets {
struct DMLACPHJKGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86603u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFirstNode_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NodeState_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PassedProgress_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC7CB0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterType = 0x11CC7A10u;
    static constexpr int kSlot_get_MonsterType = 4;
    static constexpr ::std::uintptr_t kRva_set_MonsterType = 0x11CC7A20u;
    static constexpr ::std::uintptr_t kRva_get_NodeState = 0x11CC7A30u;
    static constexpr int kSlot_get_NodeState = 5;
    static constexpr ::std::uintptr_t kRva_set_NodeState = 0x11CC7A40u;
    static constexpr ::std::uintptr_t kRva_get_PassedProgress = 0x11CC7A50u;
    static constexpr int kSlot_get_PassedProgress = 6;
    static constexpr ::std::uintptr_t kRva_set_PassedProgress = 0x11CC7A60u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstNode = 0x11CC7A70u;
    static constexpr int kSlot_get_IsFirstNode = 7;
    static constexpr ::std::uintptr_t kRva_set_IsFirstNode = 0x11CC7A80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x11CC7A90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11CC7CC0u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMLACPHJKGC_TypeDefinitionIndex = 86603u;
#pragma pack(push, 1)
class DMLACPHJKGC : public ::Il2CppObject {
public:
    using u_u_c = ::DMLACPHJKGC__u_u_c;
    ::Il2CppObject* m_IsFirstNode_k_u_BackingField; // 0x10
    ::Il2CppObject* m_MonsterType_k_u_BackingField; // 0x18
    ::Il2CppObject* m_NodeState_k_u_BackingField; // 0x20
    ::Il2CppObject* m_PassedProgress_k_u_BackingField; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterType = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterType { static constexpr ::std::uintptr_t rva = 0x11CC7A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MonsterType"; using Fn = Fn_get_MonsterType; };
    ::Il2CppObject* get_MonsterType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_GET_MONSTERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_GET_MONSTERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MonsterType() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_MonsterType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MonsterType { static constexpr ::std::uintptr_t rva = 0x11CC7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterType"; using Fn = Fn_set_MonsterType; };
    ::System::Void set_MonsterType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_SET_MONSTERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_SET_MONSTERTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeState = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeState { static constexpr ::std::uintptr_t rva = 0x11CC7A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NodeState"; using Fn = Fn_get_NodeState; };
    ::Il2CppObject* get_NodeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_GET_NODESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_GET_NODESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_NodeState() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_NodeState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_NodeState { static constexpr ::std::uintptr_t rva = 0x11CC7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeState"; using Fn = Fn_set_NodeState; };
    ::System::Void set_NodeState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_SET_NODESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_SET_NODESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassedProgress = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedProgress { static constexpr ::std::uintptr_t rva = 0x11CC7A50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PassedProgress"; using Fn = Fn_get_PassedProgress; };
    ::Il2CppObject* get_PassedProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_GET_PASSEDPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_GET_PASSEDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PassedProgress() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_PassedProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PassedProgress { static constexpr ::std::uintptr_t rva = 0x11CC7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassedProgress"; using Fn = Fn_set_PassedProgress; };
    ::System::Void set_PassedProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_SET_PASSEDPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_SET_PASSEDPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstNode = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstNode { static constexpr ::std::uintptr_t rva = 0x11CC7A70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsFirstNode"; using Fn = Fn_get_IsFirstNode; };
    ::Il2CppObject* get_IsFirstNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_GET_ISFIRSTNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_GET_ISFIRSTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFirstNode() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsFirstNode = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsFirstNode { static constexpr ::std::uintptr_t rva = 0x11CC7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstNode"; using Fn = Fn_set_IsFirstNode; };
    ::System::Void set_IsFirstNode(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_SET_ISFIRSTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_SET_ISFIRSTNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DMLACPHJKGC* (*)(::JGMPIKFHIPE, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x11CC7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DMLACPHJKGC* BPLPBPMEODA(::JGMPIKFHIPE a1, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMLACPHJKGC* (*)(::JGMPIKFHIPE, ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11CC7CC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMLACPHJKGC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMLACPHJKGC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMLACPHJKGC) == 0x38, "DMLACPHJKGC size mismatch");
static_assert(offsetof(DMLACPHJKGC, m_IsFirstNode_k_u_BackingField) == 0x10, "DMLACPHJKGC.m_IsFirstNode_k_u_BackingField offset mismatch");
static_assert(offsetof(DMLACPHJKGC, m_MonsterType_k_u_BackingField) == 0x18, "DMLACPHJKGC.m_MonsterType_k_u_BackingField offset mismatch");
static_assert(offsetof(DMLACPHJKGC, m_NodeState_k_u_BackingField) == 0x20, "DMLACPHJKGC.m_NodeState_k_u_BackingField offset mismatch");
static_assert(offsetof(DMLACPHJKGC, m_PassedProgress_k_u_BackingField) == 0x28, "DMLACPHJKGC.m_PassedProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(DMLACPHJKGC, GFAMGLFOMGI) == 0x30, "DMLACPHJKGC.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
