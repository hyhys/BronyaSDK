#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define DEHDEDHEMMF_U_U_COMPUTEPREVIEWASYNC_D_U_12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109340)
#define DEHDEDHEMMF_U_U_COMPUTEPREVIEWASYNC_D_U_12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x10B0)

namespace offsets {
struct DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86197u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x0u;
    static constexpr ::std::size_t kField__linkedCts_5_u_2 = 0x18u;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x20u;
    static constexpr ::std::size_t kField_cancellationToken = 0x38u;
    static constexpr ::std::size_t kField__previewToken_5_u_3 = 0x40u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_casterCamp = 0x54u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x109340u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x10B0u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12_TypeDefinitionIndex = 86197u;
#pragma pack(push, 1)
struct DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12 {
    ::std::uint8_t u_u_u_u_1[0x18]; // 0x0 (opaque: Cysharp.Threading.Tasks.UniTask<CMKMOLLHDCH>)
    ::System::Threading::CancellationTokenSource* _linkedCts_5_u_2; // 0x18
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x20 (opaque: Cysharp.Threading.Tasks.CompilerServices.AsyncUniTaskMethodBuilder<CMKMOLLHDCH>)
    ::System::Threading::CancellationToken cancellationToken; // 0x38
    ::System::Threading::CancellationToken _previewToken_5_u_3; // 0x40
    ::DEHDEDHEMMF* u_u_4_u_this; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp casterCamp; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x109340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_U_U_COMPUTEPREVIEWASYNC_D_U_12_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_U_U_COMPUTEPREVIEWASYNC_D_U_12_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEHDEDHEMMF_U_U_COMPUTEPREVIEWASYNC_D_U_12_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEHDEDHEMMF_U_U_COMPUTEPREVIEWASYNC_D_U_12_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12) == 0x58, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12 size mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12, u_u_u_u_1) == 0x0, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12.u_u_u_u_1 offset mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12, _linkedCts_5_u_2) == 0x18, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12._linkedCts_5_u_2 offset mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12, u_u_t_u_builder) == 0x20, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12.u_u_t_u_builder offset mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12, cancellationToken) == 0x38, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12.cancellationToken offset mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12, _previewToken_5_u_3) == 0x40, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12._previewToken_5_u_3 offset mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12, u_u_4_u_this) == 0x48, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12.u_u_4_u_this offset mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12, u_u_1_u_state) == 0x50, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12.u_u_1_u_state offset mismatch");
static_assert(offsetof(DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12, casterCamp) == 0x54, "DEHDEDHEMMF__u_u_ComputePreviewAsync_d_u_12.casterCamp offset mismatch");
UNITYSDK_DIAG_POP
