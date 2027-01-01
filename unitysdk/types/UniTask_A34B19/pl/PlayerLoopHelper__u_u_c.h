#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayerLoopSystem.h"

#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x212CD520)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x212CD550)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_0_OFFSET UNITYSDK_OFFSET(0x212CD560)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_1_OFFSET UNITYSDK_OFFSET(0x212CD5A0)
#define CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_2_OFFSET UNITYSDK_OFFSET(0x212CD660)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct PlayerLoopHelper__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39797u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_2 = 0xD8E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_0 = 0xD8E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_1 = 0xD8F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xD8F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212CD520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212CD550u;
    static constexpr ::std::uintptr_t kRva_m_InsertUniTaskSynchronizationContext_b_u_21_0 = 0x212CD560u;
    static constexpr ::std::uintptr_t kRva_m_InsertUniTaskSynchronizationContext_b_u_21_1 = 0x212CD5A0u;
    static constexpr ::std::uintptr_t kRva_m_InsertUniTaskSynchronizationContext_b_u_21_2 = 0x212CD660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerLoopHelper__u_u_c_TypeDefinitionIndex = 39797u;
#pragma pack(push, 1)
class PlayerLoopHelper__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper__u_u_c_TypeDefinitionIndex, 0xD8E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper__u_u_c_TypeDefinitionIndex, 0xD8E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_21_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper__u_u_c_TypeDefinitionIndex, 0xD8F0u));
    }
    [[nodiscard]] static ::Cysharp::Threading::Tasks::PlayerLoopHelper__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::Cysharp::Threading::Tasks::PlayerLoopHelper__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerLoopHelper__u_u_c_TypeDefinitionIndex, 0xD8F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212CD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212CD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InsertUniTaskSynchronizationContext_b_u_21_0 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_InsertUniTaskSynchronizationContext_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x212CD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InsertUniTaskSynchronizationContext>b__21_0"; using Fn = Fn_m_InsertUniTaskSynchronizationContext_b_u_21_0; };
    ::System::Boolean m_InsertUniTaskSynchronizationContext_b_u_21_0(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InsertUniTaskSynchronizationContext_b_u_21_1 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_InsertUniTaskSynchronizationContext_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0x212CD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InsertUniTaskSynchronizationContext>b__21_1"; using Fn = Fn_m_InsertUniTaskSynchronizationContext_b_u_21_1; };
    ::System::Boolean m_InsertUniTaskSynchronizationContext_b_u_21_1(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InsertUniTaskSynchronizationContext_b_u_21_2 = ::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*);
    struct Hook_m_InsertUniTaskSynchronizationContext_b_u_21_2 { static constexpr ::std::uintptr_t rva = 0x212CD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InsertUniTaskSynchronizationContext>b__21_2"; using Fn = Fn_m_InsertUniTaskSynchronizationContext_b_u_21_2; };
    ::System::Boolean m_InsertUniTaskSynchronizationContext_b_u_21_2(::UnityEngine::LowLevel::PlayerLoopSystem a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::LowLevel::PlayerLoopSystem, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_PLAYERLOOPHELPER_U_U_C_INSERTUNITASKSYNCHRONIZATIONCONTEXT_B_21_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerLoopHelper__u_u_c) == 0x10, "PlayerLoopHelper__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
