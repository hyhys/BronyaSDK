#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPCIAAHMFPJ_M_DROPASYNC_D_U_7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEF350)
#define PPCIAAHMFPJ_M_DROPASYNC_D_U_7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct PPCIAAHMFPJ__m_DropAsync_d_u_7_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86264u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x0u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x8u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_boardSkillID = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x3Cu;
    static constexpr ::std::size_t kField_boardItemID = 0x40u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xEF350u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPCIAAHMFPJ__m_DropAsync_d_u_7_TypeDefinitionIndex = 86264u;
#pragma pack(push, 1)
struct PPCIAAHMFPJ__m_DropAsync_d_u_7 {
    ::PPCIAAHMFPJ* u_u_4_u_this; // 0x0
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x8 (opaque: Cysharp.Threading.Tasks.UniTask<JFGLAMDBCCH>)
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x20 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<JFGLAMDBCCH>)
    ::System::UInt32 boardSkillID; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x3C
    ::System::Int32 boardItemID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xEF350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCIAAHMFPJ_M_DROPASYNC_D_U_7_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCIAAHMFPJ_M_DROPASYNC_D_U_7_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCIAAHMFPJ_M_DROPASYNC_D_U_7_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCIAAHMFPJ_M_DROPASYNC_D_U_7_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPCIAAHMFPJ__m_DropAsync_d_u_7) == 0x48, "PPCIAAHMFPJ__m_DropAsync_d_u_7 size mismatch");
static_assert(offsetof(PPCIAAHMFPJ__m_DropAsync_d_u_7, u_u_4_u_this) == 0x0, "PPCIAAHMFPJ__m_DropAsync_d_u_7.u_u_4_u_this offset mismatch");
static_assert(offsetof(PPCIAAHMFPJ__m_DropAsync_d_u_7, u_u_u_u_1) == 0x8, "PPCIAAHMFPJ__m_DropAsync_d_u_7.u_u_u_u_1 offset mismatch");
static_assert(offsetof(PPCIAAHMFPJ__m_DropAsync_d_u_7, u_u_t_u_builder) == 0x20, "PPCIAAHMFPJ__m_DropAsync_d_u_7.u_u_t_u_builder offset mismatch");
static_assert(offsetof(PPCIAAHMFPJ__m_DropAsync_d_u_7, boardSkillID) == 0x38, "PPCIAAHMFPJ__m_DropAsync_d_u_7.boardSkillID offset mismatch");
static_assert(offsetof(PPCIAAHMFPJ__m_DropAsync_d_u_7, u_u_1_u_state) == 0x3C, "PPCIAAHMFPJ__m_DropAsync_d_u_7.u_u_1_u_state offset mismatch");
static_assert(offsetof(PPCIAAHMFPJ__m_DropAsync_d_u_7, boardItemID) == 0x40, "PPCIAAHMFPJ__m_DropAsync_d_u_7.boardItemID offset mismatch");
UNITYSDK_DIAG_POP
