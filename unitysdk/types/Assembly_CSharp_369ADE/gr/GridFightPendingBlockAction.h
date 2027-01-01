#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ho/HOIDGPICBOJ.h"

#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE541FB0)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE541F70)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE541F80)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GET_BLOCKTYPE_OFFSET UNITYSDK_OFFSET(0xE541F90)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SET_BLOCKTYPE_OFFSET UNITYSDK_OFFSET(0xE541FA0)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE542110)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE542150)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_CONFIRM_OFFSET UNITYSDK_OFFSET(0xE542220)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE5423A0)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE542420)
#define RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SYNCFROMPROTO_OFFSET UNITYSDK_OFFSET(0xE542060)

namespace RPG::Client {
namespace offsets {
struct GridFightPendingBlockAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67902u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BlockType_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsConfirmed = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE541FB0u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE541F70u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE541F80u;
    static constexpr ::std::uintptr_t kRva_get_BlockType = 0xE541F90u;
    static constexpr ::std::uintptr_t kRva_set_BlockType = 0xE541FA0u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE542110u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE542150u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_Confirm = 0xE542220u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE5423A0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE542420u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_SyncFromProto = 0xE542060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPendingBlockAction_TypeDefinitionIndex = 67902u;
#pragma pack(push, 1)
class GridFightPendingBlockAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x20
    ::HOIDGPICBOJ m_BlockType_k_u_BackingField; // 0x24
    ::System::Boolean m_IsConfirmed; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE541FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE541F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE541F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockType = ::HOIDGPICBOJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockType { static constexpr ::std::uintptr_t rva = 0xE541F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockType"; using Fn = Fn_get_BlockType; };
    ::HOIDGPICBOJ get_BlockType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GET_BLOCKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HOIDGPICBOJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GET_BLOCKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockType = ::System::Void (*)(void*, ::HOIDGPICBOJ, const ::MethodInfo*);
    struct Hook_set_BlockType { static constexpr ::std::uintptr_t rva = 0xE541FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockType"; using Fn = Fn_set_BlockType; };
    ::System::Void set_BlockType(::HOIDGPICBOJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SET_BLOCKTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOIDGPICBOJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SET_BLOCKTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE542110u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE542150u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Confirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Confirm { static constexpr ::std::uintptr_t rva = 0xE542220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Confirm"; using Fn = Fn_Confirm; };
    ::System::Void Confirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_CONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_CONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE5423A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE542420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SyncFromProto = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_m_SyncFromProto { static constexpr ::std::uintptr_t rva = 0xE542060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFromProto"; using Fn = Fn_m_SyncFromProto; };
    ::System::Void m_SyncFromProto(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SYNCFROMPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGBLOCKACTION_SYNCFROMPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPendingBlockAction) == 0x30, "GridFightPendingBlockAction size mismatch");
static_assert(offsetof(GridFightPendingBlockAction, m_ActionID_k_u_BackingField) == 0x20, "GridFightPendingBlockAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPendingBlockAction, m_BlockType_k_u_BackingField) == 0x24, "GridFightPendingBlockAction.m_BlockType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPendingBlockAction, m_IsConfirmed) == 0x28, "GridFightPendingBlockAction.m_IsConfirmed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
