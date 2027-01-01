#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_CTOR_OFFSET UNITYSDK_OFFSET(0xF1ECC00)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1EEB90)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xF1EEBA0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF1EEFB0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xF1EEFC0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xF1EF010)

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83597u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField__currentTime_5_u_4 = 0x20u;
    static constexpr ::std::size_t kField_targetWaterLevelChangeDelay = 0x24u;
    static constexpr ::std::size_t kField_delay = 0x28u;
    static constexpr ::std::size_t kField_newIndex = 0x2Cu;
    static constexpr ::std::size_t kField__singleFinishTime_5_u_2 = 0x30u;
    static constexpr ::std::size_t kField_oriIndex = 0x34u;
    static constexpr ::std::size_t kField__totalTime_5_u_3 = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::size_t kField__floatVector_5_u_5 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1ECC00u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xF1EEB90u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xF1EEBA0u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xF1EEFB0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xF1EEFC0u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xF1EF010u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9_TypeDefinitionIndex = 83597u;
#pragma pack(push, 1)
class WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_2_u_current; // 0x10
    ::RPG::Client::Prop::WaterLevelBoxman* u_u_4_u_this; // 0x18
    ::System::Single _currentTime_5_u_4; // 0x20
    ::System::Single targetWaterLevelChangeDelay; // 0x24
    ::System::Single delay; // 0x28
    ::System::Int32 newIndex; // 0x2C
    ::System::Single _singleFinishTime_5_u_2; // 0x30
    ::System::Int32 oriIndex; // 0x34
    ::System::Single _totalTime_5_u_3; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
    ::UnityEngine::Vector3 _floatVector_5_u_5; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1ECC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xF1EEB90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xF1EEBA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xF1EEFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xF1EEFC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xF1EF010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_U_U_ANIMCHANGEWATERLEVEL_D_U_9_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9) == 0x50, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9 size mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, u_u_2_u_current) == 0x10, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9.u_u_2_u_current offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, u_u_4_u_this) == 0x18, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9.u_u_4_u_this offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, _currentTime_5_u_4) == 0x20, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9._currentTime_5_u_4 offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, targetWaterLevelChangeDelay) == 0x24, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9.targetWaterLevelChangeDelay offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, delay) == 0x28, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9.delay offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, newIndex) == 0x2C, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9.newIndex offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, _singleFinishTime_5_u_2) == 0x30, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9._singleFinishTime_5_u_2 offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, oriIndex) == 0x34, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9.oriIndex offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, _totalTime_5_u_3) == 0x38, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9._totalTime_5_u_3 offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, u_u_1_u_state) == 0x3C, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9.u_u_1_u_state offset mismatch");
static_assert(offsetof(WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9, _floatVector_5_u_5) == 0x40, "WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9._floatVector_5_u_5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
