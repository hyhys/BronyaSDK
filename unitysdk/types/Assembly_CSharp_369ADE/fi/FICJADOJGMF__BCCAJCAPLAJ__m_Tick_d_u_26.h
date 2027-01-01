#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayRoadMapConfig__PlayTarget.h"

#define FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_CTOR_OFFSET UNITYSDK_OFFSET(0x171F4C20)
#define FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171F4E00)
#define FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x171F4E10)
#define FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_WOLFBROGUNPLAYROADMAPCONFIG_PLAYTARGET_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x171F51A0)
#define FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x171F51C0)
#define FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x171F5210)

namespace offsets {
struct FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71907u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_fRealTime = 0x38u;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x3Cu;
    static constexpr ::std::size_t kField__completeCount_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__index_5_u_4 = 0x44u;
    static constexpr ::std::size_t kField_fElapsedTimeInSec = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171F4C20u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x171F4E00u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x171F4E10u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_RPG_Client_WolfBroGunPlayRoadMapConfig_PlayTarget_u_get_Current = 0x171F51A0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_RPG_Client_WolfBroGunPlayRoadMapConfig_PlayTarget_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x171F51C0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x171F5210u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26_TypeDefinitionIndex = 71907u;
#pragma pack(push, 1)
class FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26 : public ::Il2CppObject {
public:
    ::FICJADOJGMF__BCCAJCAPLAJ* u_u_4_u_this; // 0x10
    ::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayTarget u_u_2_u_current; // 0x18
    ::System::Single fRealTime; // 0x38
    ::System::Int32 _i_5_u_3; // 0x3C
    ::System::Int32 _completeCount_5_u_2; // 0x40
    ::System::Int32 _index_5_u_4; // 0x44
    ::System::Single fElapsedTimeInSec; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171F4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x171F4E00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x171F4E10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_RPG_Client_WolfBroGunPlayRoadMapConfig_PlayTarget_u_get_Current = ::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayTarget (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_RPG_Client_WolfBroGunPlayRoadMapConfig_PlayTarget_u_get_Current { static constexpr ::std::uintptr_t rva = 0x171F51A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<RPG.Client.WolfBroGunPlayRoadMapConfig.PlayTarget>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_RPG_Client_WolfBroGunPlayRoadMapConfig_PlayTarget_u_get_Current; };
    ::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayTarget System_Collections_Generic_IEnumerator_RPG_Client_WolfBroGunPlayRoadMapConfig_PlayTarget_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_WOLFBROGUNPLAYROADMAPCONFIG_PLAYTARGET_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayTarget (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_RPG_CLIENT_WOLFBROGUNPLAYROADMAPCONFIG_PLAYTARGET_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayTarget CallVirtual_System_Collections_Generic_IEnumerator_RPG_Client_WolfBroGunPlayRoadMapConfig_PlayTarget_u_get_Current() {
        return ::unitysdk::invoke_virtual<::RPG::Client::WolfBroGunPlayRoadMapConfig__PlayTarget>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x171F51C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x171F5210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FICJADOJGMF_BCCAJCAPLAJ_M_TICK_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26) == 0x50, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26 size mismatch");
static_assert(offsetof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26, u_u_4_u_this) == 0x10, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26.u_u_4_u_this offset mismatch");
static_assert(offsetof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26, u_u_2_u_current) == 0x18, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26.u_u_2_u_current offset mismatch");
static_assert(offsetof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26, fRealTime) == 0x38, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26.fRealTime offset mismatch");
static_assert(offsetof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26, _i_5_u_3) == 0x3C, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26._i_5_u_3 offset mismatch");
static_assert(offsetof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26, _completeCount_5_u_2) == 0x40, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26._completeCount_5_u_2 offset mismatch");
static_assert(offsetof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26, _index_5_u_4) == 0x44, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26._index_5_u_4 offset mismatch");
static_assert(offsetof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26, fElapsedTimeInSec) == 0x48, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26.fElapsedTimeInSec offset mismatch");
static_assert(offsetof(FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26, u_u_1_u_state) == 0x4C, "FICJADOJGMF__BCCAJCAPLAJ__m_Tick_d_u_26.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
