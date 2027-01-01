#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE542A10)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_START_OFFSET UNITYSDK_OFFSET(0xE542860)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xE5428D0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE542950)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GETISHANDLED_OFFSET UNITYSDK_OFFSET(0xE542990)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GET_ISHANDLED_OFFSET UNITYSDK_OFFSET(0xE5429D0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_SET_ISHANDLED_OFFSET UNITYSDK_OFFSET(0xE5429E0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE5429F0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE542A00)

namespace RPG::Client {
namespace offsets {
struct GridFightPendingSelectableBaseAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67331u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsHandled_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE542A10u;
    static constexpr int kSlot_SyncHandleRsp = 8;
    static constexpr ::std::uintptr_t kRva_Start = 0xE542860u;
    static constexpr int kSlot_Start = 10;
    static constexpr ::std::uintptr_t kRva_Finish = 0xE5428D0u;
    static constexpr int kSlot_Finish = 11;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE542950u;
    static constexpr int kSlot_GetActionID = 4;
    static constexpr ::std::uintptr_t kRva_GetIsHandled = 0xE542990u;
    static constexpr int kSlot_GetIsHandled = 5;
    static constexpr ::std::uintptr_t kRva_get_IsHandled = 0xE5429D0u;
    static constexpr ::std::uintptr_t kRva_set_IsHandled = 0xE5429E0u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE5429F0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE542A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPendingSelectableBaseAction_TypeDefinitionIndex = 67331u;
#pragma pack(push, 1)
class GridFightPendingSelectableBaseAction : public ::Il2CppObject {
public:
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsHandled_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE542A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncHandleRsp(::CJLEJIGIKOF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE542860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xE5428D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE542950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetIsHandled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsHandled { static constexpr ::std::uintptr_t rva = 0xE542990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetIsHandled"; using Fn = Fn_GetIsHandled; };
    ::System::Boolean GetIsHandled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GETISHANDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GETISHANDLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIsHandled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsHandled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHandled { static constexpr ::std::uintptr_t rva = 0xE5429D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHandled"; using Fn = Fn_get_IsHandled; };
    ::System::Boolean get_IsHandled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GET_ISHANDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GET_ISHANDLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHandled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHandled { static constexpr ::std::uintptr_t rva = 0xE5429E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHandled"; using Fn = Fn_set_IsHandled; };
    ::System::Void set_IsHandled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_SET_ISHANDLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_SET_ISHANDLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE5429F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE542A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTABLEBASEACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPendingSelectableBaseAction) == 0x18, "GridFightPendingSelectableBaseAction size mismatch");
static_assert(offsetof(GridFightPendingSelectableBaseAction, m_ActionID_k_u_BackingField) == 0x10, "GridFightPendingSelectableBaseAction.m_ActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPendingSelectableBaseAction, m_IsHandled_k_u_BackingField) == 0x14, "GridFightPendingSelectableBaseAction.m_IsHandled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
