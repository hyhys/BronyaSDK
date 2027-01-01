#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_CTOR_OFFSET UNITYSDK_OFFSET(0x17464A90)
#define GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174665E0)
#define GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x174665F0)
#define GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17466C50)
#define GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17466C60)
#define GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17466CB0)

namespace offsets {
struct GEJLCOJMPOE__m_CreateLaserBetween_d_u_6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83181u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startGameObject = 0x10u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x28u;
    static constexpr ::std::size_t kField_position2 = 0x2Cu;
    static constexpr ::std::size_t kField__waitProtectTime_5_u_4 = 0x38u;
    static constexpr ::std::size_t kField_needCreateNewEffect = 0x3Cu;
    static constexpr ::std::size_t kField__moveDuration_5_u_2 = 0x40u;
    static constexpr ::std::size_t kField__currentMoveTime_5_u_3 = 0x44u;
    static constexpr ::std::size_t kField_position1 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17464A90u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x174665E0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x174665F0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x17466C50u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x17466C60u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x17466CB0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEJLCOJMPOE__m_CreateLaserBetween_d_u_6_TypeDefinitionIndex = 83181u;
#pragma pack(push, 1)
class GEJLCOJMPOE__m_CreateLaserBetween_d_u_6 : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* startGameObject; // 0x10
    ::Il2CppObject* u_u_2_u_current; // 0x18
    ::GEJLCOJMPOE* u_u_4_u_this; // 0x20
    ::System::Int32 u_u_1_u_state; // 0x28
    ::UnityEngine::Vector3 position2; // 0x2C
    ::System::Single _waitProtectTime_5_u_4; // 0x38
    ::System::Boolean needCreateNewEffect; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single _moveDuration_5_u_2; // 0x40
    ::System::Single _currentMoveTime_5_u_3; // 0x44
    ::UnityEngine::Vector3 position1; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17464A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x174665E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x174665F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x17466C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x17466C60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x17466CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJLCOJMPOE_M_CREATELASERBETWEEN_D_U_6_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6) == 0x58, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6 size mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, startGameObject) == 0x10, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6.startGameObject offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, u_u_2_u_current) == 0x18, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6.u_u_2_u_current offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, u_u_4_u_this) == 0x20, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6.u_u_4_u_this offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, u_u_1_u_state) == 0x28, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6.u_u_1_u_state offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, position2) == 0x2C, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6.position2 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, _waitProtectTime_5_u_4) == 0x38, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6._waitProtectTime_5_u_4 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, needCreateNewEffect) == 0x3C, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6.needCreateNewEffect offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, _moveDuration_5_u_2) == 0x40, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6._moveDuration_5_u_2 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, _currentMoveTime_5_u_3) == 0x44, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6._currentMoveTime_5_u_3 offset mismatch");
static_assert(offsetof(GEJLCOJMPOE__m_CreateLaserBetween_d_u_6, position1) == 0x48, "GEJLCOJMPOE__m_CreateLaserBetween_d_u_6.position1 offset mismatch");
UNITYSDK_DIAG_POP
