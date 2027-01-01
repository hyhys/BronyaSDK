#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_CTOR_OFFSET UNITYSDK_OFFSET(0xECC3EB0)
#define RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECC4350)
#define RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xECC4360)
#define RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xECC4480)
#define RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xECC4490)
#define RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xECC44E0)

namespace RPG::Client {
namespace offsets {
struct MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65764u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__waveRow_5_u_2 = 0x10u;
    static constexpr ::std::size_t kField__groupRow_5_u_4 = 0x18u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x20u;
    static constexpr ::std::size_t kField__j_5_u_5 = 0x24u;
    static constexpr ::std::size_t kField__i_5_u_3 = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x2Cu;
    static constexpr ::std::size_t kField_waveID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC3EB0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xECC4350u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xECC4360u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current = 0xECC4480u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xECC4490u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xECC44E0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26_TypeDefinitionIndex = 65764u;
#pragma pack(push, 1)
class MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26 : public ::Il2CppObject {
public:
    ::RPG::GameCore::StageInfiniteWaveConfigRow* _waveRow_5_u_2; // 0x10
    ::RPG::GameCore::StageInfiniteMonsterGroupRow* _groupRow_5_u_4; // 0x18
    ::System::Int32 u_u_1_u_state; // 0x20
    ::System::Int32 _j_5_u_5; // 0x24
    ::System::Int32 _i_5_u_3; // 0x28
    ::System::UInt32 u_u_2_u_current; // 0x2C
    ::System::UInt32 waveID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xECC4350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xECC4360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current { static constexpr ::std::uintptr_t rva = 0xECC4480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.UInt32>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current; };
    ::System::UInt32 System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32_GET_CURRENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_UINT32_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_System_Collections_Generic_IEnumerator_System_UInt32_u_get_Current() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xECC4490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xECC44E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_U_U_GETMONSTERIDENUMERATORBYINFINITEWAVEID_D_U_26_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26) == 0x38, "MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26 size mismatch");
static_assert(offsetof(MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26, _waveRow_5_u_2) == 0x10, "MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26._waveRow_5_u_2 offset mismatch");
static_assert(offsetof(MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26, _groupRow_5_u_4) == 0x18, "MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26._groupRow_5_u_4 offset mismatch");
static_assert(offsetof(MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26, u_u_1_u_state) == 0x20, "MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26.u_u_1_u_state offset mismatch");
static_assert(offsetof(MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26, _j_5_u_5) == 0x24, "MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26._j_5_u_5 offset mismatch");
static_assert(offsetof(MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26, _i_5_u_3) == 0x28, "MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26._i_5_u_3 offset mismatch");
static_assert(offsetof(MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26, u_u_2_u_current) == 0x2C, "MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26.u_u_2_u_current offset mismatch");
static_assert(offsetof(MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26, waveID) == 0x30, "MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26.waveID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
