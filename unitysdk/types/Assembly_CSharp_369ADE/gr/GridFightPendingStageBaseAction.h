#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE543460)
#define RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE543480)
#define RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE5434C0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE5436C0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE5436D0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ISROUNDBEGIN_OFFSET UNITYSDK_OFFSET(0xE541C40)
#define RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ISRETURNPREPARATION_OFFSET UNITYSDK_OFFSET(0xE541D80)

namespace RPG::Client {
namespace offsets {
struct GridFightPendingStageBaseAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67334u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto = 0x20u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE543460u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE543480u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE5434C0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE5436C0u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE5436D0u;
    static constexpr ::std::uintptr_t kRva_get_IsRoundBegin = 0xE541C40u;
    static constexpr ::std::uintptr_t kRva_get_IsReturnPreparation = 0xE541D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPendingStageBaseAction_TypeDefinitionIndex = 67334u;
#pragma pack(push, 1)
class GridFightPendingStageBaseAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::CHCHAJIANIM* m_Proto; // 0x20
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE543460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE543480u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE5434C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE5436C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE5436D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRoundBegin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRoundBegin { static constexpr ::std::uintptr_t rva = 0xE541C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRoundBegin"; using Fn = Fn_get_IsRoundBegin; };
    ::System::Boolean get_IsRoundBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ISROUNDBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ISROUNDBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReturnPreparation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReturnPreparation { static constexpr ::std::uintptr_t rva = 0xE541D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReturnPreparation"; using Fn = Fn_get_IsReturnPreparation; };
    ::System::Boolean get_IsReturnPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ISRETURNPREPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSTAGEBASEACTION_GET_ISRETURNPREPARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPendingStageBaseAction) == 0x30, "GridFightPendingStageBaseAction size mismatch");
static_assert(offsetof(GridFightPendingStageBaseAction, m_Proto) == 0x20, "GridFightPendingStageBaseAction.m_Proto offset mismatch");
static_assert(offsetof(GridFightPendingStageBaseAction, m_ActionID_k_u_BackingField) == 0x28, "GridFightPendingStageBaseAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
