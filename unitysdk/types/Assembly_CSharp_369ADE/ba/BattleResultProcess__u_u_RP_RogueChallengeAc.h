#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleResultState.h"

#define RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_CTOR_OFFSET UNITYSDK_OFFSET(0xDA5C990)
#define RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA64C60)
#define RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDA64C70)
#define RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDA64D40)
#define RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDA64D50)
#define RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDA64DA0)

namespace RPG::Client {
namespace offsets {
struct BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63559u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__uiCtrl_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::size_t kField_state = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA5C990u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xDA64C60u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xDA64C70u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xDA64D40u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xDA64D50u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xDA64DA0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21_TypeDefinitionIndex = 63559u;
#pragma pack(push, 1)
class BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21 : public ::Il2CppObject {
public:
    ::RPG::Client::LuaUIController* _uiCtrl_5_u_2; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x20
    ::RPG::GameCore::BattleResultState state; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA5C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xDA64C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xDA64C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xDA64D40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xDA64D50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xDA64DA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLERESULTPROCESS_U_U_RP_ROGUECHALLENGEACTIVITY_D_U_21_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21) == 0x28, "BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21 size mismatch");
static_assert(offsetof(BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21, _uiCtrl_5_u_2) == 0x10, "BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21._uiCtrl_5_u_2 offset mismatch");
static_assert(offsetof(BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21, u_u_2_u_current) == 0x18, "BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21.u_u_2_u_current offset mismatch");
static_assert(offsetof(BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21, u_u_1_u_state) == 0x20, "BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21.u_u_1_u_state offset mismatch");
static_assert(offsetof(BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21, state) == 0x24, "BattleResultProcess__u_u_RP_RogueChallengeActivity_d_u_21.state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
