#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_CTOR_OFFSET UNITYSDK_OFFSET(0xE639A30)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE63A750)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xE63A8A0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xE63A7A0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0xE63A790)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE63AFA0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xE63AFB0)
#define RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE63B000)

namespace RPG::Client {
namespace offsets {
struct GridFightStageRoute__m_GetEnumerator_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68194u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap1 = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE639A30u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xE63A750u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xE63A8A0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xE63A7A0u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0xE63A790u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_GridFightStageNode_u_get_Current = 0xE63AFA0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_GridFightStageNode_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xE63AFB0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xE63B000u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightStageRoute__m_GetEnumerator_d_u_7_TypeDefinitionIndex = 68194u;
#pragma pack(push, 1)
class GridFightStageRoute__m_GetEnumerator_d_u_7 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightStageNode* u_u_2_u_current; // 0x10
    ::RPG::Client::GridFightStageRoute* u_u_4_u_this; // 0x18
    ::std::uint8_t u_u_7_u_wrap2[0x18]; // 0x20 (opaque: System.Collections.Generic.List<RPG.Client.GridFightStageNode>)
    ::Il2CppObject* u_u_7_u_wrap1; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE639A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xE63A750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xE63A8A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xE63A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0xE63A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_GridFightStageNode_u_get_Current = ::RPG::Client::GridFightStageNode* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_GridFightStageNode_u_get_Current { static constexpr ::std::uintptr_t rva = 0xE63AFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.GridFightStageNode>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_GridFightStageNode_u_get_Current; };
    ::RPG::Client::GridFightStageNode* System_Collections_Generic_IEnumerator_RPG_Client_GridFightStageNode_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightStageNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_GRIDFIGHTSTAGENODE_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightStageNode* CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_GridFightStageNode_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightStageNode*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xE63AFB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xE63B000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSTAGEROUTE_M_GETENUMERATOR_D_U_7_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightStageRoute__m_GetEnumerator_d_u_7) == 0x48, "GridFightStageRoute__m_GetEnumerator_d_u_7 size mismatch");
static_assert(offsetof(GridFightStageRoute__m_GetEnumerator_d_u_7, u_u_2_u_current) == 0x10, "GridFightStageRoute__m_GetEnumerator_d_u_7.u_u_2_u_current offset mismatch");
static_assert(offsetof(GridFightStageRoute__m_GetEnumerator_d_u_7, u_u_4_u_this) == 0x18, "GridFightStageRoute__m_GetEnumerator_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightStageRoute__m_GetEnumerator_d_u_7, u_u_7_u_wrap2) == 0x20, "GridFightStageRoute__m_GetEnumerator_d_u_7.u_u_7_u_wrap2 offset mismatch");
static_assert(offsetof(GridFightStageRoute__m_GetEnumerator_d_u_7, u_u_7_u_wrap1) == 0x38, "GridFightStageRoute__m_GetEnumerator_d_u_7.u_u_7_u_wrap1 offset mismatch");
static_assert(offsetof(GridFightStageRoute__m_GetEnumerator_d_u_7, u_u_1_u_state) == 0x40, "GridFightStageRoute__m_GetEnumerator_d_u_7.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
