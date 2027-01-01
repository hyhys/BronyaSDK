#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MENGLBIJAFM.h"
#include "unitysdk/types/UniTask_A34B19/as/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define ILLGJKLMADF_M_REMOVEBUFFSBYTAGASYNC_D_U_8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x11E50)
#define ILLGJKLMADF_M_REMOVEBUFFSBYTAGASYNC_D_U_8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80962u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__context_5_u_3 = 0x0u;
    static constexpr ::std::size_t kField_cancellationToken = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x10u;
    static constexpr ::std::size_t kField_component = 0x20u;
    static constexpr ::std::size_t kField__buffRuntimeIDs_5_u_2 = 0x28u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x30u;
    static constexpr ::std::size_t kField_buffTag = 0x40u;
    static constexpr ::std::size_t kField__index_5_u_4 = 0x44u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x48u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x11E50u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8_TypeDefinitionIndex = 80962u;
#pragma pack(push, 1)
struct ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8 {
    ::Entitas::IContext* _context_5_u_3; // 0x0
    ::System::Threading::CancellationToken cancellationToken; // 0x8
    ::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder u_u_t_u_builder; // 0x10
    ::HBEGPBBCBDL* component; // 0x20
    ::Il2CppObject* _buffRuntimeIDs_5_u_2; // 0x28
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x30 (opaque: Cysharp.Threading.Tasks.UniTask<System.Int32>)
    ::MENGLBIJAFM buffTag; // 0x40
    ::System::Int32 _index_5_u_4; // 0x44
    ::System::Int32 u_u_1_u_state; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x11E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLGJKLMADF_M_REMOVEBUFFSBYTAGASYNC_D_U_8_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLGJKLMADF_M_REMOVEBUFFSBYTAGASYNC_D_U_8_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILLGJKLMADF_M_REMOVEBUFFSBYTAGASYNC_D_U_8_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILLGJKLMADF_M_REMOVEBUFFSBYTAGASYNC_D_U_8_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8) == 0x50, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8 size mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, _context_5_u_3) == 0x0, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8._context_5_u_3 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, cancellationToken) == 0x8, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8.cancellationToken offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, u_u_t_u_builder) == 0x10, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8.u_u_t_u_builder offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, component) == 0x20, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8.component offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, _buffRuntimeIDs_5_u_2) == 0x28, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8._buffRuntimeIDs_5_u_2 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, u_u_u_u_1) == 0x30, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8.u_u_u_u_1 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, buffTag) == 0x40, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8.buffTag offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, _index_5_u_4) == 0x44, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8._index_5_u_4 offset mismatch");
static_assert(offsetof(ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8, u_u_1_u_state) == 0x48, "ILLGJKLMADF__m_RemoveBuffsByTagAsync_d_u_8.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
