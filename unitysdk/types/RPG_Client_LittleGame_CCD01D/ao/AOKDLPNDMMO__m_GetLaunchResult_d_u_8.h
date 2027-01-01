#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8677D0)
#define AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E867890)
#define AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1E867AF0)
#define AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0x1E8678F0)
#define AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_M_FINALLY2_OFFSET UNITYSDK_OFFSET(0x1E8679F0)
#define AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E86BB00)
#define AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1E86BB10)
#define AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1E86BB60)

namespace offsets {
struct AOKDLPNDMMO__m_GetLaunchResult_d_u_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44718u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__aiConfig_5_u_4 = 0x10u;
    static constexpr ::std::size_t kField__selfItem_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap4 = 0x20u;
    static constexpr ::std::size_t kField__selfTeam_5_u_3 = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::size_t kField__enemyItem_5_u_6 = 0x38u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x40u;
    static constexpr ::std::size_t kField_aiRank = 0x48u;
    static constexpr ::std::size_t kField__i_5_u_10 = 0x4Cu;
    static constexpr ::std::size_t kField__interval_5_u_9 = 0x50u;
    static constexpr ::std::size_t kField__angle_5_u_8 = 0x54u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x58u;
    static constexpr ::std::size_t kField_itemId = 0x5Cu;
    static constexpr ::std::size_t kField_playerId = 0x60u;
    static constexpr ::std::size_t kField__toTarget_5_u_7 = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8677D0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E867890u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1E867AF0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0x1E8678F0u;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally2 = 0x1E8679F0u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x1E86BB00u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1E86BB10u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1E86BB60u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOKDLPNDMMO__m_GetLaunchResult_d_u_8_TypeDefinitionIndex = 44718u;
#pragma pack(push, 1)
class AOKDLPNDMMO__m_GetLaunchResult_d_u_8 : public ::Il2CppObject {
public:
    ::RPG::GameCore::MarbleLaunchAIConfig* _aiConfig_5_u_4; // 0x10
    ::NBIBOKEFKIH* _selfItem_5_u_2; // 0x18
    ::Il2CppObject* u_u_7_u_wrap4; // 0x20
    ::FBDPOPBPHKP* _selfTeam_5_u_3; // 0x28
    ::Il2CppObject* u_u_2_u_current; // 0x30
    ::NBIBOKEFKIH* _enemyItem_5_u_6; // 0x38
    ::AOKDLPNDMMO* u_u_4_u_this; // 0x40
    ::System::UInt32 aiRank; // 0x48
    ::System::Int32 _i_5_u_10; // 0x4C
    ::System::Single _interval_5_u_9; // 0x50
    ::System::Single _angle_5_u_8; // 0x54
    ::System::Int32 u_u_1_u_state; // 0x58
    ::System::UInt32 itemId; // 0x5C
    ::System::UInt32 playerId; // 0x60
    ::RPG::MVector2 _toTarget_5_u_7; // 0x64
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8677D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E867890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1E867AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0x1E8678F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_m_u_Finally2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally2 { static constexpr ::std::uintptr_t rva = 0x1E8679F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally2"; using Fn = Fn_u_u_m_u_Finally2; };
    ::System::Void u_u_m_u_Finally2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_M_FINALLY2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_M_FINALLY2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1E86BB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1E86BB10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1E86BB60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_M_GETLAUNCHRESULT_D_U_8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8) == 0x70, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8 size mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, _aiConfig_5_u_4) == 0x10, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8._aiConfig_5_u_4 offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, _selfItem_5_u_2) == 0x18, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8._selfItem_5_u_2 offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, u_u_7_u_wrap4) == 0x20, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8.u_u_7_u_wrap4 offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, _selfTeam_5_u_3) == 0x28, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8._selfTeam_5_u_3 offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, u_u_2_u_current) == 0x30, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8.u_u_2_u_current offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, _enemyItem_5_u_6) == 0x38, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8._enemyItem_5_u_6 offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, u_u_4_u_this) == 0x40, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8.u_u_4_u_this offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, aiRank) == 0x48, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8.aiRank offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, _i_5_u_10) == 0x4C, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8._i_5_u_10 offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, _interval_5_u_9) == 0x50, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8._interval_5_u_9 offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, _angle_5_u_8) == 0x54, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8._angle_5_u_8 offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, u_u_1_u_state) == 0x58, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8.u_u_1_u_state offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, itemId) == 0x5C, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8.itemId offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, playerId) == 0x60, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8.playerId offset mismatch");
static_assert(offsetof(AOKDLPNDMMO__m_GetLaunchResult_d_u_8, _toTarget_5_u_7) == 0x64, "AOKDLPNDMMO__m_GetLaunchResult_d_u_8._toTarget_5_u_7 offset mismatch");
UNITYSDK_DIAG_POP
